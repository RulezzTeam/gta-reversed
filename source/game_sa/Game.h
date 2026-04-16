/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "RenderWare.h"
#include <Enums/eAreaCodes.h>

#if defined(_MSC_VER)
    #define NOINLINE         __declspec(noinline)
    #define NOOPTIMIZE_BEGIN __pragma(optimize("", off))
    #define NOOPTIMIZE_END   __pragma(optimize("", on))
#else
    #define NOINLINE
    #define NOOPTIMIZE_BEGIN
    #define NOOPTIMIZE_END
#endif

class CColModel;
class CEntity;

class CGame {
public:
    //! Current number of area
    static inline auto& aDatFile = StaticRef<char[32]>(0xB728EC);
    static inline auto& currLevel = StaticRef<int32>(0xB7290C);
    static inline auto& bMissionPackGame = StaticRef<uint8>(0xB72910);
    static inline auto& currArea = StaticRef<eAreaCodesS32>(0xB72914);
    static inline auto& m_pWorkingMatrix1 = StaticRef<RwMatrix*>(0xB72920);
    static inline auto& m_pWorkingMatrix2 = StaticRef<RwMatrix*>(0xB72924);


public:
    static void InjectHooks();

    static bool CanSeeOutSideFromCurrArea();
    static bool CanSeeWaterFromCurrArea();

    static void GenerateTempPedAtStartOfNetworkGame();

    static NOINLINE bool Init1(const char* datFile);
    static NOINLINE bool Init2(const char* datFile);
    static NOINLINE bool Init3(const char* datFile);
    static NOINLINE void     Initialise(const char* datFile);
    static NOINLINE bool     InitialiseCoreDataAfterRW();
    static NOINLINE bool    InitialiseEssentialsAfterRW();
    static NOINLINE void    InitialiseOnceBeforeRW();
    static NOINLINE bool   InitialiseRenderWare();
    static NOINLINE void   InitialiseWhenRestarting();
    static NOINLINE void Process();
    static NOINLINE void  ReInitGameObjectVariables();
    static void ReloadIPLs();

    static void ShutDownForRestart();
    static bool Shutdown();
    static void ShutdownRenderWare();
    static void DrasticTidyUpMemory(bool a1);
    static void FinalShutdown();
    static void TidyUpMemory(bool a1, bool clearD3Dmem);
    static eAreaCodes GetCurrentAreaCode() { return currArea; }
    static eAreaCodes GetPlayerOrCurrentAreaCode();
};

static inline auto& gameTxdSlot = StaticRef<int32>(0xB728E8);
static inline auto& gbLARiots = StaticRef<bool>(0xB72958);
static inline auto& gbLARiots_NoPoliceCars = StaticRef<bool>(0xB72959);
static inline auto& col1 = StaticRef<std::array<CColModel, 2>>(0xC17824);

bool MoveMem(void **pMem);
bool MoveColModelMemory(CColModel &colModel, bool a2);
RpGeometry *MoveGeometryMemory(RpGeometry *geometry);
bool TidyUpModelInfo2(CEntity *entity, bool a2);
void ValidateVersion();
void D3DDeviceRestoreCallback();
bool DoHaspChecks();
