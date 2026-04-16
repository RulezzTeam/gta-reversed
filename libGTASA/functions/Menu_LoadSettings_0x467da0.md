# Function: `Menu_LoadSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467da0` |
| **Signature** | `void Menu_LoadSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x467da0` .. `0x467eeb` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:233
DWARF DIE: 2e5e92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467da0
 * Signature: void Menu_LoadSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: SetFxQuality @ 0x324c60 | Fx_c
 * CALLEE: LoadFromFile @ 0x3288b0 | MobileSettings
 * CALLEE: SetMusicMasterVolume @ 0x329be0 | CAudioEngine
 * CALLEE: SetEffectsMasterVolume @ 0x32d070 | CAudioEngine
 * CALLEE: SetBassEnhanceOnOff @ 0x31eac0 | CAudioEngine
 * CALLEE: SetRadioAutoRetuneOnOff @ 0x31f1f0 | CAudioEngine
 * CALLEE: Menu_ApplyLanguage @ 0x467ba0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: FxQuality_e | FxQuality_e
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenuImpl.cpp:233
   DWARF DIE: 2e5e92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_LoadSettings(void)

{
  OSFile file;
  int local_28;
  FxQuality_e local_24;
  
                    /* Unresolved local var: u_native fid@[???]
                       Unresolved local var: bool check_controls@[???]
                       Unresolved local var: FxQuality_e SavedfxQuality@[???] */
  CFileMgr::SetDirMyDocuments();
  file = (OSFile)CFileMgr::OpenFile("gta_sa.set","rb");
  if (file != (OSFile)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int SettingsVersionNumber@[???]
                       Begin: inline void SetUpAndDownInverted(CMousePointerStateHelper * this, bool
                       InvertedOrNot) */
                    /* Begin: inline void Menu_ReadSetting<int>(u_native handle, int * dest, int32
                       count)
                       Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
    MousePointerStateHelper.m_bUpAndDownInverted = true;
    local_28 = 0;
    OS_FileRead(file,&local_28,4);
    if (7 < local_28) {
                    /* Begin: inline void Menu_ReadSetting<float>(u_native handle, float * dest,
                       int32 count)
                       Begin: inline int32 ReadNoEndian<float>(u_native id, float * pData, int32
                       count) */
      OS_FileRead(file,&CCamera::m_fMouseAccelHorzntl,4);
                    /* Begin: inline void Menu_ReadSetting<bool>(u_native handle, bool * dest, int32
                       count)
                       Begin: inline int32 ReadNoEndian<bool>(u_native id, bool * pData, int32
                       count) */
      OS_FileRead(file,&MousePointerStateHelper.m_bUpAndDownInverted,1);
                    /* Begin: inline void Menu_ReadSetting<bool>(u_native handle, bool * dest, int32
                       count)
                       Begin: inline int32 ReadNoEndian<bool>(u_native id, bool * pData, int32
                       count) */
      OS_FileRead(file,&CVehicle::m_bEnableMouseSteering,1);
                    /* Begin: inline void Menu_ReadSetting<bool>(u_native handle, bool * dest, int32
                       count)
                       Begin: inline int32 ReadNoEndian<bool>(u_native id, bool * pData, int32
                       count) */
      OS_FileRead(file,&CVehicle::m_bEnableMouseFlying,1);
                    /* Begin: inline void Menu_ReadSetting<int>(u_native handle, int * dest, int32
                       count)
                       Begin: inline int32 ReadNoEndian<int>(u_native id, int * pData, int32 count)
                        */
      CVehicle::m_bEnableMouseSteering = false;
      CVehicle::m_bEnableMouseFlying = false;
      OS_FileRead(file,&local_24,4);
      Fx_c::SetFxQuality(&g_fx,local_24);
      MobileSettings::LoadFromFile((u_native)file);
                    /* Begin: inline void Menu_ApplyAudioSettings(void)
                       Begin: inline int32 Get(MobileSetting setting) */
      CAudioEngine::SetMusicMasterVolume(&AudioEngine,(Int8)MobileSettings::settings[0xc].value);
      CAudioEngine::SetEffectsMasterVolume(&AudioEngine,(Int8)MobileSettings::settings[0xb].value);
      CAudioEngine::SetBassEnhanceOnOff(&AudioEngine,'\0');
      CAudioEngine::SetRadioAutoRetuneOnOff(&AudioEngine,(Bool8)MobileSettings::settings[0xd].value)
      ;
      Menu_ApplyLanguage();
    }
    CFileMgr::CloseFile((u_native)file);
  }
  CFileMgr::SetDir("");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467db0` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 1 | `0x467db0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x467db0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x467db0` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x467db0` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x467db0` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x467db0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x467db0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x467db0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x467dc4` | **CALL** | `(unique, 0x1000011f, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000009f, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 10 | `0x467dc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x467dc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x467dc4` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x467dc4` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x467dc4` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x467dc4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x467dc4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x467dc4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x467dc4` | **COPY** | `(unique, 0x1000009f, 8)` | `(const, 0x83b394, 8)` | Direct copy/assignment of a value |
| 19 | `0x467dc4` | **COPY** | `(unique, 0x100000a7, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 20 | `0x467dc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 21 | `0x467dcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x467dcc` | **CBRANCH** | `` | `(ram, 0x467ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x467ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x467de8` | **COPY** | `(ram, 0xd1de3d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x467dec` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x467df0` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 27 | `0x467df0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x467df0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x467df0` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x467df0` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x467df0` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x467df0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x467df0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x467df0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x467dfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 36 | `0x467dfc` | **CBRANCH** | `` | `(ram, 0x467ec8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x467e10` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8), (...` | Direct function call |
| 38 | `0x467e10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x467e10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x467e10` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x467e10` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x467e10` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x467e10` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x467e10` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x467e10` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x467e10` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xcbb680, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x467e20` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8), (...` | Direct function call |
| 48 | `0x467e20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x467e20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x467e20` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x467e20` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x467e20` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x467e20` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x467e20` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x467e20` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x467e20` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xd1de3c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x467e20` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x467e38` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8), (...` | Direct function call |
| 59 | `0x467e38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x467e38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x467e38` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x467e38` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x467e38` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x467e38` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x467e38` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x467e38` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x467e38` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xdb3092, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x467e50` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8), (...` | Direct function call |
| 69 | `0x467e50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x467e50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x467e50` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x467e50` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x467e50` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x467e50` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x467e50` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x467e50` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x467e50` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xdb3093, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x467e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x467e60` | **COPY** | `(ram, 0xdb3092, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x467e64` | **COPY** | `(ram, 0xdb3093, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x467e68` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 82 | `0x467e68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x467e68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x467e68` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x467e68` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x467e68` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x467e68` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x467e68` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x467e68` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x467e78` | **CALL** | `` | `(ram, 0x324c60, 8), (unique, 0x100000b7, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 91 | `0x467e78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x467e78` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x467e78` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x467e78` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x467e78` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x467e78` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x467e78` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x467e78` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x467e80` | **CALL** | `` | `(ram, 0x3288b0, 8), (unique, 0x10000127, 8)` | Direct function call |
| 100 | `0x467e80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x467e80` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x467e80` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x467e80` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x467e80` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x467e80` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x467e80` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x467e80` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x467e9c` | **CALL** | `` | `(ram, 0x329be0, 8), (unique, 0x100000bf, 8), (register, 0x4008, 1)` | Direct function call |
| 109 | `0x467e9c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x467e9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x467e9c` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x467e9c` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x467e9c` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x467e9c` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x467e9c` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x467e9c` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x467e9c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x467ea8` | **CALL** | `` | `(ram, 0x32d070, 8), (unique, 0x100000c7, 8), (register, 0x4008, 1)` | Direct function call |
| 119 | `0x467ea8` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x467ea8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x467ea8` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x467ea8` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x467ea8` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x467ea8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x467ea8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x467ea8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x467ea8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x467eb4` | **CALL** | `` | `(ram, 0x31eac0, 8), (unique, 0x100000cf, 8), (const, 0x0, 1)` | Direct function call |
| 129 | `0x467eb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x467eb4` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x467eb4` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x467eb4` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x467eb4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x467eb4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x467eb4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x467eb4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x467ec0` | **CALL** | `` | `(ram, 0x31f1f0, 8), (unique, 0x100000d7, 8), (register, 0x4008, 1)` | Direct function call |
| 138 | `0x467ec0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x467ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x467ec0` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x467ec0` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x467ec0` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x467ec0` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x467ec0` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x467ec0` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x467ec0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x467ec4` | **CALL** | `` | `(ram, 0x467ba0, 8)` | Direct function call |
| 148 | `0x467ec4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x467ec4` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x467ec4` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x467ec4` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x467ec4` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x467ec4` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x467ec4` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x467ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x467ec8` | **MULTIEQUAL** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (ram, 0x9bed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x467ec8` | **MULTIEQUAL** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (ram, 0x9bed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x467ec8` | **MULTIEQUAL** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (ram, 0x9bed50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x467ec8` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x467ec8` | **MULTIEQUAL** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (ram, 0xdb3092, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x467ec8` | **MULTIEQUAL** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (ram, 0xdb3093, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x467ecc` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 163 | `0x467ecc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x467ecc` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x467ecc` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x467ecc` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x467ecc` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x467ecc` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x467ecc` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x467ecc` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x467ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x467ed0` | **MULTIEQUAL** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (ram, 0x9bed00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x467ed0` | **MULTIEQUAL** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (ram, 0x9bed28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x467ed0` | **MULTIEQUAL** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (ram, 0x9bed50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x467ed0` | **MULTIEQUAL** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x467ed0` | **MULTIEQUAL** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (ram, 0xdb3092, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x467ed0` | **MULTIEQUAL** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (ram, 0xdb3093, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x467ed8` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000af, 8)` | Direct function call |
| 179 | `0x467ed8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x467ed8` | **INDIRECT** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x467ed8` | **INDIRECT** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x467ed8` | **INDIRECT** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x467ed8` | **INDIRECT** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x467ed8` | **INDIRECT** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x467ed8` | **INDIRECT** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x467ed8` | **COPY** | `(unique, 0x100000af, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 187 | `0x467ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x467ee8` | **COPY** | `(ram, 0x9bed00, 4)` | `(ram, 0x9bed00, 4)` | Direct copy/assignment of a value |
| 189 | `0x467ee8` | **COPY** | `(ram, 0x9bed28, 4)` | `(ram, 0x9bed28, 4)` | Direct copy/assignment of a value |
| 190 | `0x467ee8` | **COPY** | `(ram, 0x9bed50, 4)` | `(ram, 0x9bed50, 4)` | Direct copy/assignment of a value |
| 191 | `0x467ee8` | **COPY** | `(ram, 0xd1de3d, 1)` | `(ram, 0xd1de3d, 1)` | Direct copy/assignment of a value |
| 192 | `0x467ee8` | **COPY** | `(ram, 0xdb3092, 1)` | `(ram, 0xdb3092, 1)` | Direct copy/assignment of a value |
| 193 | `0x467ee8` | **COPY** | `(ram, 0xdb3093, 1)` | `(ram, 0xdb3093, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 43 | 843 | 800 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 589 | 589 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 589 | 590 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 590 | 606 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 63 | 591 | 528 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 79 | 607 | 528 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 592 | 593 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 593 | 594 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 594 | 595 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 595 | 596 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 596 | 597 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 597 | 598 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 598 | 599 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 599 | 600 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 600 | 601 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 601 | 602 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 602 | 603 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 603 | 607 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 604 | 607 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 604 | 606 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 605 | 606 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 605 | 605 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 608 | 608 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 608 | 609 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 609 | 610 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 610 | 611 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 611 | 612 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 612 | 613 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 613 | 614 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 614 | 615 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 141 | 615 | 474 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x467ec8 | INDIRECT@0x467ecc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x467ed0 | INDIRECT@0x467ed8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 69

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467da0 | — |
| block_1 | BlockNode | B1 | 0x467dd0 | — |
| block_2 | BlockNode | B2 | 0x467e00 | — |
| block_3 | BlockNode | B3 | 0x467ec8 | — |
| block_4 | BlockNode | B4 | 0x467ed0 | — |
| stmt_0 | StmtNode | call | 0x467db0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x467db0 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x467db0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x467db0 | 3 |
| expr_7 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x467db0 | 4 |
| expr_9 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467db0 | 5 |
| expr_11 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x467db0 | 6 |
| expr_13 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x467db0 | 7 |
| expr_15 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x467db0 | 8 |
| expr_17 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | call | 0x467dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000011f, 8) (ram, 0x32d730, 8), (unique, 0x1000009f, 8), (unique,... | — | — |
| stmt_20 | StmtNode | assignment | 0x467dc4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x467dc4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x467dc4 | 12 |
| expr_25 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x467dc4 | 13 |
| expr_27 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x467dc4 | 14 |
| expr_29 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x467dc4 | 15 |
| expr_31 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x467dc4 | 16 |
| expr_33 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x467dc4 | 17 |
| expr_35 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x467dc4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009f, 8) (const, 0x83b394, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x467dc4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a7, 8) (const, 0x83e378, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x467dc4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x467dcc | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x467dcc | 22 |
| expr_45 | ExprNode | None (ram, 0x467ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x467ddc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x467de8 | 24 |
| expr_49 | ExprNode | (ram, 0xd1de3d, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x467dec | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x467df0 | 26 |
| expr_53 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x467df0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x467df0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x467df0 | 29 |
| expr_59 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x467df0 | 30 |
| expr_61 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x467df0 | 31 |
| expr_63 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x467df0 | 32 |
| expr_65 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x467df0 | 33 |
| expr_67 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x467df0 | 34 |
| expr_69 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x467dfc | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (const, 0x7, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x467dfc | 36 |
| expr_73 | ExprNode | None (ram, 0x467ec8, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | call | 0x467e10 | 37 |
| expr_75 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8), (con... | — | — |
| stmt_76 | StmtNode | assignment | 0x467e10 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x467e10 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x467e10 | 40 |
| expr_81 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x467e10 | 41 |
| expr_83 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x467e10 | 42 |
| expr_85 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x467e10 | 43 |
| expr_87 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x467e10 | 44 |
| expr_89 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x467e10 | 45 |
| expr_91 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x467e10 | 46 |
| expr_93 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xcbb680, 8) | — | — |
| stmt_94 | StmtNode | call | 0x467e20 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8), (con... | — | — |
| stmt_96 | StmtNode | assignment | 0x467e20 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x467e20 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x467e20 | 50 |
| expr_101 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x467e20 | 51 |
| expr_103 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x467e20 | 52 |
| expr_105 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x467e20 | 53 |
| expr_107 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x467e20 | 54 |
| expr_109 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x467e20 | 55 |
| expr_111 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x467e20 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xd1de3c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x467e20 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | call | 0x467e38 | 58 |
| expr_117 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8), (con... | — | — |
| stmt_118 | StmtNode | assignment | 0x467e38 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x467e38 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x467e38 | 61 |
| expr_123 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x6a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x467e38 | 62 |
| expr_125 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x6a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x467e38 | 63 |
| expr_127 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x6a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x467e38 | 64 |
| expr_129 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x467e38 | 65 |
| expr_131 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x467e38 | 66 |
| expr_133 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x6a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x467e38 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xdb3092, 8) | — | — |
| stmt_136 | StmtNode | call | 0x467e50 | 68 |
| expr_137 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8), (con... | — | — |
| stmt_138 | StmtNode | assignment | 0x467e50 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x467e50 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x467e50 | 71 |
| expr_143 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x467e50 | 72 |
| expr_145 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x467e50 | 73 |
| expr_147 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x467e50 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x72, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x467e50 | 75 |
| expr_151 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x72, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x467e50 | 76 |
| expr_153 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x467e50 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xdb3093, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x467e54 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x467e60 | 79 |
| expr_159 | ExprNode | (ram, 0xdb3092, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x467e64 | 80 |
| expr_161 | ExprNode | (ram, 0xdb3093, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | call | 0x467e68 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x467e68 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x467e68 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x467e68 | 84 |
| expr_169 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x467e68 | 85 |
| expr_171 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x467e68 | 86 |
| expr_173 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x467e68 | 87 |
| expr_175 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x467e68 | 88 |
| expr_177 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x85, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x467e68 | 89 |
| expr_179 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x85, 4) | — | — |
| stmt_180 | StmtNode | call | 0x467e78 | 90 |
| expr_181 | ExprNode | None (ram, 0x324c60, 8), (unique, 0x100000b7, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x467e78 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x467e78 | 92 |
| expr_185 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x8d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x467e78 | 93 |
| expr_187 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x8d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x467e78 | 94 |
| expr_189 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x8d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x467e78 | 95 |
| expr_191 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x8d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x467e78 | 96 |
| expr_193 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x8d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x467e78 | 97 |
| expr_195 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x8d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x467e78 | 98 |
| expr_197 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x467e80 | 99 |
| expr_199 | ExprNode | None (ram, 0x3288b0, 8), (unique, 0x10000127, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x467e80 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x467e80 | 101 |
| expr_203 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x90, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x467e80 | 102 |
| expr_205 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x90, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x467e80 | 103 |
| expr_207 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x90, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x467e80 | 104 |
| expr_209 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x90, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x467e80 | 105 |
| expr_211 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x90, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x467e80 | 106 |
| expr_213 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x90, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x467e80 | 107 |
| expr_215 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | call | 0x467e9c | 108 |
| expr_217 | ExprNode | None (ram, 0x329be0, 8), (unique, 0x100000bf, 8), (register, 0x4008, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x467e9c | 109 |
| expr_219 | ExprNode | (register, 0x4008, 1) (ram, 0x9bed28, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x467e9c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x467e9c | 111 |
| expr_223 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0x9c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x467e9c | 112 |
| expr_225 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0x9c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x467e9c | 113 |
| expr_227 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0x9c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x467e9c | 114 |
| expr_229 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0x9c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x467e9c | 115 |
| expr_231 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0x9c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x467e9c | 116 |
| expr_233 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0x9c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x467e9c | 117 |
| expr_235 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x467ea8 | 118 |
| expr_237 | ExprNode | None (ram, 0x32d070, 8), (unique, 0x100000c7, 8), (register, 0x4008, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x467ea8 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 1) (ram, 0x9bed00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x467ea8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x467ea8 | 121 |
| expr_243 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0xa2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x467ea8 | 122 |
| expr_245 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0xa2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x467ea8 | 123 |
| expr_247 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0xa2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x467ea8 | 124 |
| expr_249 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xa2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x467ea8 | 125 |
| expr_251 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xa2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x467ea8 | 126 |
| expr_253 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xa2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x467ea8 | 127 |
| expr_255 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x467eb4 | 128 |
| expr_257 | ExprNode | None (ram, 0x31eac0, 8), (unique, 0x100000cf, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x467eb4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x467eb4 | 130 |
| expr_261 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0xa7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x467eb4 | 131 |
| expr_263 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0xa7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x467eb4 | 132 |
| expr_265 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0xa7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x467eb4 | 133 |
| expr_267 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xa7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x467eb4 | 134 |
| expr_269 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xa7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x467eb4 | 135 |
| expr_271 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xa7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x467eb4 | 136 |
| expr_273 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x467ec0 | 137 |
| expr_275 | ExprNode | None (ram, 0x31f1f0, 8), (unique, 0x100000d7, 8), (register, 0x4008, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x467ec0 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 1) (ram, 0x9bed50, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x467ec0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xad, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x467ec0 | 140 |
| expr_281 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0xad, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x467ec0 | 141 |
| expr_283 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0xad, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x467ec0 | 142 |
| expr_285 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0xad, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x467ec0 | 143 |
| expr_287 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xad, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x467ec0 | 144 |
| expr_289 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xad, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x467ec0 | 145 |
| expr_291 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xad, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x467ec0 | 146 |
| expr_293 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x467ec4 | 147 |
| expr_295 | ExprNode | None (ram, 0x467ba0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x467ec4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x467ec4 | 149 |
| expr_299 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0xaf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x467ec4 | 150 |
| expr_301 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0xaf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x467ec4 | 151 |
| expr_303 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0xaf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x467ec4 | 152 |
| expr_305 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xaf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x467ec4 | 153 |
| expr_307 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xaf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x467ec4 | 154 |
| expr_309 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xaf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x467ec8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x467ec8 | 156 |
| expr_313 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (ram, 0x9bed00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x467ec8 | 157 |
| expr_315 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (ram, 0x9bed28, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x467ec8 | 158 |
| expr_317 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (ram, 0x9bed50, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x467ec8 | 159 |
| expr_319 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x467ec8 | 160 |
| expr_321 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (ram, 0xdb3092, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x467ec8 | 161 |
| expr_323 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (ram, 0xdb3093, 1) | — | — |
| stmt_324 | StmtNode | call | 0x467ecc | 162 |
| expr_325 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x467ecc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x467ecc | 164 |
| expr_329 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0xb2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x467ecc | 165 |
| expr_331 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0xb2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x467ecc | 166 |
| expr_333 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0xb2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x467ecc | 167 |
| expr_335 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xb2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x467ecc | 168 |
| expr_337 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xb2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x467ecc | 169 |
| expr_339 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xb2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x467ecc | 170 |
| expr_341 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x467ed0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x467ed0 | 172 |
| expr_345 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (ram, 0x9bed00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x467ed0 | 173 |
| expr_347 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (ram, 0x9bed28, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x467ed0 | 174 |
| expr_349 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (ram, 0x9bed50, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x467ed0 | 175 |
| expr_351 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x467ed0 | 176 |
| expr_353 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (ram, 0xdb3092, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x467ed0 | 177 |
| expr_355 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (ram, 0xdb3093, 1) | — | — |
| stmt_356 | StmtNode | call | 0x467ed8 | 178 |
| expr_357 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000af, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x467ed8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x467ed8 | 180 |
| expr_361 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4), (const, 0xbc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x467ed8 | 181 |
| expr_363 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4), (const, 0xbc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x467ed8 | 182 |
| expr_365 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4), (const, 0xbc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x467ed8 | 183 |
| expr_367 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1), (const, 0xbc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x467ed8 | 184 |
| expr_369 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1), (const, 0xbc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x467ed8 | 185 |
| expr_371 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1), (const, 0xbc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x467ed8 | 186 |
| expr_373 | ExprNode | (unique, 0x100000af, 8) (const, 0x856ffd, 8) | — | — |
| stmt_374 | StmtNode | return | 0x467ee8 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x467ee8 | 188 |
| expr_377 | ExprNode | (ram, 0x9bed00, 4) (ram, 0x9bed00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x467ee8 | 189 |
| expr_379 | ExprNode | (ram, 0x9bed28, 4) (ram, 0x9bed28, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x467ee8 | 190 |
| expr_381 | ExprNode | (ram, 0x9bed50, 4) (ram, 0x9bed50, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x467ee8 | 191 |
| expr_383 | ExprNode | (ram, 0xd1de3d, 1) (ram, 0xd1de3d, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x467ee8 | 192 |
| expr_385 | ExprNode | (ram, 0xdb3092, 1) (ram, 0xdb3092, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x467ee8 | 193 |
| expr_387 | ExprNode | (ram, 0xdb3093, 1) (ram, 0xdb3093, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467db0 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 1 | 0x467db0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x17, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x17, 4) | inferred |
| 2 | 0x467db0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x17, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x17, 4) | inferred |
| 3 | 0x467db0 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x17, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x17, 4) | inferred |
| 4 | 0x467db0 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x17, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x17, 4) | inferred |
| 5 | 0x467db0 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x17, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x17, 4) | inferred |
| 6 | 0x467db0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x17, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x17, 4) | inferred |
| 7 | 0x467db0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x17, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x17, 4) | inferred |
| 8 | 0x467db0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x17, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x17, 4) | inferred |
| 9 | 0x467dc4 | (unique, 0x1000011f, 8) = (ram, 0x32d730, 8)((unique, 0x1000009f, 8), (unique, 0x100000a7, 8)) | (unique, 0x1000011f, 8) | (ram, 0x32d730, 8), (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | inferred |
| 10 | 0x467dc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 11 | 0x467dc4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 12 | 0x467dc4 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x29, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x29, 4) | inferred |
| 13 | 0x467dc4 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x29, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x29, 4) | inferred |
| 14 | 0x467dc4 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x29, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x29, 4) | inferred |
| 15 | 0x467dc4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x29, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x29, 4) | inferred |
| 16 | 0x467dc4 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x29, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x29, 4) | inferred |
| 17 | 0x467dc4 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x29, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x29, 4) | inferred |
| 18 | 0x467dc4 | (unique, 0x1000009f, 8) = copy((const, 0x83b394, 8)) | (unique, 0x1000009f, 8) | (const, 0x83b394, 8) | inferred |
| 19 | 0x467dc4 | (unique, 0x100000a7, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000a7, 8) | (const, 0x83e378, 8) | inferred |
| 20 | 0x467dc4 | (register, 0x4000, 8) = cast((unique, 0x1000011f, 8)) | (register, 0x4000, 8) | (unique, 0x1000011f, 8) | inferred |
| 21 | 0x467dcc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x467dcc | if ((unique, 0x31600, 1)) goto (ram, 0x467ed0, 1) |  | (ram, 0x467ed0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x467ddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 24 | 0x467de8 | (ram, 0xd1de3d, 1) = copy((const, 0x1, 1)) | (ram, 0xd1de3d, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x467dec | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x467df0 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 27 | 0x467df0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | inferred |
| 28 | 0x467df0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x41, 4) | inferred |
| 29 | 0x467df0 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x41, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x41, 4) | inferred |
| 30 | 0x467df0 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x41, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x41, 4) | inferred |
| 31 | 0x467df0 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x41, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x41, 4) | inferred |
| 32 | 0x467df0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x41, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x41, 4) | inferred |
| 33 | 0x467df0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x41, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x41, 4) | inferred |
| 34 | 0x467df0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x41, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x41, 4) | inferred |
| 35 | 0x467dfc | (unique, 0x2400, 1) = int_sless((const, 0x7, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x2400, 1) | (const, 0x7, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 36 | 0x467dfc | if ((unique, 0x2400, 1)) goto (ram, 0x467ec8, 1) |  | (ram, 0x467ec8, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x467e10 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x100000df, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000df, 8),... | inferred |
| 38 | 0x467e10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | inferred |
| 39 | 0x467e10 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x57, 4) | inferred |
| 40 | 0x467e10 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x57, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x57, 4) | inferred |
| 41 | 0x467e10 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x57, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x57, 4) | inferred |
| 42 | 0x467e10 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x57, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x57, 4) | inferred |
| 43 | 0x467e10 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x57, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x57, 4) | inferred |
| 44 | 0x467e10 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x57, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x57, 4) | inferred |
| 45 | 0x467e10 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x57, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x57, 4) | inferred |
| 46 | 0x467e10 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb680, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xcbb680, 8) | inferred |
| 47 | 0x467e20 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x100000ef, 8), (const, 0x1, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8),... | inferred |
| 48 | 0x467e20 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x62, 4) | inferred |
| 49 | 0x467e20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | inferred |
| 50 | 0x467e20 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x62, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x62, 4) | inferred |
| 51 | 0x467e20 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x62, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x62, 4) | inferred |
| 52 | 0x467e20 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x62, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x62, 4) | inferred |
| 53 | 0x467e20 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x62, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x62, 4) | inferred |
| 54 | 0x467e20 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x62, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x62, 4) | inferred |
| 55 | 0x467e20 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x62, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x62, 4) | inferred |
| 56 | 0x467e20 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de3c, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xd1de3c, 8) | inferred |
| 57 | 0x467e20 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x1, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x1, 8) | inferred |
| 58 | 0x467e38 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x100000f7, 8), (const, 0x1, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8),... | inferred |
| 59 | 0x467e38 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6a, 4) | inferred |
| 60 | 0x467e38 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4) | inferred |
| 61 | 0x467e38 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x6a, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x6a, 4) | inferred |
| 62 | 0x467e38 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x6a, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x6a, 4) | inferred |
| 63 | 0x467e38 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x6a, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x6a, 4) | inferred |
| 64 | 0x467e38 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x6a, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x6a, 4) | inferred |
| 65 | 0x467e38 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x6a, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x6a, 4) | inferred |
| 66 | 0x467e38 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x6a, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x6a, 4) | inferred |
| 67 | 0x467e38 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3092, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xdb3092, 8) | inferred |
| 68 | 0x467e50 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x100000ff, 8), (const, 0x1, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8),... | inferred |
| 69 | 0x467e50 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | inferred |
| 70 | 0x467e50 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 71 | 0x467e50 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x72, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x72, 4) | inferred |
| 72 | 0x467e50 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x72, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x72, 4) | inferred |
| 73 | 0x467e50 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x72, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x72, 4) | inferred |
| 74 | 0x467e50 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x72, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x72, 4) | inferred |
| 75 | 0x467e50 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x72, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x72, 4) | inferred |
| 76 | 0x467e50 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x72, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x72, 4) | inferred |
| 77 | 0x467e50 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3093, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xdb3093, 8) | inferred |
| 78 | 0x467e54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 79 | 0x467e60 | (ram, 0xdb3092, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3092, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x467e64 | (ram, 0xdb3093, 1) = copy((const, 0x0, 1)) | (ram, 0xdb3093, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x467e68 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 82 | 0x467e68 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | inferred |
| 83 | 0x467e68 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 84 | 0x467e68 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x85, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x85, 4) | inferred |
| 85 | 0x467e68 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x85, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x85, 4) | inferred |
| 86 | 0x467e68 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x85, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x85, 4) | inferred |
| 87 | 0x467e68 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x85, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x85, 4) | inferred |
| 88 | 0x467e68 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x85, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x85, 4) | inferred |
| 89 | 0x467e68 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x85, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x85, 4) | inferred |
| 90 | 0x467e78 | (ram, 0x324c60, 8)((unique, 0x100000b7, 8), (stack, 0xffffffffffffffdc, 4)) |  | (ram, 0x324c60, 8), (unique, 0x100000b7, 8), (stack, 0xffffffffffff... | inferred |
| 91 | 0x467e78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | inferred |
| 92 | 0x467e78 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x8d, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x8d, 4) | inferred |
| 93 | 0x467e78 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x8d, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x8d, 4) | inferred |
| 94 | 0x467e78 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x8d, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x8d, 4) | inferred |
| 95 | 0x467e78 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x8d, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x8d, 4) | inferred |
| 96 | 0x467e78 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x8d, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x8d, 4) | inferred |
| 97 | 0x467e78 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x8d, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x8d, 4) | inferred |
| 98 | 0x467e78 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 99 | 0x467e80 | (ram, 0x3288b0, 8)((unique, 0x10000127, 8)) |  | (ram, 0x3288b0, 8), (unique, 0x10000127, 8) | inferred |
| 100 | 0x467e80 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | inferred |
| 101 | 0x467e80 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x90, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x90, 4) | inferred |
| 102 | 0x467e80 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x90, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x90, 4) | inferred |
| 103 | 0x467e80 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x90, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x90, 4) | inferred |
| 104 | 0x467e80 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x90, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x90, 4) | inferred |
| 105 | 0x467e80 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x90, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x90, 4) | inferred |
| 106 | 0x467e80 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x90, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x90, 4) | inferred |
| 107 | 0x467e80 | (unique, 0x10000127, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x467e9c | (ram, 0x329be0, 8)((unique, 0x100000bf, 8), (register, 0x4008, 1)) |  | (ram, 0x329be0, 8), (unique, 0x100000bf, 8), (register, 0x4008, 1) | inferred |
| 109 | 0x467e9c | (register, 0x4008, 1) = subpiece((ram, 0x9bed28, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed28, 4), (const, 0x0, 4) | inferred |
| 110 | 0x467e9c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9c, 4) | inferred |
| 111 | 0x467e9c | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0x9c, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0x9c, 4) | inferred |
| 112 | 0x467e9c | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0x9c, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0x9c, 4) | inferred |
| 113 | 0x467e9c | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0x9c, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0x9c, 4) | inferred |
| 114 | 0x467e9c | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0x9c, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0x9c, 4) | inferred |
| 115 | 0x467e9c | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0x9c, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0x9c, 4) | inferred |
| 116 | 0x467e9c | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0x9c, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0x9c, 4) | inferred |
| 117 | 0x467e9c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 118 | 0x467ea8 | (ram, 0x32d070, 8)((unique, 0x100000c7, 8), (register, 0x4008, 1)) |  | (ram, 0x32d070, 8), (unique, 0x100000c7, 8), (register, 0x4008, 1) | inferred |
| 119 | 0x467ea8 | (register, 0x4008, 1) = subpiece((ram, 0x9bed00, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x467ea8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4) | inferred |
| 121 | 0x467ea8 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0xa2, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0xa2, 4) | inferred |
| 122 | 0x467ea8 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0xa2, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0xa2, 4) | inferred |
| 123 | 0x467ea8 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0xa2, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0xa2, 4) | inferred |
| 124 | 0x467ea8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xa2, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xa2, 4) | inferred |
| 125 | 0x467ea8 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xa2, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xa2, 4) | inferred |
| 126 | 0x467ea8 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xa2, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xa2, 4) | inferred |
| 127 | 0x467ea8 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 128 | 0x467eb4 | (ram, 0x31eac0, 8)((unique, 0x100000cf, 8), (const, 0x0, 1)) |  | (ram, 0x31eac0, 8), (unique, 0x100000cf, 8), (const, 0x0, 1) | inferred |
| 129 | 0x467eb4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | inferred |
| 130 | 0x467eb4 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0xa7, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0xa7, 4) | inferred |
| 131 | 0x467eb4 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0xa7, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0xa7, 4) | inferred |
| 132 | 0x467eb4 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0xa7, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0xa7, 4) | inferred |
| 133 | 0x467eb4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xa7, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xa7, 4) | inferred |
| 134 | 0x467eb4 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xa7, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xa7, 4) | inferred |
| 135 | 0x467eb4 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xa7, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xa7, 4) | inferred |
| 136 | 0x467eb4 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 137 | 0x467ec0 | (ram, 0x31f1f0, 8)((unique, 0x100000d7, 8), (register, 0x4008, 1)) |  | (ram, 0x31f1f0, 8), (unique, 0x100000d7, 8), (register, 0x4008, 1) | inferred |
| 138 | 0x467ec0 | (register, 0x4008, 1) = subpiece((ram, 0x9bed50, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed50, 4), (const, 0x0, 4) | inferred |
| 139 | 0x467ec0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xad, 4) | inferred |
| 140 | 0x467ec0 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0xad, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0xad, 4) | inferred |
| 141 | 0x467ec0 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0xad, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0xad, 4) | inferred |
| 142 | 0x467ec0 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0xad, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0xad, 4) | inferred |
| 143 | 0x467ec0 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xad, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xad, 4) | inferred |
| 144 | 0x467ec0 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xad, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xad, 4) | inferred |
| 145 | 0x467ec0 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xad, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xad, 4) | inferred |
| 146 | 0x467ec0 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 147 | 0x467ec4 | (ram, 0x467ba0, 8)() |  | (ram, 0x467ba0, 8) | inferred |
| 148 | 0x467ec4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4) | inferred |
| 149 | 0x467ec4 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0xaf, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0xaf, 4) | inferred |
| 150 | 0x467ec4 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0xaf, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0xaf, 4) | inferred |
| 151 | 0x467ec4 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0xaf, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0xaf, 4) | inferred |
| 152 | 0x467ec4 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xaf, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xaf, 4) | inferred |
| 153 | 0x467ec4 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xaf, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xaf, 4) | inferred |
| 154 | 0x467ec4 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xaf, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xaf, 4) | inferred |
| 155 | 0x467ec8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 156 | 0x467ec8 | (ram, 0x9bed00, 4) = phi((ram, 0x9bed00, 4), (ram, 0x9bed00, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (ram, 0x9bed00, 4) | inferred |
| 157 | 0x467ec8 | (ram, 0x9bed28, 4) = phi((ram, 0x9bed28, 4), (ram, 0x9bed28, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (ram, 0x9bed28, 4) | inferred |
| 158 | 0x467ec8 | (ram, 0x9bed50, 4) = phi((ram, 0x9bed50, 4), (ram, 0x9bed50, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (ram, 0x9bed50, 4) | inferred |
| 159 | 0x467ec8 | (ram, 0xd1de3d, 1) = phi((ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | inferred |
| 160 | 0x467ec8 | (ram, 0xdb3092, 1) = phi((ram, 0xdb3092, 1), (ram, 0xdb3092, 1)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (ram, 0xdb3092, 1) | inferred |
| 161 | 0x467ec8 | (ram, 0xdb3093, 1) = phi((ram, 0xdb3093, 1), (ram, 0xdb3093, 1)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (ram, 0xdb3093, 1) | inferred |
| 162 | 0x467ecc | (ram, 0x32f800, 8)((unique, 0x1000012f, 8)) |  | (ram, 0x32f800, 8), (unique, 0x1000012f, 8) | inferred |
| 163 | 0x467ecc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4) | inferred |
| 164 | 0x467ecc | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0xb2, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0xb2, 4) | inferred |
| 165 | 0x467ecc | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0xb2, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0xb2, 4) | inferred |
| 166 | 0x467ecc | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0xb2, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0xb2, 4) | inferred |
| 167 | 0x467ecc | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xb2, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xb2, 4) | inferred |
| 168 | 0x467ecc | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xb2, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xb2, 4) | inferred |
| 169 | 0x467ecc | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xb2, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xb2, 4) | inferred |
| 170 | 0x467ecc | (unique, 0x1000012f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x467ed0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 172 | 0x467ed0 | (ram, 0x9bed00, 4) = phi((ram, 0x9bed00, 4), (ram, 0x9bed00, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (ram, 0x9bed00, 4) | inferred |
| 173 | 0x467ed0 | (ram, 0x9bed28, 4) = phi((ram, 0x9bed28, 4), (ram, 0x9bed28, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (ram, 0x9bed28, 4) | inferred |
| 174 | 0x467ed0 | (ram, 0x9bed50, 4) = phi((ram, 0x9bed50, 4), (ram, 0x9bed50, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (ram, 0x9bed50, 4) | inferred |
| 175 | 0x467ed0 | (ram, 0xd1de3d, 1) = phi((ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (ram, 0xd1de3d, 1) | inferred |
| 176 | 0x467ed0 | (ram, 0xdb3092, 1) = phi((ram, 0xdb3092, 1), (ram, 0xdb3092, 1)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (ram, 0xdb3092, 1) | inferred |
| 177 | 0x467ed0 | (ram, 0xdb3093, 1) = phi((ram, 0xdb3093, 1), (ram, 0xdb3093, 1)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (ram, 0xdb3093, 1) | inferred |
| 178 | 0x467ed8 | (ram, 0x319540, 8)((unique, 0x100000af, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000af, 8) | inferred |
| 179 | 0x467ed8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4) | inferred |
| 180 | 0x467ed8 | (ram, 0x9bed00, 4) = indirect((ram, 0x9bed00, 4), (const, 0xbc, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4), (const, 0xbc, 4) | inferred |
| 181 | 0x467ed8 | (ram, 0x9bed28, 4) = indirect((ram, 0x9bed28, 4), (const, 0xbc, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4), (const, 0xbc, 4) | inferred |
| 182 | 0x467ed8 | (ram, 0x9bed50, 4) = indirect((ram, 0x9bed50, 4), (const, 0xbc, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4), (const, 0xbc, 4) | inferred |
| 183 | 0x467ed8 | (ram, 0xd1de3d, 1) = indirect((ram, 0xd1de3d, 1), (const, 0xbc, 4)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1), (const, 0xbc, 4) | inferred |
| 184 | 0x467ed8 | (ram, 0xdb3092, 1) = indirect((ram, 0xdb3092, 1), (const, 0xbc, 4)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1), (const, 0xbc, 4) | inferred |
| 185 | 0x467ed8 | (ram, 0xdb3093, 1) = indirect((ram, 0xdb3093, 1), (const, 0xbc, 4)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1), (const, 0xbc, 4) | inferred |
| 186 | 0x467ed8 | (unique, 0x100000af, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000af, 8) | (const, 0x856ffd, 8) | inferred |
| 187 | 0x467ee8 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x467ee8 | (ram, 0x9bed00, 4) = copy((ram, 0x9bed00, 4)) | (ram, 0x9bed00, 4) | (ram, 0x9bed00, 4) | inferred |
| 189 | 0x467ee8 | (ram, 0x9bed28, 4) = copy((ram, 0x9bed28, 4)) | (ram, 0x9bed28, 4) | (ram, 0x9bed28, 4) | inferred |
| 190 | 0x467ee8 | (ram, 0x9bed50, 4) = copy((ram, 0x9bed50, 4)) | (ram, 0x9bed50, 4) | (ram, 0x9bed50, 4) | inferred |
| 191 | 0x467ee8 | (ram, 0xd1de3d, 1) = copy((ram, 0xd1de3d, 1)) | (ram, 0xd1de3d, 1) | (ram, 0xd1de3d, 1) | inferred |
| 192 | 0x467ee8 | (ram, 0xdb3092, 1) = copy((ram, 0xdb3092, 1)) | (ram, 0xdb3092, 1) | (ram, 0xdb3092, 1) | inferred |
| 193 | 0x467ee8 | (ram, 0xdb3093, 1) = copy((ram, 0xdb3093, 1)) | (ram, 0xdb3093, 1) | (ram, 0xdb3093, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x467da0\n0x467dcc"]
    BB1["Block 1\n0x467dd0\n0x467dfc"]
    BB2["Block 2\n0x467e00\n0x467ec4"]
    BB3["Block 3\n0x467ec8\n0x467ecc"]
    BB4["Block 4\n0x467ed0\n0x467ee8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467da0 | 0x467dcc | 0 | 2 |
| 1 | 0x467dd0 | 0x467dfc | 1 | 2 |
| 2 | 0x467e00 | 0x467ec4 | 1 | 1 |
| 3 | 0x467ec8 | 0x467ecc | 2 | 1 |
| 4 | 0x467ed0 | 0x467ee8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x467da0\n0x467dcf"]
    BB1["Block 1\n0x467dd0\n0x467dff"]
    BB2["Block 2\n0x467e00\n0x467ec7"]
    BB3["Block 3\n0x467ec8\n0x467ecf"]
    BB4["Block 4\n0x467ed0\n0x467eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467da0 | 0x467dcf | 12 |
| 1 | 0x467dd0 | 0x467dff | 12 |
| 2 | 0x467e00 | 0x467ec7 | 50 |
| 3 | 0x467ec8 | 0x467ecf | 2 |
| 4 | 0x467ed0 | 0x467eeb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x324c60, 8) |
| call_arg | callee: (ram, 0x3288b0, 8) |
| call_arg | callee: (ram, 0x329be0, 8) |
| call_arg | callee: (ram, 0x32d070, 8) |
| call_arg | callee: (ram, 0x31eac0, 8) |
| call_arg | callee: (ram, 0x31f1f0, 8) |
| call_arg | callee: (ram, 0x467ba0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_LoadSettings["Menu_LoadSettings"]
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> Menu_LoadSettings
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    Menu_LoadSettings -->|"call"| SetDirMyDocuments_callee
    OpenFile_callee["OpenFile"]
    Menu_LoadSettings -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    Menu_LoadSettings -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Menu_LoadSettings -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Menu_LoadSettings -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Menu_LoadSettings -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Menu_LoadSettings -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    Menu_LoadSettings -->|"call"| OS_FileRead_callee
    SetFxQuality_callee["SetFxQuality"]
    Menu_LoadSettings -->|"call"| SetFxQuality_callee
    LoadFromFile_callee["LoadFromFile"]
    Menu_LoadSettings -->|"call"| LoadFromFile_callee
    SetMusicMasterVolume_callee["SetMusicMasterVolume"]
    Menu_LoadSettings -->|"call"| SetMusicMasterVolume_callee
    SetEffectsMasterVolume_callee["SetEffectsMasterVolume"]
    Menu_LoadSettings -->|"call"| SetEffectsMasterVolume_callee
    SetBassEnhanceOnOff_callee["SetBassEnhanceOnOff"]
    Menu_LoadSettings -->|"call"| SetBassEnhanceOnOff_callee
    SetRadioAutoRetuneOnOff_callee["SetRadioAutoRetuneOnOff"]
    Menu_LoadSettings -->|"call"| SetRadioAutoRetuneOnOff_callee
    Menu_ApplyLanguage_callee["Menu_ApplyLanguage"]
    Menu_LoadSettings -->|"call"| Menu_ApplyLanguage_callee
    CloseFile_callee["CloseFile"]
    Menu_LoadSettings -->|"call"| CloseFile_callee
    SetDir_callee["SetDir"]
    Menu_LoadSettings -->|"call"| SetDir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x3304c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x467db0` | No | Yes | SetDirMyDocuments |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x467dc4` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x467df0` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x467e10` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x467e20` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x467e38` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x467e50` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x467e68` | No | Yes | OS_FileRead |
| `SetFxQuality` | `Fx_c` | `0x324c60` | `0x467e78` | No | Yes | SetFxQuality |
| `LoadFromFile` | `MobileSettings` | `0x3288b0` | `0x467e80` | No | Yes | LoadFromFile |
| `SetMusicMasterVolume` | `CAudioEngine` | `0x329be0` | `0x467e9c` | No | Yes | SetMusicMasterVolume |
| `SetEffectsMasterVolume` | `CAudioEngine` | `0x32d070` | `0x467ea8` | No | Yes | SetEffectsMasterVolume |
| `SetBassEnhanceOnOff` | `CAudioEngine` | `0x31eac0` | `0x467eb4` | No | Yes | SetBassEnhanceOnOff |
| `SetRadioAutoRetuneOnOff` | `CAudioEngine` | `0x31f1f0` | `0x467ec0` | No | Yes | SetRadioAutoRetuneOnOff |
| `Menu_ApplyLanguage` | `—` | `0x467ba0` | `0x467ec4` | No | No |  |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x467ecc` | No | Yes | CloseFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x467ed8` | No | Yes | SetDir |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949310` | — | — | DATA | No | Yes |
| `0x3304cc` | Menu_LoadSettings | — | COMPUTED_CALL | Yes | Yes |
| `0x86ef98` | — | — | INDIRECTION | No | Yes |
| `0x8a9308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Menu_LoadSettings | — | WRITE | Yes | Yes |
