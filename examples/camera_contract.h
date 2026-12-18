#pragma once

#include <glm/glm.hpp>
#include <array>
#include <cstddef>
#include <optional>
#include <string_view>

struct WorldTasteCamera {
    std::string_view name;
    glm::vec3 position;
    glm::vec3 target;
    float fov_degrees = 65.0f;
};

inline constexpr std::array<std::string_view, 5> worldTasteCameraNames{
    "hero", "wide", "ground", "away", "motion"
};

inline std::optional<std::size_t> findWorldTasteCamera(
    std::string_view name,
    const std::array<WorldTasteCamera, 5>& cameras)
{
    for (std::size_t i = 0; i < cameras.size(); ++i) {
        if (cameras[i].name == name) {
            return i;
        }
    }
    return std::nullopt;
}
