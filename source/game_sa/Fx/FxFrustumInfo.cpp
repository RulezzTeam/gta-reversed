#include "StdInc.h"

#include "FxFrustumInfo.h"

// 0x4AA030
bool FxFrustumInfo_c::IsCollision(FxSphere_c* sphere) {
    if (!m_Sphere.IsCollision(sphere)) {
        return false;
    }

    // Android FxFrustumInfo_c_IsCollision_0x53ecbc treats the field at offset 0x14
    // (`m_nNumPlanesPassed` here, semantically `m_lastPlaneRejected`) as a frame-to-frame
    // cache: iteration STARTS from the previously-rejected plane index (`(prev + k) & 3`),
    // and the field is written ONLY on the reject path. The previous code iterated linearly
    // from 0 and wrote on every iteration including the success branch — that destroyed the
    // cache benefit (frustum culling re-tests planes in the same order every frame instead
    // of bumping the most-recently-rejected one to the front) and overwrote the field with
    // the final pass index (3) on success, losing the cached value entirely.
    const uint32 start = sphere->m_nNumPlanesPassed & 3u;
    for (uint32 k = 0u; k < std::size(m_Planes); k++) {
        const uint32 idx = (start + k) & 3u;
        if (sphere->GetDistToPlane(&m_Planes[idx]) > sphere->m_fRadius) {
            sphere->m_nNumPlanesPassed = idx;
            return false;
        }
    }
    return true;
}
