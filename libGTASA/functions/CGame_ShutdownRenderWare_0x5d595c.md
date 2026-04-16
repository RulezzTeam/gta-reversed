# Function: `ShutdownRenderWare`

> **Qualified Name:** `CGame::ShutdownRenderWare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d595c` |
| **Signature** | `void ShutdownRenderWare(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5d595c` .. `0x5d5a37` |

## Function Metadata

**Comment:**

Game.cpp:452
DWARF DIE: 9d7799
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d595c
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void ShutdownRenderWare(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: Shutdown @ 0x325f10 | CLoadingScreen
 * CALLEE: Shutdown @ 0x329ea0 | CHud
 * CALLEE: Shutdown @ 0x31a7a0 | CFont
 * CALLEE: DeletePlayerSkin @ 0x31bf70 | CPlayerInfo
 * CALLEE: Shutdown @ 0x320400 | CPlayerSkin
 * CALLEE: DestroyDebugFont @ 0x323b00 | (global)
 * CALLEE: LightsDestroy @ 0x32fa90 | (global)
 * CALLEE: Shutdown @ 0x32bf50 | CVisibilityPlugins
 * CALLEE: RpWorldRemoveCamera @ 0x32dcf0 | (global)
 * CALLEE: RpWorldDestroy @ 0x31bd30 | (global)
 * CALLEE: CameraDestroy @ 0x325710 | (global)
 * CALLEE: Unload @ 0x331460 | TextureDatabaseRuntime
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: Close @ 0x320060 | CPostEffects
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x99aa20 | loaded.dataPtr | read | type:— | doc:—
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Game.cpp:452
   DWARF DIE: 9d7799
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::ShutdownRenderWare(void)

{
                    /* Unresolved local var: int32 i@[???] */
  RwMatrixDestroy(m_pWorkingMatrix1);
  RwMatrixDestroy(m_pWorkingMatrix2);
  CLoadingScreen::Shutdown(false);
  CHud::Shutdown();
  CFont::Shutdown();
  CPlayerInfo::DeletePlayerSkin(CWorld::Players);
  CPlayerInfo::DeletePlayerSkin(CWorld::Players + 1);
  CPlayerSkin::Shutdown();
  DestroyDebugFont();
  LightsDestroy(Scene.world);
  CVisibilityPlugins::Shutdown();
  RpWorldRemoveCamera(Scene.world,Scene.camera);
  RpWorldDestroy(Scene.world);
  CameraDestroy(Scene.camera);
                    /* Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  Scene.world = (RpWorld *)0x0;
  Scene.camera = (RwCamera *)0x0;
  for (; TextureDatabaseRuntime::loaded.numEntries != 0;
      TextureDatabaseRuntime::loaded.numEntries = TextureDatabaseRuntime::loaded.numEntries - 1) {
    TextureDatabaseRuntime::Unload(*TextureDatabaseRuntime::loaded.dataPtr);
                    /* Begin: inline void Remove(TDBArray<TextureDatabaseRuntime_*> * this, uint
                       index) */
    memmove(TextureDatabaseRuntime::loaded.dataPtr,TextureDatabaseRuntime::loaded.dataPtr + 1,
            (ulong)(TextureDatabaseRuntime::loaded.numEntries - 1) << 3);
  }
  CPostEffects::Close();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5974` | **CALL** | `` | `(ram, 0x31e4c0, 8), (ram, 0xcc2458, 8)` | Direct function call |
| 1 | `0x5d5974` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d5974` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d5974` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d5974` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d5974` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d5974` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d5984` | **CALL** | `` | `(ram, 0x31e4c0, 8), (ram, 0xcc2460, 8)` | Direct function call |
| 8 | `0x5d5984` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d5984` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d5984` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d5984` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d5984` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d5984` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d598c` | **CALL** | `` | `(ram, 0x325f10, 8), (const, 0x0, 1)` | Direct function call |
| 15 | `0x5d598c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d598c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d598c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d598c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d598c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d598c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d5990` | **CALL** | `` | `(ram, 0x329ea0, 8)` | Direct function call |
| 22 | `0x5d5990` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d5990` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d5990` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d5990` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d5990` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d5990` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d5994` | **CALL** | `` | `(ram, 0x31a7a0, 8)` | Direct function call |
| 29 | `0x5d5994` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d5994` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d5994` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d5994` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d5994` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d5994` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d59a4` | **CALL** | `` | `(ram, 0x31bf70, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 36 | `0x5d59a4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d59a4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d59a4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d59a4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d59a4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d59a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d59a4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d59ac` | **CALL** | `` | `(ram, 0x31bf70, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 44 | `0x5d59ac` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d59ac` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d59ac` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d59ac` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d59ac` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d59ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d59ac` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d59ac` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5d59b0` | **CALL** | `` | `(ram, 0x320400, 8)` | Direct function call |
| 53 | `0x5d59b0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d59b0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d59b0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d59b0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d59b0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d59b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d59b4` | **CALL** | `` | `(ram, 0x323b00, 8)` | Direct function call |
| 60 | `0x5d59b4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d59b4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d59b4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d59b4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d59b4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d59b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d59c4` | **CALL** | `` | `(ram, 0x32fa90, 8), (ram, 0xd9b370, 8)` | Direct function call |
| 67 | `0x5d59c4` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d59c4` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d59c4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d59c4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d59c4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d59c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d59c8` | **CALL** | `` | `(ram, 0x32bf50, 8)` | Direct function call |
| 74 | `0x5d59c8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d59c8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d59c8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d59c8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d59c8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d59c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d59d0` | **CALL** | `` | `(ram, 0x32dcf0, 8), (ram, 0xd9b370, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 81 | `0x5d59d0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d59d0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d59d0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d59d0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d59d0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d59d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d59d8` | **CALL** | `` | `(ram, 0x31bd30, 8), (ram, 0xd9b370, 8)` | Direct function call |
| 88 | `0x5d59d8` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d59d8` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d59d8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d59d8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d59d8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d59d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d59e0` | **CALL** | `` | `(ram, 0x325710, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 95 | `0x5d59e0` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d59e0` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d59e0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d59e0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d59e0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d59e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d59ec` | **COPY** | `(ram, 0xd9b370, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x5d59ec` | **COPY** | `(ram, 0xd9b378, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x5d59f4` | **INT_NOTEQUAL** | `(unique, 0x100000a2, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x5d59f4` | **CBRANCH** | `` | `(ram, 0x5d5a2c, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5d59f4` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5d59f4` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5d59f4` | **MULTIEQUAL** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (ram, 0xcc2458, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5d59f4` | **MULTIEQUAL** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (ram, 0xcc2460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5d59f4` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5d59f4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5d59fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (ram, 0x99aa20, 8)` | Load value from memory address |
| 112 | `0x5d5a00` | **CALL** | `` | `(ram, 0x331460, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x5d5a00` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d5a00` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d5a00` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d5a00` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d5a00` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d5a00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d5a0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 120 | `0x5d5a0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x5d5a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0x99aa20, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5d5a14` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 123 | `0x5d5a18` | **CALL** | `` | `(ram, 0x328e30, 8), (ram, 0x99aa20, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 124 | `0x5d5a18` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d5a18` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d5a18` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d5a18` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d5a18` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d5a18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d5a20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x5d5a34` | **CALL** | `` | `(ram, 0x320060, 8)` | Direct function call |
| 132 | `0x5d5a34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x5d5a34` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d5a34` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 135 | `0x5d5a34` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d5a34` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 137 | `0x5d5a34` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d5a34` | **COPY** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8)` | Direct copy/assignment of a value |
| 139 | `0x5d5a34` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d5a34` | **COPY** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8)` | Direct copy/assignment of a value |
| 141 | `0x5d5a34` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d5a34` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 143 | `0x5d5a34` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d5a34` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d595c | — |
| block_1 | BlockNode | B1 | 0x5d59f4 | — |
| block_2 | BlockNode | B2 | 0x5d59f8 | — |
| block_3 | BlockNode | B3 | 0x5d5a2c | — |
| stmt_0 | StmtNode | call | 0x5d5974 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e4c0, 8), (ram, 0xcc2458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5974 | 1 |
| expr_3 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d5974 | 2 |
| expr_5 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d5974 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d5974 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5974 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5974 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | call | 0x5d5984 | 7 |
| expr_15 | ExprNode | None (ram, 0x31e4c0, 8), (ram, 0xcc2460, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5984 | 8 |
| expr_17 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d5984 | 9 |
| expr_19 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d5984 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d5984 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5984 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d5984 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | call | 0x5d598c | 14 |
| expr_29 | ExprNode | None (ram, 0x325f10, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d598c | 15 |
| expr_31 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d598c | 16 |
| expr_33 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d598c | 17 |
| expr_35 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d598c | 18 |
| expr_37 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d598c | 19 |
| expr_39 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d598c | 20 |
| expr_41 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x24, 4) | — | — |
| stmt_42 | StmtNode | call | 0x5d5990 | 21 |
| expr_43 | ExprNode | None (ram, 0x329ea0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5990 | 22 |
| expr_45 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d5990 | 23 |
| expr_47 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d5990 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5990 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d5990 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d5990 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5d5994 | 28 |
| expr_57 | ExprNode | None (ram, 0x31a7a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d5994 | 29 |
| expr_59 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x28, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d5994 | 30 |
| expr_61 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x28, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d5994 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x28, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d5994 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x28, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d5994 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x28, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d5994 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x28, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5d59a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x31bf70, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d59a4 | 36 |
| expr_73 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d59a4 | 37 |
| expr_75 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d59a4 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x2e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d59a4 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x2e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d59a4 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x2e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d59a4 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d59a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5d59ac | 43 |
| expr_87 | ExprNode | None (ram, 0x31bf70, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d59ac | 44 |
| expr_89 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x37, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d59ac | 45 |
| expr_91 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x37, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d59ac | 46 |
| expr_93 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x37, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d59ac | 47 |
| expr_95 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x37, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d59ac | 48 |
| expr_97 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x37, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d59ac | 49 |
| expr_99 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x37, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d59ac | 50 |
| expr_101 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d59ac | 51 |
| expr_103 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | call | 0x5d59b0 | 52 |
| expr_105 | ExprNode | None (ram, 0x320400, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d59b0 | 53 |
| expr_107 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x39, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d59b0 | 54 |
| expr_109 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x39, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d59b0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x39, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d59b0 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x39, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d59b0 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x39, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d59b0 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x39, 4) | — | — |
| stmt_118 | StmtNode | call | 0x5d59b4 | 59 |
| expr_119 | ExprNode | None (ram, 0x323b00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d59b4 | 60 |
| expr_121 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x3b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d59b4 | 61 |
| expr_123 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x3b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d59b4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x3b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d59b4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x3b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d59b4 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x3b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d59b4 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3b, 4) | — | — |
| stmt_132 | StmtNode | call | 0x5d59c4 | 66 |
| expr_133 | ExprNode | None (ram, 0x32fa90, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d59c4 | 67 |
| expr_135 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x42, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d59c4 | 68 |
| expr_137 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x42, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d59c4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x42, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d59c4 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x42, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d59c4 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x42, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d59c4 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x42, 4) | — | — |
| stmt_146 | StmtNode | call | 0x5d59c8 | 73 |
| expr_147 | ExprNode | None (ram, 0x32bf50, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d59c8 | 74 |
| expr_149 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d59c8 | 75 |
| expr_151 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d59c8 | 76 |
| expr_153 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d59c8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d59c8 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d59c8 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | call | 0x5d59d0 | 80 |
| expr_161 | ExprNode | None (ram, 0x32dcf0, 8), (ram, 0xd9b370, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d59d0 | 81 |
| expr_163 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x4c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d59d0 | 82 |
| expr_165 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x4c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d59d0 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x4c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d59d0 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x4c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d59d0 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x4c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d59d0 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4c, 4) | — | — |
| stmt_174 | StmtNode | call | 0x5d59d8 | 87 |
| expr_175 | ExprNode | None (ram, 0x31bd30, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d59d8 | 88 |
| expr_177 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x50, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d59d8 | 89 |
| expr_179 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d59d8 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x50, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d59d8 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x50, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d59d8 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x50, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d59d8 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | call | 0x5d59e0 | 94 |
| expr_189 | ExprNode | None (ram, 0x325710, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d59e0 | 95 |
| expr_191 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x54, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d59e0 | 96 |
| expr_193 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x54, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d59e0 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x54, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d59e0 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x54, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d59e0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x54, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d59e0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x54, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d59ec | 101 |
| expr_203 | ExprNode | (ram, 0xd9b370, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d59ec | 102 |
| expr_205 | ExprNode | (ram, 0xd9b378, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d59f4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000a2, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5d59f4 | 104 |
| expr_209 | ExprNode | None (ram, 0x5d5a2c, 1), (unique, 0x100000a2, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d59f4 | 105 |
| expr_211 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d59f4 | 106 |
| expr_213 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d59f4 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d59f4 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (ram, 0xcc2460, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d59f4 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d59f4 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_222 | StmtNode | load | 0x5d59fc | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (ram, 0x99aa20, 8) | — | — |
| stmt_224 | StmtNode | call | 0x5d5a00 | 112 |
| expr_225 | ExprNode | None (ram, 0x331460, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d5a00 | 113 |
| expr_227 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x6a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d5a00 | 114 |
| expr_229 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x6a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d5a00 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x6a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d5a00 | 116 |
| expr_233 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x6a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d5a00 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x6a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d5a00 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d5a0c | 119 |
| expr_239 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa1c, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d5a0c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d5a10 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (ram, 0x99aa20, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d5a14 | 122 |
| expr_245 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_246 | StmtNode | call | 0x5d5a18 | 123 |
| expr_247 | ExprNode | None (ram, 0x328e30, 8), (ram, 0x99aa20, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_248 | StmtNode | assignment | 0x5d5a18 | 124 |
| expr_249 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x7b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d5a18 | 125 |
| expr_251 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x7b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d5a18 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x7b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d5a18 | 127 |
| expr_255 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x7b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d5a18 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x7b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d5a18 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d5a20 | 130 |
| expr_261 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa1c, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | call | 0x5d5a34 | 131 |
| expr_263 | ExprNode | None (ram, 0x320060, 8) | — | — |
| stmt_264 | StmtNode | return | 0x5d5a34 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d5a34 | 133 |
| expr_267 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x92, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d5a34 | 134 |
| expr_269 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d5a34 | 135 |
| expr_271 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x92, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d5a34 | 136 |
| expr_273 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d5a34 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x92, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d5a34 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d5a34 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x92, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d5a34 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d5a34 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x92, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d5a34 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d5a34 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x92, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d5a34 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5974 | (ram, 0x31e4c0, 8)((ram, 0xcc2458, 8)) |  | (ram, 0x31e4c0, 8), (ram, 0xcc2458, 8) | inferred |
| 1 | 0x5d5974 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x19, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x19, 4) | inferred |
| 2 | 0x5d5974 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x19, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x19, 4) | inferred |
| 3 | 0x5d5974 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x19, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x19, 4) | inferred |
| 4 | 0x5d5974 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x19, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x19, 4) | inferred |
| 5 | 0x5d5974 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x19, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x19, 4) | inferred |
| 6 | 0x5d5974 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x19, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x19, 4) | inferred |
| 7 | 0x5d5984 | (ram, 0x31e4c0, 8)((ram, 0xcc2460, 8)) |  | (ram, 0x31e4c0, 8), (ram, 0xcc2460, 8) | inferred |
| 8 | 0x5d5984 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x20, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x20, 4) | inferred |
| 9 | 0x5d5984 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x20, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x20, 4) | inferred |
| 10 | 0x5d5984 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x20, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x20, 4) | inferred |
| 11 | 0x5d5984 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x20, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x20, 4) | inferred |
| 12 | 0x5d5984 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x20, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x20, 4) | inferred |
| 13 | 0x5d5984 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x20, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x20, 4) | inferred |
| 14 | 0x5d598c | (ram, 0x325f10, 8)((const, 0x0, 1)) |  | (ram, 0x325f10, 8), (const, 0x0, 1) | inferred |
| 15 | 0x5d598c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x24, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x24, 4) | inferred |
| 16 | 0x5d598c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x24, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x24, 4) | inferred |
| 17 | 0x5d598c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x24, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x24, 4) | inferred |
| 18 | 0x5d598c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x24, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x24, 4) | inferred |
| 19 | 0x5d598c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x24, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x24, 4) | inferred |
| 20 | 0x5d598c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x24, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x24, 4) | inferred |
| 21 | 0x5d5990 | (ram, 0x329ea0, 8)() |  | (ram, 0x329ea0, 8) | inferred |
| 22 | 0x5d5990 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x26, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x26, 4) | inferred |
| 23 | 0x5d5990 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x26, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x26, 4) | inferred |
| 24 | 0x5d5990 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x26, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x26, 4) | inferred |
| 25 | 0x5d5990 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x26, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x26, 4) | inferred |
| 26 | 0x5d5990 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x26, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x26, 4) | inferred |
| 27 | 0x5d5990 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x26, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x26, 4) | inferred |
| 28 | 0x5d5994 | (ram, 0x31a7a0, 8)() |  | (ram, 0x31a7a0, 8) | inferred |
| 29 | 0x5d5994 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x28, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x28, 4) | inferred |
| 30 | 0x5d5994 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x28, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x28, 4) | inferred |
| 31 | 0x5d5994 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x28, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x28, 4) | inferred |
| 32 | 0x5d5994 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x28, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x28, 4) | inferred |
| 33 | 0x5d5994 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x28, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x28, 4) | inferred |
| 34 | 0x5d5994 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x28, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x28, 4) | inferred |
| 35 | 0x5d59a4 | (ram, 0x31bf70, 8)((unique, 0x100000a7, 8)) |  | (ram, 0x31bf70, 8), (unique, 0x100000a7, 8) | inferred |
| 36 | 0x5d59a4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2e, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2e, 4) | inferred |
| 37 | 0x5d59a4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2e, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2e, 4) | inferred |
| 38 | 0x5d59a4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x2e, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x2e, 4) | inferred |
| 39 | 0x5d59a4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x2e, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x2e, 4) | inferred |
| 40 | 0x5d59a4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x2e, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x2e, 4) | inferred |
| 41 | 0x5d59a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2e, 4) | inferred |
| 42 | 0x5d59a4 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 43 | 0x5d59ac | (ram, 0x31bf70, 8)((unique, 0x100000b7, 8)) |  | (ram, 0x31bf70, 8), (unique, 0x100000b7, 8) | inferred |
| 44 | 0x5d59ac | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x37, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x37, 4) | inferred |
| 45 | 0x5d59ac | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x37, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x37, 4) | inferred |
| 46 | 0x5d59ac | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x37, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x37, 4) | inferred |
| 47 | 0x5d59ac | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x37, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x37, 4) | inferred |
| 48 | 0x5d59ac | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x37, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x37, 4) | inferred |
| 49 | 0x5d59ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x37, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x37, 4) | inferred |
| 50 | 0x5d59ac | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 51 | 0x5d59ac | (unique, 0x100000b7, 8) = ptradd((unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 52 | 0x5d59b0 | (ram, 0x320400, 8)() |  | (ram, 0x320400, 8) | inferred |
| 53 | 0x5d59b0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x39, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x39, 4) | inferred |
| 54 | 0x5d59b0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x39, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x39, 4) | inferred |
| 55 | 0x5d59b0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x39, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x39, 4) | inferred |
| 56 | 0x5d59b0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x39, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x39, 4) | inferred |
| 57 | 0x5d59b0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x39, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x39, 4) | inferred |
| 58 | 0x5d59b0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x39, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x39, 4) | inferred |
| 59 | 0x5d59b4 | (ram, 0x323b00, 8)() |  | (ram, 0x323b00, 8) | inferred |
| 60 | 0x5d59b4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x3b, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x3b, 4) | inferred |
| 61 | 0x5d59b4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x3b, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x3b, 4) | inferred |
| 62 | 0x5d59b4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x3b, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x3b, 4) | inferred |
| 63 | 0x5d59b4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x3b, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x3b, 4) | inferred |
| 64 | 0x5d59b4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x3b, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x3b, 4) | inferred |
| 65 | 0x5d59b4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3b, 4) | inferred |
| 66 | 0x5d59c4 | (ram, 0x32fa90, 8)((ram, 0xd9b370, 8)) |  | (ram, 0x32fa90, 8), (ram, 0xd9b370, 8) | inferred |
| 67 | 0x5d59c4 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x42, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x42, 4) | inferred |
| 68 | 0x5d59c4 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x42, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x42, 4) | inferred |
| 69 | 0x5d59c4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x42, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x42, 4) | inferred |
| 70 | 0x5d59c4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x42, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x42, 4) | inferred |
| 71 | 0x5d59c4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x42, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x42, 4) | inferred |
| 72 | 0x5d59c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x42, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x42, 4) | inferred |
| 73 | 0x5d59c8 | (ram, 0x32bf50, 8)() |  | (ram, 0x32bf50, 8) | inferred |
| 74 | 0x5d59c8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x44, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x44, 4) | inferred |
| 75 | 0x5d59c8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x44, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x44, 4) | inferred |
| 76 | 0x5d59c8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x44, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x44, 4) | inferred |
| 77 | 0x5d59c8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x44, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x44, 4) | inferred |
| 78 | 0x5d59c8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x44, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x44, 4) | inferred |
| 79 | 0x5d59c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x44, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x44, 4) | inferred |
| 80 | 0x5d59d0 | (ram, 0x32dcf0, 8)((ram, 0xd9b370, 8), (ram, 0xd9b378, 8)) |  | (ram, 0x32dcf0, 8), (ram, 0xd9b370, 8), (ram, 0xd9b378, 8) | inferred |
| 81 | 0x5d59d0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x4c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x4c, 4) | inferred |
| 82 | 0x5d59d0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x4c, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x4c, 4) | inferred |
| 83 | 0x5d59d0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x4c, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x4c, 4) | inferred |
| 84 | 0x5d59d0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x4c, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x4c, 4) | inferred |
| 85 | 0x5d59d0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x4c, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x4c, 4) | inferred |
| 86 | 0x5d59d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4c, 4) | inferred |
| 87 | 0x5d59d8 | (ram, 0x31bd30, 8)((ram, 0xd9b370, 8)) |  | (ram, 0x31bd30, 8), (ram, 0xd9b370, 8) | inferred |
| 88 | 0x5d59d8 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x50, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x50, 4) | inferred |
| 89 | 0x5d59d8 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x50, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x50, 4) | inferred |
| 90 | 0x5d59d8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x50, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x50, 4) | inferred |
| 91 | 0x5d59d8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x50, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x50, 4) | inferred |
| 92 | 0x5d59d8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x50, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x50, 4) | inferred |
| 93 | 0x5d59d8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 94 | 0x5d59e0 | (ram, 0x325710, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x325710, 8), (ram, 0xd9b378, 8) | inferred |
| 95 | 0x5d59e0 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x54, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x54, 4) | inferred |
| 96 | 0x5d59e0 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x54, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x54, 4) | inferred |
| 97 | 0x5d59e0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x54, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x54, 4) | inferred |
| 98 | 0x5d59e0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x54, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x54, 4) | inferred |
| 99 | 0x5d59e0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x54, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x54, 4) | inferred |
| 100 | 0x5d59e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x54, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x54, 4) | inferred |
| 101 | 0x5d59ec | (ram, 0xd9b370, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b370, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x5d59ec | (ram, 0xd9b378, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b378, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x5d59f4 | (unique, 0x100000a2, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x100000a2, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 104 | 0x5d59f4 | if ((unique, 0x100000a2, 1)) goto (ram, 0x5d5a2c, 1) |  | (ram, 0x5d5a2c, 1), (unique, 0x100000a2, 1) | inferred |
| 105 | 0x5d59f4 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (unique, 0x78c00, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (unique, 0x78c00, 4) | inferred |
| 106 | 0x5d59f4 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 107 | 0x5d59f4 | (ram, 0xcc2458, 8) = phi((ram, 0xcc2458, 8), (ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | inferred |
| 108 | 0x5d59f4 | (ram, 0xcc2460, 8) = phi((ram, 0xcc2460, 8), (ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (ram, 0xcc2460, 8) | inferred |
| 109 | 0x5d59f4 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 110 | 0x5d59f4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 111 | 0x5d59fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (ram, 0x99aa20, 8) | exact |
| 112 | 0x5d5a00 | (ram, 0x331460, 8)((register, 0x4000, 8)) |  | (ram, 0x331460, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x5d5a00 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x6a, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x6a, 4) | inferred |
| 114 | 0x5d5a00 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x6a, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x6a, 4) | inferred |
| 115 | 0x5d5a00 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x6a, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x6a, 4) | inferred |
| 116 | 0x5d5a00 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x6a, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x6a, 4) | inferred |
| 117 | 0x5d5a00 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x6a, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x6a, 4) | inferred |
| 118 | 0x5d5a00 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6a, 4) | inferred |
| 119 | 0x5d5a0c | (unique, 0x78c00, 4) = (ram, 0x99aa1c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa1c, 4), (const, 0x1, 4) | exact |
| 120 | 0x5d5a0c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 121 | 0x5d5a10 | (unique, 0x23700, 8) = ptradd((ram, 0x99aa20, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (ram, 0x99aa20, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5d5a14 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 123 | 0x5d5a18 | (ram, 0x328e30, 8)((ram, 0x99aa20, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (ram, 0x99aa20, 8), (unique, 0x23700, 8), (regi... | inferred |
| 124 | 0x5d5a18 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x7b, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x7b, 4) | inferred |
| 125 | 0x5d5a18 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x7b, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x7b, 4) | inferred |
| 126 | 0x5d5a18 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x7b, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x7b, 4) | inferred |
| 127 | 0x5d5a18 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x7b, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x7b, 4) | inferred |
| 128 | 0x5d5a18 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x7b, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x7b, 4) | inferred |
| 129 | 0x5d5a18 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7b, 4) | inferred |
| 130 | 0x5d5a20 | (unique, 0x78c00, 4) = (ram, 0x99aa1c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa1c, 4), (const, 0x1, 4) | exact |
| 131 | 0x5d5a34 | (ram, 0x320060, 8)() |  | (ram, 0x320060, 8) | inferred |
| 132 | 0x5d5a34 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x5d5a34 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x92, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x92, 4) | inferred |
| 134 | 0x5d5a34 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 135 | 0x5d5a34 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x92, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x92, 4) | inferred |
| 136 | 0x5d5a34 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 137 | 0x5d5a34 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x92, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x92, 4) | inferred |
| 138 | 0x5d5a34 | (ram, 0xcc2458, 8) = copy((ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8) | inferred |
| 139 | 0x5d5a34 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x92, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x92, 4) | inferred |
| 140 | 0x5d5a34 | (ram, 0xcc2460, 8) = copy((ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8) | inferred |
| 141 | 0x5d5a34 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x92, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x92, 4) | inferred |
| 142 | 0x5d5a34 | (ram, 0xd9b370, 8) = copy((ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8) | inferred |
| 143 | 0x5d5a34 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x92, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x92, 4) | inferred |
| 144 | 0x5d5a34 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d595c\n0x5d59f4"]
    BB1["Block 1\n0x5d59f4\n0x5d59f4"]
    BB2["Block 2\n0x5d59f8\n0x5d5a28"]
    BB3["Block 3\n0x5d5a2c\n0x5d5a34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d595c | 0x5d59f4 | 0 | 1 |
| 1 | 0x5d59f4 | 0x5d59f4 | 2 | 2 |
| 2 | 0x5d59f8 | 0x5d5a28 | 1 | 1 |
| 3 | 0x5d5a2c | 0x5d5a34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d595c\n0x5d59f7"]
    BB1["Block 1\n0x5d59f8\n0x5d5a2b"]
    BB2["Block 2\n0x5d5a2c\n0x5d5a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d595c | 0x5d59f7 | 39 |
| 1 | 0x5d59f8 | 0x5d5a2b | 13 |
| 2 | 0x5d5a2c | 0x5d5a37 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x325f10, 8) |
| call_arg | callee: (ram, 0x329ea0, 8) |
| call_arg | callee: (ram, 0x31a7a0, 8) |
| call_arg | callee: (ram, 0x31bf70, 8) |
| call_arg | callee: (ram, 0x31bf70, 8) |
| call_arg | callee: (ram, 0x320400, 8) |
| call_arg | callee: (ram, 0x323b00, 8) |
| call_arg | callee: (ram, 0x32fa90, 8) |
| call_arg | callee: (ram, 0x32bf50, 8) |
| call_arg | callee: (ram, 0x32dcf0, 8) |
| call_arg | callee: (ram, 0x31bd30, 8) |
| call_arg | callee: (ram, 0x325710, 8) |
| call_arg | callee: (ram, 0x331460, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x320060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownRenderWare["ShutdownRenderWare"]
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> ShutdownRenderWare
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    ShutdownRenderWare -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    ShutdownRenderWare -->|"call"| RwMatrixDestroy_callee
    Shutdown_callee["Shutdown"]
    ShutdownRenderWare -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutdownRenderWare -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ShutdownRenderWare -->|"call"| Shutdown_callee
    DeletePlayerSkin_callee["DeletePlayerSkin"]
    ShutdownRenderWare -->|"call"| DeletePlayerSkin_callee
    DeletePlayerSkin_callee["DeletePlayerSkin"]
    ShutdownRenderWare -->|"call"| DeletePlayerSkin_callee
    Shutdown_callee["Shutdown"]
    ShutdownRenderWare -->|"call"| Shutdown_callee
    DestroyDebugFont_callee["DestroyDebugFont"]
    ShutdownRenderWare -->|"call"| DestroyDebugFont_callee
    LightsDestroy_callee["LightsDestroy"]
    ShutdownRenderWare -->|"call"| LightsDestroy_callee
    Shutdown_callee["Shutdown"]
    ShutdownRenderWare -->|"call"| Shutdown_callee
    RpWorldRemoveCamera_callee["RpWorldRemoveCamera"]
    ShutdownRenderWare -->|"call"| RpWorldRemoveCamera_callee
    RpWorldDestroy_callee["RpWorldDestroy"]
    ShutdownRenderWare -->|"call"| RpWorldDestroy_callee
    CameraDestroy_callee["CameraDestroy"]
    ShutdownRenderWare -->|"call"| CameraDestroy_callee
    Unload_callee["Unload"]
    ShutdownRenderWare -->|"call"| Unload_callee
    memmove_callee["memmove"]
    ShutdownRenderWare -->|"call"| memmove_callee
    Close_callee["Close"]
    ShutdownRenderWare -->|"call"| Close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownRenderWare` | `CGame` | `0x330130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x5d5974` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x5d5984` | No | Yes | RwMatrixDestroy |
| `Shutdown` | `CLoadingScreen` | `0x325f10` | `0x5d598c` | No | Yes | Shutdown |
| `Shutdown` | `CHud` | `0x329ea0` | `0x5d5990` | No | Yes | Shutdown |
| `Shutdown` | `CFont` | `0x31a7a0` | `0x5d5994` | No | Yes | Shutdown |
| `DeletePlayerSkin` | `CPlayerInfo` | `0x31bf70` | `0x5d59a4` | No | Yes | DeletePlayerSkin |
| `DeletePlayerSkin` | `CPlayerInfo` | `0x31bf70` | `0x5d59ac` | No | Yes | DeletePlayerSkin |
| `Shutdown` | `CPlayerSkin` | `0x320400` | `0x5d59b0` | No | Yes | Shutdown |
| `DestroyDebugFont` | `—` | `0x323b00` | `0x5d59b4` | No | Yes | DestroyDebugFont |
| `LightsDestroy` | `—` | `0x32fa90` | `0x5d59c4` | No | Yes | LightsDestroy |
| `Shutdown` | `CVisibilityPlugins` | `0x32bf50` | `0x5d59c8` | No | Yes | Shutdown |
| `RpWorldRemoveCamera` | `—` | `0x32dcf0` | `0x5d59d0` | No | Yes | RpWorldRemoveCamera |
| `RpWorldDestroy` | `—` | `0x31bd30` | `0x5d59d8` | No | Yes | RpWorldDestroy |
| `CameraDestroy` | `—` | `0x325710` | `0x5d59e0` | No | Yes | CameraDestroy |
| `Unload` | `TextureDatabaseRuntime` | `0x331460` | `0x5d5a00` | No | Yes | Unload |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x5d5a18` | No | Yes | memmove |
| `Close` | `CPostEffects` | `0x320060` | `0x5d5a34` | No | Yes | Close |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `loaded.dataPtr` | `0x99aa20` | .bss | 111 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949148` | — | — | DATA | No | Yes |
| `0x33013c` | CGame::ShutdownRenderWare | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786b0` | — | — | INDIRECTION | No | Yes |
| `0x8cfbf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::ShutdownRenderWare | CGame | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

