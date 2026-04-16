# Function: `InitialiseRenderWare`

> **Qualified Name:** `CGame::InitialiseRenderWare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b668` |
| **Signature** | `bool InitialiseRenderWare(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x65b668` .. `0x65b837` |

## Function Metadata

**Comment:**

Init_overlay.cpp:530
DWARF DIE: c2e8ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65b668
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool InitialiseRenderWare(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ValidateVersion @ 0x65b85c | (global)
 * CALLEE: Initialise @ 0x327800 | CTxdStore
 * CALLEE: Initialise @ 0x32aeb0 | CVisibilityPlugins
 * CALLEE: Load @ 0x32a6b0 | TextureDatabaseRuntime
 * CALLEE: UseHiDetailPlayer @ 0x329690 | (global)
 * CALLEE: CameraCreate @ 0x65b978 | (global)
 * CALLEE: Init @ 0x65ba30 | CCamera
 * CALLEE: SetRwCamera @ 0x329850 | CCamera
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: CameraSize @ 0x32f3b0 | (global)
 * CALLEE: RpWorldCreate @ 0x331290 | (global)
 * CALLEE: RpWorldAddCamera @ 0x326f60 | (global)
 * CALLEE: LightsCreate @ 0x65bdcc | (global)
 * CALLEE: CreateDebugFont @ 0x3283a0 | (global)
 * CALLEE: Initialise @ 0x65bfec | CFont
 * CALLEE: Initialise @ 0x65c1c8 | CHud
 * CALLEE: Initialise @ 0x32d690 | CPlayerSkin
 * CALLEE: Initialise @ 0x325540 | CPostEffects
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: CameraDestroy @ 0x325710 | (global)
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: /DWARF/babbox.h/RwBBox
pack()
Structure RwBBox {
   0   RwV3d   12   sup   ""
   12   RwV3d   12   i | /DWARF/babbox.h/RwBBox
pack()
Structure RwBBox {
   0   RwV3d   12   sup   ""
   12   RwV3d   12   inf   ""
}
Length: 24 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Init_overlay.cpp:530
   DWARF DIE: c2e8ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::InitialiseRenderWare(void)

{
  bool bVar1;
  char *withName;
  RwBBox local_40;
  
                    /* Unresolved local var: RwBBox bbox@[???] */
  ValidateVersion();
  CTxdStore::Initialise();
  CVisibilityPlugins::Initialise();
  TextureDatabaseRuntime::Load("mobile",false,DF_Default);
  TextureDatabaseRuntime::Load("txd",false,DF_Default);
  TextureDatabaseRuntime::Load("gta3",false,DF_Default);
  TextureDatabaseRuntime::Load("gta_int",false,DF_Default);
  TextureDatabaseRuntime::Load("cutscene",false,DF_Default);
  bVar1 = UseHiDetailPlayer();
  if (bVar1) {
    withName = "playerhi";
  }
  else {
    withName = "player";
  }
  TextureDatabaseRuntime::Load(withName,false,DF_PVR);
  TextureDatabaseRuntime::Load("menu",false,DF_PVR);
  Scene.camera = CameraCreate(RsGlobal.screenWidth,RsGlobal.screenHeight,1);
  bVar1 = false;
  if (Scene.camera != (RwCamera *)0x0) {
    CCamera::Init(&TheCamera);
    CCamera::SetRwCamera(&TheCamera,Scene.camera);
    RwCameraSetFarClipPlane(Scene.camera,2000.0);
    RwCameraSetNearClipPlane(Scene.camera,0.9);
    CameraSize(Scene.camera,(RwRect *)0x0,0.7,1.3333334);
    local_40.inf.y = -10000.0;
    local_40.inf.z = -10000.0;
    local_40.sup.z = 10000.0;
    local_40.inf.x = -10000.0;
    local_40.sup.x = 10000.0;
    local_40.sup.y = 10000.0;
    Scene.world = RpWorldCreate(&local_40);
    if (Scene.world == (RpWorld *)0x0) {
      CameraDestroy(Scene.camera);
      bVar1 = false;
      Scene.camera = (RwCamera *)0x0;
    }
    else {
      RpWorldAddCamera(Scene.world,Scene.camera);
      LightsCreate(Scene.world);
      CreateDebugFont();
      CFont::Initialise();
      CHud::Initialise();
      CPlayerSkin::Initialise();
      CPostEffects::Initialise();
      m_pWorkingMatrix1 = RwMatrixCreate();
      m_pWorkingMatrix2 = RwMatrixCreate();
      bVar1 = true;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65b668` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x65b678` | **CALL** | `` | `(ram, 0x65b85c, 8)` | Direct function call |
| 2 | `0x65b678` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65b678` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65b678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65b678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65b678` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65b678` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65b67c` | **CALL** | `` | `(ram, 0x327800, 8)` | Direct function call |
| 9 | `0x65b67c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65b67c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65b67c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65b67c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65b67c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65b67c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65b680` | **CALL** | `` | `(ram, 0x32aeb0, 8)` | Direct function call |
| 16 | `0x65b680` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65b680` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65b680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65b680` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65b680` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65b680` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65b694` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x1000012d, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 23 | `0x65b694` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65b694` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65b694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65b694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65b694` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65b694` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65b694` | **COPY** | `(unique, 0x1000012d, 8)` | `(const, 0x83adb1, 8)` | Direct copy/assignment of a value |
| 30 | `0x65b6a8` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x10000155, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 31 | `0x65b6a8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65b6a8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65b6a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65b6a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65b6a8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65b6a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65b6a8` | **COPY** | `(unique, 0x10000155, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 38 | `0x65b6bc` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x10000135, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 39 | `0x65b6bc` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65b6bc` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65b6bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65b6bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65b6bc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65b6bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65b6bc` | **COPY** | `(unique, 0x10000135, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 46 | `0x65b6d0` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x1000013d, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 47 | `0x65b6d0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65b6d0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65b6d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65b6d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65b6d0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65b6d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65b6d0` | **COPY** | `(unique, 0x1000013d, 8)` | `(const, 0x83adbd, 8)` | Direct copy/assignment of a value |
| 54 | `0x65b6e4` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x1000014d, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 55 | `0x65b6e4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65b6e4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65b6e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65b6e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65b6e4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65b6e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65b6e4` | **COPY** | `(unique, 0x1000014d, 8)` | `(const, 0x83d53e, 8)` | Direct copy/assignment of a value |
| 62 | `0x65b6e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329690, 8)` | Direct function call |
| 63 | `0x65b6e8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65b6e8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65b6e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65b6e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65b6e8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65b6e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65b6ec` | **CBRANCH** | `` | `(ram, 0x65b6fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x65b6f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8140b2, 8)` | Direct copy/assignment of a value |
| 71 | `0x65b6f8` | **BRANCH** | `` | `(ram, 0x65b704, 1)` | Unconditional jump to target address |
| 72 | `0x65b700` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 73 | `0x65b704` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x65b70c` | **CALL** | `` | `(ram, 0x32a6b0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 75 | `0x65b70c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65b70c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65b70c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65b70c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65b70c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65b70c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65b720` | **CALL** | `` | `(ram, 0x32a6b0, 8), (unique, 0x10000145, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 82 | `0x65b720` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65b720` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65b720` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65b720` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65b720` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65b720` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65b720` | **COPY** | `(unique, 0x10000145, 8)` | `(const, 0x83adc5, 8)` | Direct copy/assignment of a value |
| 89 | `0x65b734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x65b978, 8), (ram, 0xd9b328, 4), (ram, 0xd9b32c, 4), (const, 0...` | Direct function call |
| 90 | `0x65b734` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65b734` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65b734` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65b734` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65b734` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65b734` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65b744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x65b744` | **CBRANCH** | `` | `(ram, 0x65b828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x65b744` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x65b754` | **CALL** | `` | `(ram, 0x65ba30, 8), (unique, 0x1000015d, 8)` | Direct function call |
| 100 | `0x65b754` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65b754` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65b754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65b754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65b754` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65b754` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(register, 0x4000, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65b754` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x65b760` | **CALL** | `` | `(ram, 0x329850, 8), (unique, 0x10000165, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 108 | `0x65b760` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65b760` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65b760` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65b760` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65b760` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65b760` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65b760` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x65b770` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xd9b378, 8), (const, 0x44fa0000, 4)` | Direct function call |
| 116 | `0x65b770` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65b770` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65b770` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65b770` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x65b770` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65b770` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65b780` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3f666666, 4)` | Direct function call |
| 123 | `0x65b780` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65b780` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65b780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65b780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65b780` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65b780` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65b79c` | **CALL** | `` | `(ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (const, 0x3f...` | Direct function call |
| 130 | `0x65b79c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65b79c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65b79c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65b79c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65b79c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x65b79c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65b7b8` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 137 | `0x65b7b8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| 138 | `0x65b7b8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| 139 | `0x65b7bc` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 140 | `0x65b7bc` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 141 | `0x65b7bc` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| 142 | `0x65b7bc` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 143 | `0x65b7bc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 144 | `0x65b7bc` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 145 | `0x65b7c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x331290, 8), (register, 0x8, 8)` | Direct function call |
| 146 | `0x65b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65b7c0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65b7c0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65b7c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65b7c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x65b7c0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65b7c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65b7cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 156 | `0x65b7cc` | **CBRANCH** | `` | `(ram, 0x65b818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x65b7d0` | **CALL** | `` | `(ram, 0x326f60, 8), (register, 0x4000, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 158 | `0x65b7d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65b7d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65b7d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x65b7d0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65b7d0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65b7d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65b7d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65b7d0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(register, 0x4000, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65b7d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x65b7d8` | **CALL** | `` | `(ram, 0x65bdcc, 8), (ram, 0xd9b370, 8)` | Direct function call |
| 168 | `0x65b7d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x65b7d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65b7d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65b7d8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65b7d8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65b7d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x65b7d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x65b7d8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65b7d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x65b7dc` | **CALL** | `` | `(ram, 0x3283a0, 8)` | Direct function call |
| 178 | `0x65b7dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65b7dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65b7dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65b7dc` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65b7dc` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x65b7dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x65b7dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x65b7dc` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x65b7dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65b7e0` | **CALL** | `` | `(ram, 0x65bfec, 8)` | Direct function call |
| 188 | `0x65b7e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65b7e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65b7e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65b7e0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65b7e0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65b7e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65b7e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65b7e0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65b7e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65b7e4` | **CALL** | `` | `(ram, 0x65c1c8, 8)` | Direct function call |
| 198 | `0x65b7e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65b7e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65b7e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65b7e4` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65b7e4` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x65b7e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x65b7e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65b7e4` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65b7e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65b7e8` | **CALL** | `` | `(ram, 0x32d690, 8)` | Direct function call |
| 208 | `0x65b7e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x65b7e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x65b7e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x65b7e8` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x65b7e8` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x65b7e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x65b7e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x65b7e8` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x65b7e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x65b7ec` | **CALL** | `` | `(ram, 0x325540, 8)` | Direct function call |
| 218 | `0x65b7ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x65b7ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x65b7ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x65b7ec` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x65b7ec` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65b7ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65b7ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65b7ec` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x65b7ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x65b7f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 228 | `0x65b7f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x65b7f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x65b7f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x65b7f0` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x65b7f0` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x65b7f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x65b7f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x65b7f0` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x65b7f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x65b800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 238 | `0x65b800` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x65b800` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x65b800` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x65b800` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(register, 0x4000, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x65b800` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x65b800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x65b800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x65b800` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x65b800` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x65b810` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 248 | `0x65b814` | **BRANCH** | `` | `(ram, 0x65b828, 1)` | Unconditional jump to target address |
| 249 | `0x65b81c` | **CALL** | `` | `(ram, 0x325710, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 250 | `0x65b81c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65b81c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65b81c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x65b81c` | **INDIRECT** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x65b81c` | **INDIRECT** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65b81c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65b81c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x65b81c` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(register, 0x4000, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x65b81c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65b820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 260 | `0x65b824` | **COPY** | `(ram, 0xd9b378, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 261 | `0x65b828` | **MULTIEQUAL** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8), (ram, 0xcc2458, 8), (ram, 0xcc2458, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x65b828` | **MULTIEQUAL** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8), (register, 0x4000, 8), (ram, 0xcc2460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x65b828` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x65b828` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x65b828` | **MULTIEQUAL** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x65b828` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(register, 0x4000, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x65b828` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000125, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x65b834` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 269 | `0x65b834` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 270 | `0x65b834` | **COPY** | `(ram, 0xcc2458, 8)` | `(ram, 0xcc2458, 8)` | Direct copy/assignment of a value |
| 271 | `0x65b834` | **COPY** | `(ram, 0xcc2460, 8)` | `(ram, 0xcc2460, 8)` | Direct copy/assignment of a value |
| 272 | `0x65b834` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 273 | `0x65b834` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 274 | `0x65b834` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |
| 275 | `0x65b834` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000125, 1) | ? | — | 1365 | 1368 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 102 | 107 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 524 | 1368 | 844 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1366 | 1368 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1367 | 1368 | 1 |
| withName | (unique, 0x23700, 8) | ? | — | 112 | 544 | 432 |
| withName | (unique, 0x23700, 8) | ? | — | 297 | 544 | 247 |
| withName | (register, 0x4000, 8) | ? | — | 121 | 544 | 423 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 997 | 1384 | 387 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 997 | 999 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 999 | 1000 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1000 | 1001 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1001 | 1002 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1002 | 1003 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1003 | 1004 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1004 | 1005 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1005 | 1006 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1006 | 1007 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1007 | 1007 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 998 | 998 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x65b828 | COPY@0x65b834 |
| withName | (register, 0x4000, 8) | 0x65b704 | CALL@0x65b70c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 39

## Decompiler AST

Nodes: 561 | Edges: 560

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65b668 | — |
| block_1 | BlockNode | B1 | 0x65b6fc | — |
| block_2 | BlockNode | B2 | 0x65b6f0 | — |
| block_3 | BlockNode | B3 | 0x65b704 | — |
| block_4 | BlockNode | B4 | 0x65b748 | — |
| block_5 | BlockNode | B5 | 0x65b818 | — |
| block_6 | BlockNode | B6 | 0x65b7d0 | — |
| block_7 | BlockNode | B7 | 0x65b828 | — |
| stmt_0 | StmtNode | assignment | 0x65b668 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x65b678 | 1 |
| expr_3 | ExprNode | None (ram, 0x65b85c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65b678 | 2 |
| expr_5 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65b678 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65b678 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65b678 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65b678 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65b678 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | call | 0x65b67c | 8 |
| expr_17 | ExprNode | None (ram, 0x327800, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65b67c | 9 |
| expr_19 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65b67c | 10 |
| expr_21 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x17, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65b67c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65b67c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65b67c | 13 |
| expr_27 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x17, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65b67c | 14 |
| expr_29 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x17, 4) | — | — |
| stmt_30 | StmtNode | call | 0x65b680 | 15 |
| expr_31 | ExprNode | None (ram, 0x32aeb0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65b680 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x19, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65b680 | 17 |
| expr_35 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x19, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65b680 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65b680 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65b680 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65b680 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x19, 4) | — | — |
| stmt_44 | StmtNode | call | 0x65b694 | 22 |
| expr_45 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x1000012d, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x65b694 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65b694 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65b694 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x28, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65b694 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65b694 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x28, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65b694 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x28, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65b694 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012d, 8) (const, 0x83adb1, 8) | — | — |
| stmt_60 | StmtNode | call | 0x65b6a8 | 30 |
| expr_61 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x10000155, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x65b6a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65b6a8 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65b6a8 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65b6a8 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65b6a8 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65b6a8 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65b6a8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000155, 8) (const, 0x85451f, 8) | — | — |
| stmt_76 | StmtNode | call | 0x65b6bc | 38 |
| expr_77 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x10000135, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x65b6bc | 39 |
| expr_79 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65b6bc | 40 |
| expr_81 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65b6bc | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65b6bc | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65b6bc | 43 |
| expr_87 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65b6bc | 44 |
| expr_89 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65b6bc | 45 |
| expr_91 | ExprNode | (unique, 0x10000135, 8) (const, 0x83adb8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x65b6d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x1000013d, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x65b6d0 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65b6d0 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65b6d0 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65b6d0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65b6d0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65b6d0 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65b6d0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013d, 8) (const, 0x83adbd, 8) | — | — |
| stmt_108 | StmtNode | call | 0x65b6e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x1000014d, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x65b6e4 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x64, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65b6e4 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x64, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65b6e4 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x64, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65b6e4 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x64, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65b6e4 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x64, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65b6e4 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65b6e4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000014d, 8) (const, 0x83d53e, 8) | — | — |
| stmt_124 | StmtNode | call | 0x65b6e8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x329690, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65b6e8 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65b6e8 | 64 |
| expr_129 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65b6e8 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x66, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65b6e8 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65b6e8 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65b6e8 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x66, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x65b6ec | 69 |
| expr_139 | ExprNode | None (ram, 0x65b6fc, 1), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x65b6f4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (const, 0x8140b2, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x65b6f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x65b704, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x65b700 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (const, 0x85828a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x65b704 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | call | 0x65b70c | 74 |
| expr_149 | ExprNode | None (ram, 0x32a6b0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65b70c | 75 |
| expr_151 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x79, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65b70c | 76 |
| expr_153 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65b70c | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x79, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65b70c | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x79, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65b70c | 79 |
| expr_159 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x79, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65b70c | 80 |
| expr_161 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | call | 0x65b720 | 81 |
| expr_163 | ExprNode | None (ram, 0x32a6b0, 8), (unique, 0x10000145, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x65b720 | 82 |
| expr_165 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x86, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65b720 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x86, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65b720 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x86, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65b720 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x86, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65b720 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x86, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65b720 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x86, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65b720 | 88 |
| expr_177 | ExprNode | (unique, 0x10000145, 8) (const, 0x83adc5, 8) | — | — |
| stmt_178 | StmtNode | call | 0x65b734 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x65b978, 8), (ram, 0xd9b328, 4), (ram, 0xd9b32c,... | — | — |
| stmt_180 | StmtNode | assignment | 0x65b734 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0x94, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65b734 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65b734 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65b734 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x94, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65b734 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x94, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65b734 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65b744 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x65b744 | 97 |
| expr_195 | ExprNode | None (ram, 0x65b828, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x65b744 | 98 |
| expr_197 | ExprNode | (unique, 0x10000125, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | call | 0x65b754 | 99 |
| expr_199 | ExprNode | None (ram, 0x65ba30, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65b754 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xa1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65b754 | 101 |
| expr_203 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xa1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65b754 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65b754 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65b754 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xa1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65b754 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b378, 8) (register, 0x4000, 8), (const, 0xa1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65b754 | 106 |
| expr_213 | ExprNode | (unique, 0x1000015d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_214 | StmtNode | call | 0x65b760 | 107 |
| expr_215 | ExprNode | None (ram, 0x329850, 8), (unique, 0x10000165, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x65b760 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xa6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x65b760 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xa6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65b760 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65b760 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65b760 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xa6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65b760 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65b760 | 114 |
| expr_229 | ExprNode | (unique, 0x10000165, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x65b770 | 115 |
| expr_231 | ExprNode | None (ram, 0x32b960, 8), (ram, 0xd9b378, 8), (const, 0x44fa0000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65b770 | 116 |
| expr_233 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xb1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65b770 | 117 |
| expr_235 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xb1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65b770 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65b770 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65b770 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xb1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65b770 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xb1, 4) | — | — |
| stmt_244 | StmtNode | call | 0x65b780 | 122 |
| expr_245 | ExprNode | None (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3f666666, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x65b780 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65b780 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65b780 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x65b780 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65b780 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xbc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65b780 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xbc, 4) | — | — |
| stmt_258 | StmtNode | call | 0x65b79c | 129 |
| expr_259 | ExprNode | None (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (const, 0x3f333... | — | — |
| stmt_260 | StmtNode | assignment | 0x65b79c | 130 |
| expr_261 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xcf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65b79c | 131 |
| expr_263 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xcf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65b79c | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65b79c | 133 |
| expr_267 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65b79c | 134 |
| expr_269 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xcf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65b79c | 135 |
| expr_271 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xcf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65b7b8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x65b7b8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xc61c4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65b7b8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xc61c4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65b7bc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x65b7bc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x461c4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x65b7bc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0xc61c4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65b7bc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x65b7bc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x461c4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65b7bc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x461c4000, 4) | — | — |
| stmt_290 | StmtNode | call | 0x65b7c0 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x331290, 8), (register, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x65b7c0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65b7c0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65b7c0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65b7c0 | 149 |
| expr_299 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xe1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65b7c0 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xe1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65b7c0 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65b7c0 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x65b7c0 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xe1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65b7c0 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65b7cc | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x65b7cc | 156 |
| expr_313 | ExprNode | None (ram, 0x65b818, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | call | 0x65b7d0 | 157 |
| expr_315 | ExprNode | None (ram, 0x326f60, 8), (register, 0x4000, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x65b7d0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65b7d0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65b7d0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65b7d0 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xe9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65b7d0 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xe9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65b7d0 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65b7d0 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65b7d0 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b370, 8) (register, 0x4000, 8), (const, 0xe9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65b7d0 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe9, 4) | — | — |
| stmt_334 | StmtNode | call | 0x65b7d8 | 167 |
| expr_335 | ExprNode | None (ram, 0x65bdcc, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x65b7d8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xed, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x65b7d8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xed, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65b7d8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xed, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65b7d8 | 171 |
| expr_343 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xed, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65b7d8 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xed, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65b7d8 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xed, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x65b7d8 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xed, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65b7d8 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xed, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65b7d8 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xed, 4) | — | — |
| stmt_354 | StmtNode | call | 0x65b7dc | 177 |
| expr_355 | ExprNode | None (ram, 0x3283a0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x65b7dc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xef, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65b7dc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xef, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65b7dc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xef, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65b7dc | 181 |
| expr_363 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xef, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65b7dc | 182 |
| expr_365 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xef, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x65b7dc | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xef, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x65b7dc | 184 |
| expr_369 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xef, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x65b7dc | 185 |
| expr_371 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xef, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65b7dc | 186 |
| expr_373 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xef, 4) | — | — |
| stmt_374 | StmtNode | call | 0x65b7e0 | 187 |
| expr_375 | ExprNode | None (ram, 0x65bfec, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x65b7e0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x65b7e0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65b7e0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65b7e0 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xf1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65b7e0 | 192 |
| expr_385 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xf1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65b7e0 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65b7e0 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65b7e0 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xf1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65b7e0 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf1, 4) | — | — |
| stmt_394 | StmtNode | call | 0x65b7e4 | 197 |
| expr_395 | ExprNode | None (ram, 0x65c1c8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x65b7e4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65b7e4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x65b7e4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65b7e4 | 201 |
| expr_403 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xf3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65b7e4 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xf3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x65b7e4 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x65b7e4 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65b7e4 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xf3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65b7e4 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf3, 4) | — | — |
| stmt_414 | StmtNode | call | 0x65b7e8 | 207 |
| expr_415 | ExprNode | None (ram, 0x32d690, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x65b7e8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65b7e8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x65b7e8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x65b7e8 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xf5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x65b7e8 | 212 |
| expr_425 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xf5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x65b7e8 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x65b7e8 | 214 |
| expr_429 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65b7e8 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xf5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x65b7e8 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf5, 4) | — | — |
| stmt_434 | StmtNode | call | 0x65b7ec | 217 |
| expr_435 | ExprNode | None (ram, 0x325540, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x65b7ec | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65b7ec | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf7, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65b7ec | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65b7ec | 221 |
| expr_443 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xf7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x65b7ec | 222 |
| expr_445 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xf7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65b7ec | 223 |
| expr_447 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf7, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65b7ec | 224 |
| expr_449 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x65b7ec | 225 |
| expr_451 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xf7, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x65b7ec | 226 |
| expr_453 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf7, 4) | — | — |
| stmt_454 | StmtNode | call | 0x65b7f0 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x65b7f0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x65b7f0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x65b7f0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x65b7f0 | 231 |
| expr_463 | ExprNode | (ram, 0xcc2458, 8) (ram, 0xcc2458, 8), (const, 0xf9, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x65b7f0 | 232 |
| expr_465 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0xf9, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x65b7f0 | 233 |
| expr_467 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf9, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x65b7f0 | 234 |
| expr_469 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf9, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x65b7f0 | 235 |
| expr_471 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0xf9, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x65b7f0 | 236 |
| expr_473 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf9, 4) | — | — |
| stmt_474 | StmtNode | call | 0x65b800 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x65b800 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x100, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x65b800 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x100, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x65b800 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x100, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x65b800 | 241 |
| expr_483 | ExprNode | (ram, 0xcc2458, 8) (register, 0x4000, 8), (const, 0x100, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x65b800 | 242 |
| expr_485 | ExprNode | (ram, 0xcc2460, 8) (ram, 0xcc2460, 8), (const, 0x100, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x65b800 | 243 |
| expr_487 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x100, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x65b800 | 244 |
| expr_489 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x100, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x65b800 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65b668 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x65b678 | (ram, 0x65b85c, 8)() |  | (ram, 0x65b85c, 8) | inferred |
| 2 | 0x65b678 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x15, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x15, 4) | inferred |
| 3 | 0x65b678 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x15, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x15, 4) | inferred |
| 4 | 0x65b678 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15, 4) | inferred |
| 5 | 0x65b678 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15, 4) | inferred |
| 6 | 0x65b678 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x15, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x15, 4) | inferred |
| 7 | 0x65b678 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15, 4) | inferred |
| 8 | 0x65b67c | (ram, 0x327800, 8)() |  | (ram, 0x327800, 8) | inferred |
| 9 | 0x65b67c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x17, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x17, 4) | inferred |
| 10 | 0x65b67c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x17, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x17, 4) | inferred |
| 11 | 0x65b67c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17, 4) | inferred |
| 12 | 0x65b67c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17, 4) | inferred |
| 13 | 0x65b67c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x17, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x17, 4) | inferred |
| 14 | 0x65b67c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17, 4) | inferred |
| 15 | 0x65b680 | (ram, 0x32aeb0, 8)() |  | (ram, 0x32aeb0, 8) | inferred |
| 16 | 0x65b680 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x19, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x19, 4) | inferred |
| 17 | 0x65b680 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x19, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x19, 4) | inferred |
| 18 | 0x65b680 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19, 4) | inferred |
| 19 | 0x65b680 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19, 4) | inferred |
| 20 | 0x65b680 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x19, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x19, 4) | inferred |
| 21 | 0x65b680 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x19, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x19, 4) | inferred |
| 22 | 0x65b694 | (ram, 0x32a6b0, 8)((unique, 0x1000012d, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x1000012d, 8), (const, 0x0, 1), (cons... | inferred |
| 23 | 0x65b694 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x28, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x28, 4) | inferred |
| 24 | 0x65b694 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x28, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x28, 4) | inferred |
| 25 | 0x65b694 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28, 4) | inferred |
| 26 | 0x65b694 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x28, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x28, 4) | inferred |
| 27 | 0x65b694 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x28, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x28, 4) | inferred |
| 28 | 0x65b694 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x28, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x28, 4) | inferred |
| 29 | 0x65b694 | (unique, 0x1000012d, 8) = copy((const, 0x83adb1, 8)) | (unique, 0x1000012d, 8) | (const, 0x83adb1, 8) | inferred |
| 30 | 0x65b6a8 | (ram, 0x32a6b0, 8)((unique, 0x10000155, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x10000155, 8), (const, 0x0, 1), (cons... | inferred |
| 31 | 0x65b6a8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x37, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x37, 4) | inferred |
| 32 | 0x65b6a8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x37, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x37, 4) | inferred |
| 33 | 0x65b6a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x37, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x37, 4) | inferred |
| 34 | 0x65b6a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x37, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x37, 4) | inferred |
| 35 | 0x65b6a8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x37, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x37, 4) | inferred |
| 36 | 0x65b6a8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x37, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x37, 4) | inferred |
| 37 | 0x65b6a8 | (unique, 0x10000155, 8) = copy((const, 0x85451f, 8)) | (unique, 0x10000155, 8) | (const, 0x85451f, 8) | inferred |
| 38 | 0x65b6bc | (ram, 0x32a6b0, 8)((unique, 0x10000135, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x10000135, 8), (const, 0x0, 1), (cons... | inferred |
| 39 | 0x65b6bc | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x46, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x46, 4) | inferred |
| 40 | 0x65b6bc | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x46, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x46, 4) | inferred |
| 41 | 0x65b6bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 42 | 0x65b6bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 43 | 0x65b6bc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x46, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x46, 4) | inferred |
| 44 | 0x65b6bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x46, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x46, 4) | inferred |
| 45 | 0x65b6bc | (unique, 0x10000135, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x10000135, 8) | (const, 0x83adb8, 8) | inferred |
| 46 | 0x65b6d0 | (ram, 0x32a6b0, 8)((unique, 0x1000013d, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x1000013d, 8), (const, 0x0, 1), (cons... | inferred |
| 47 | 0x65b6d0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x55, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x55, 4) | inferred |
| 48 | 0x65b6d0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x55, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x55, 4) | inferred |
| 49 | 0x65b6d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x55, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x55, 4) | inferred |
| 50 | 0x65b6d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x55, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x55, 4) | inferred |
| 51 | 0x65b6d0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x55, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x55, 4) | inferred |
| 52 | 0x65b6d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x55, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x55, 4) | inferred |
| 53 | 0x65b6d0 | (unique, 0x1000013d, 8) = copy((const, 0x83adbd, 8)) | (unique, 0x1000013d, 8) | (const, 0x83adbd, 8) | inferred |
| 54 | 0x65b6e4 | (ram, 0x32a6b0, 8)((unique, 0x1000014d, 8), (const, 0x0, 1), (const, 0x6, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x1000014d, 8), (const, 0x0, 1), (cons... | inferred |
| 55 | 0x65b6e4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x64, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x64, 4) | inferred |
| 56 | 0x65b6e4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x64, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x64, 4) | inferred |
| 57 | 0x65b6e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x64, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x64, 4) | inferred |
| 58 | 0x65b6e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x64, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x64, 4) | inferred |
| 59 | 0x65b6e4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x64, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x64, 4) | inferred |
| 60 | 0x65b6e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x64, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x64, 4) | inferred |
| 61 | 0x65b6e4 | (unique, 0x1000014d, 8) = copy((const, 0x83d53e, 8)) | (unique, 0x1000014d, 8) | (const, 0x83d53e, 8) | inferred |
| 62 | 0x65b6e8 | (register, 0x4000, 1) = (ram, 0x329690, 8)() | (register, 0x4000, 1) | (ram, 0x329690, 8) | inferred |
| 63 | 0x65b6e8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x66, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x66, 4) | inferred |
| 64 | 0x65b6e8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x66, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x66, 4) | inferred |
| 65 | 0x65b6e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x66, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x66, 4) | inferred |
| 66 | 0x65b6e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 67 | 0x65b6e8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x66, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x66, 4) | inferred |
| 68 | 0x65b6e8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x66, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x66, 4) | inferred |
| 69 | 0x65b6ec | if ((register, 0x4000, 1)) goto (ram, 0x65b6fc, 1) |  | (ram, 0x65b6fc, 1), (register, 0x4000, 1) | inferred |
| 70 | 0x65b6f4 | (unique, 0x23700, 8) = copy((const, 0x8140b2, 8)) | (unique, 0x23700, 8) | (const, 0x8140b2, 8) | inferred |
| 71 | 0x65b6f8 | branch((ram, 0x65b704, 1)) |  | (ram, 0x65b704, 1) | inferred |
| 72 | 0x65b700 | (unique, 0x23700, 8) = copy((const, 0x85828a, 8)) | (unique, 0x23700, 8) | (const, 0x85828a, 8) | inferred |
| 73 | 0x65b704 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x65b70c | (ram, 0x32a6b0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x4, 4)) |  | (ram, 0x32a6b0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 75 | 0x65b70c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x79, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x79, 4) | inferred |
| 76 | 0x65b70c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x79, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x79, 4) | inferred |
| 77 | 0x65b70c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x79, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x79, 4) | inferred |
| 78 | 0x65b70c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x79, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x79, 4) | inferred |
| 79 | 0x65b70c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x79, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x79, 4) | inferred |
| 80 | 0x65b70c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x79, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x79, 4) | inferred |
| 81 | 0x65b720 | (ram, 0x32a6b0, 8)((unique, 0x10000145, 8), (const, 0x0, 1), (const, 0x4, 4)) |  | (ram, 0x32a6b0, 8), (unique, 0x10000145, 8), (const, 0x0, 1), (cons... | inferred |
| 82 | 0x65b720 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x86, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x86, 4) | inferred |
| 83 | 0x65b720 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x86, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x86, 4) | inferred |
| 84 | 0x65b720 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x86, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x86, 4) | inferred |
| 85 | 0x65b720 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x86, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x86, 4) | inferred |
| 86 | 0x65b720 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x86, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x86, 4) | inferred |
| 87 | 0x65b720 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x86, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x86, 4) | inferred |
| 88 | 0x65b720 | (unique, 0x10000145, 8) = copy((const, 0x83adc5, 8)) | (unique, 0x10000145, 8) | (const, 0x83adc5, 8) | inferred |
| 89 | 0x65b734 | (register, 0x4000, 8) = (ram, 0x65b978, 8)((ram, 0xd9b328, 4), (ram, 0xd9b32c, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x65b978, 8), (ram, 0xd9b328, 4), (ram, 0xd9b32c, 4), (const,... | inferred |
| 90 | 0x65b734 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x94, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x94, 4) | inferred |
| 91 | 0x65b734 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x94, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x94, 4) | inferred |
| 92 | 0x65b734 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 93 | 0x65b734 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x94, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x94, 4) | inferred |
| 94 | 0x65b734 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x94, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x94, 4) | inferred |
| 95 | 0x65b734 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x94, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x94, 4) | inferred |
| 96 | 0x65b744 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x65b744 | if ((unique, 0x31600, 1)) goto (ram, 0x65b828, 1) |  | (ram, 0x65b828, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x65b744 | (unique, 0x10000125, 1) = copy((const, 0x0, 1)) | (unique, 0x10000125, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x65b754 | (ram, 0x65ba30, 8)((unique, 0x1000015d, 8)) |  | (ram, 0x65ba30, 8), (unique, 0x1000015d, 8) | inferred |
| 100 | 0x65b754 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xa1, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xa1, 4) | inferred |
| 101 | 0x65b754 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xa1, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xa1, 4) | inferred |
| 102 | 0x65b754 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa1, 4) | inferred |
| 103 | 0x65b754 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa1, 4) | inferred |
| 104 | 0x65b754 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xa1, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xa1, 4) | inferred |
| 105 | 0x65b754 | (ram, 0xd9b378, 8) = indirect((register, 0x4000, 8), (const, 0xa1, 4)) | (ram, 0xd9b378, 8) | (register, 0x4000, 8), (const, 0xa1, 4) | inferred |
| 106 | 0x65b754 | (unique, 0x1000015d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 107 | 0x65b760 | (ram, 0x329850, 8)((unique, 0x10000165, 8), (ram, 0xd9b378, 8)) |  | (ram, 0x329850, 8), (unique, 0x10000165, 8), (ram, 0xd9b378, 8) | inferred |
| 108 | 0x65b760 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xa6, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xa6, 4) | inferred |
| 109 | 0x65b760 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xa6, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xa6, 4) | inferred |
| 110 | 0x65b760 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 111 | 0x65b760 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 112 | 0x65b760 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xa6, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xa6, 4) | inferred |
| 113 | 0x65b760 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa6, 4) | inferred |
| 114 | 0x65b760 | (unique, 0x10000165, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000165, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 115 | 0x65b770 | (ram, 0x32b960, 8)((ram, 0xd9b378, 8), (const, 0x44fa0000, 4)) |  | (ram, 0x32b960, 8), (ram, 0xd9b378, 8), (const, 0x44fa0000, 4) | inferred |
| 116 | 0x65b770 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xb1, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xb1, 4) | inferred |
| 117 | 0x65b770 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xb1, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xb1, 4) | inferred |
| 118 | 0x65b770 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb1, 4) | inferred |
| 119 | 0x65b770 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb1, 4) | inferred |
| 120 | 0x65b770 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xb1, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xb1, 4) | inferred |
| 121 | 0x65b770 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb1, 4) | inferred |
| 122 | 0x65b780 | (ram, 0x320f10, 8)((ram, 0xd9b378, 8), (const, 0x3f666666, 4)) |  | (ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3f666666, 4) | inferred |
| 123 | 0x65b780 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xbc, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xbc, 4) | inferred |
| 124 | 0x65b780 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xbc, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xbc, 4) | inferred |
| 125 | 0x65b780 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbc, 4) | inferred |
| 126 | 0x65b780 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbc, 4) | inferred |
| 127 | 0x65b780 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xbc, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xbc, 4) | inferred |
| 128 | 0x65b780 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbc, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbc, 4) | inferred |
| 129 | 0x65b79c | (ram, 0x32f3b0, 8)((ram, 0xd9b378, 8), (const, 0x0, 8), (const, 0x3f333333, 4), (const, 0x3faaaaab, 4)) |  | (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 130 | 0x65b79c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xcf, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xcf, 4) | inferred |
| 131 | 0x65b79c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xcf, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xcf, 4) | inferred |
| 132 | 0x65b79c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcf, 4) | inferred |
| 133 | 0x65b79c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcf, 4) | inferred |
| 134 | 0x65b79c | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xcf, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xcf, 4) | inferred |
| 135 | 0x65b79c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcf, 4) | inferred |
| 136 | 0x65b7b8 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 137 | 0x65b7b8 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xc61c4000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xc61c4000, 4) | inferred |
| 138 | 0x65b7b8 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xc61c4000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xc61c4000, 4) | inferred |
| 139 | 0x65b7bc | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 140 | 0x65b7bc | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x461c4000, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x461c4000, 4) | inferred |
| 141 | 0x65b7bc | (stack, 0xffffffffffffffcc, 4) = copy((const, 0xc61c4000, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0xc61c4000, 4) | inferred |
| 142 | 0x65b7bc | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 143 | 0x65b7bc | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x461c4000, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x461c4000, 4) | inferred |
| 144 | 0x65b7bc | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x461c4000, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x461c4000, 4) | inferred |
| 145 | 0x65b7c0 | (register, 0x4000, 8) = (ram, 0x331290, 8)((register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x331290, 8), (register, 0x8, 8) | inferred |
| 146 | 0x65b7c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe1, 4) | inferred |
| 147 | 0x65b7c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe1, 4) | inferred |
| 148 | 0x65b7c0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4) | inferred |
| 149 | 0x65b7c0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xe1, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xe1, 4) | inferred |
| 150 | 0x65b7c0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xe1, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xe1, 4) | inferred |
| 151 | 0x65b7c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe1, 4) | inferred |
| 152 | 0x65b7c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe1, 4) | inferred |
| 153 | 0x65b7c0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xe1, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xe1, 4) | inferred |
| 154 | 0x65b7c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe1, 4) | inferred |
| 155 | 0x65b7cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x65b7cc | if ((unique, 0x31600, 1)) goto (ram, 0x65b818, 1) |  | (ram, 0x65b818, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x65b7d0 | (ram, 0x326f60, 8)((register, 0x4000, 8), (ram, 0xd9b378, 8)) |  | (ram, 0x326f60, 8), (register, 0x4000, 8), (ram, 0xd9b378, 8) | inferred |
| 158 | 0x65b7d0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe9, 4) | inferred |
| 159 | 0x65b7d0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4) | inferred |
| 160 | 0x65b7d0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe9, 4) | inferred |
| 161 | 0x65b7d0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xe9, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xe9, 4) | inferred |
| 162 | 0x65b7d0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xe9, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xe9, 4) | inferred |
| 163 | 0x65b7d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 164 | 0x65b7d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe9, 4) | inferred |
| 165 | 0x65b7d0 | (ram, 0xd9b370, 8) = indirect((register, 0x4000, 8), (const, 0xe9, 4)) | (ram, 0xd9b370, 8) | (register, 0x4000, 8), (const, 0xe9, 4) | inferred |
| 166 | 0x65b7d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe9, 4) | inferred |
| 167 | 0x65b7d8 | (ram, 0x65bdcc, 8)((ram, 0xd9b370, 8)) |  | (ram, 0x65bdcc, 8), (ram, 0xd9b370, 8) | inferred |
| 168 | 0x65b7d8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xed, 4) | inferred |
| 169 | 0x65b7d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xed, 4) | inferred |
| 170 | 0x65b7d8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xed, 4) | inferred |
| 171 | 0x65b7d8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xed, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xed, 4) | inferred |
| 172 | 0x65b7d8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xed, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xed, 4) | inferred |
| 173 | 0x65b7d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xed, 4) | inferred |
| 174 | 0x65b7d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xed, 4) | inferred |
| 175 | 0x65b7d8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xed, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xed, 4) | inferred |
| 176 | 0x65b7d8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xed, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xed, 4) | inferred |
| 177 | 0x65b7dc | (ram, 0x3283a0, 8)() |  | (ram, 0x3283a0, 8) | inferred |
| 178 | 0x65b7dc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xef, 4) | inferred |
| 179 | 0x65b7dc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xef, 4) | inferred |
| 180 | 0x65b7dc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xef, 4) | inferred |
| 181 | 0x65b7dc | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xef, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xef, 4) | inferred |
| 182 | 0x65b7dc | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xef, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xef, 4) | inferred |
| 183 | 0x65b7dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xef, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xef, 4) | inferred |
| 184 | 0x65b7dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xef, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xef, 4) | inferred |
| 185 | 0x65b7dc | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xef, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xef, 4) | inferred |
| 186 | 0x65b7dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xef, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xef, 4) | inferred |
| 187 | 0x65b7e0 | (ram, 0x65bfec, 8)() |  | (ram, 0x65bfec, 8) | inferred |
| 188 | 0x65b7e0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf1, 4) | inferred |
| 189 | 0x65b7e0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf1, 4) | inferred |
| 190 | 0x65b7e0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf1, 4) | inferred |
| 191 | 0x65b7e0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xf1, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xf1, 4) | inferred |
| 192 | 0x65b7e0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xf1, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xf1, 4) | inferred |
| 193 | 0x65b7e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf1, 4) | inferred |
| 194 | 0x65b7e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf1, 4) | inferred |
| 195 | 0x65b7e0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xf1, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xf1, 4) | inferred |
| 196 | 0x65b7e0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf1, 4) | inferred |
| 197 | 0x65b7e4 | (ram, 0x65c1c8, 8)() |  | (ram, 0x65c1c8, 8) | inferred |
| 198 | 0x65b7e4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf3, 4) | inferred |
| 199 | 0x65b7e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf3, 4) | inferred |
| 200 | 0x65b7e4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf3, 4) | inferred |
| 201 | 0x65b7e4 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xf3, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xf3, 4) | inferred |
| 202 | 0x65b7e4 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xf3, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xf3, 4) | inferred |
| 203 | 0x65b7e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf3, 4) | inferred |
| 204 | 0x65b7e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf3, 4) | inferred |
| 205 | 0x65b7e4 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xf3, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xf3, 4) | inferred |
| 206 | 0x65b7e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf3, 4) | inferred |
| 207 | 0x65b7e8 | (ram, 0x32d690, 8)() |  | (ram, 0x32d690, 8) | inferred |
| 208 | 0x65b7e8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf5, 4) | inferred |
| 209 | 0x65b7e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf5, 4) | inferred |
| 210 | 0x65b7e8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4) | inferred |
| 211 | 0x65b7e8 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xf5, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xf5, 4) | inferred |
| 212 | 0x65b7e8 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xf5, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xf5, 4) | inferred |
| 213 | 0x65b7e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf5, 4) | inferred |
| 214 | 0x65b7e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf5, 4) | inferred |
| 215 | 0x65b7e8 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xf5, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xf5, 4) | inferred |
| 216 | 0x65b7e8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf5, 4) | inferred |
| 217 | 0x65b7ec | (ram, 0x325540, 8)() |  | (ram, 0x325540, 8) | inferred |
| 218 | 0x65b7ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf7, 4) | inferred |
| 219 | 0x65b7ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf7, 4) | inferred |
| 220 | 0x65b7ec | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf7, 4) | inferred |
| 221 | 0x65b7ec | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xf7, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xf7, 4) | inferred |
| 222 | 0x65b7ec | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xf7, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xf7, 4) | inferred |
| 223 | 0x65b7ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 224 | 0x65b7ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf7, 4) | inferred |
| 225 | 0x65b7ec | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xf7, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xf7, 4) | inferred |
| 226 | 0x65b7ec | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf7, 4) | inferred |
| 227 | 0x65b7f0 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 228 | 0x65b7f0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4) | inferred |
| 229 | 0x65b7f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf9, 4) | inferred |
| 230 | 0x65b7f0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf9, 4) | inferred |
| 231 | 0x65b7f0 | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0xf9, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0xf9, 4) | inferred |
| 232 | 0x65b7f0 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0xf9, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0xf9, 4) | inferred |
| 233 | 0x65b7f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf9, 4) | inferred |
| 234 | 0x65b7f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf9, 4) | inferred |
| 235 | 0x65b7f0 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0xf9, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0xf9, 4) | inferred |
| 236 | 0x65b7f0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf9, 4) | inferred |
| 237 | 0x65b800 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 238 | 0x65b800 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x100, 4) | inferred |
| 239 | 0x65b800 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x100, 4) | inferred |
| 240 | 0x65b800 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x100, 4) | inferred |
| 241 | 0x65b800 | (ram, 0xcc2458, 8) = indirect((register, 0x4000, 8), (const, 0x100, 4)) | (ram, 0xcc2458, 8) | (register, 0x4000, 8), (const, 0x100, 4) | inferred |
| 242 | 0x65b800 | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x100, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x100, 4) | inferred |
| 243 | 0x65b800 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x100, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x100, 4) | inferred |
| 244 | 0x65b800 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x100, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x100, 4) | inferred |
| 245 | 0x65b800 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x100, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x100, 4) | inferred |
| 246 | 0x65b800 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x100, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x100, 4) | inferred |
| 247 | 0x65b810 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 248 | 0x65b814 | branch((ram, 0x65b828, 1)) |  | (ram, 0x65b828, 1) | inferred |
| 249 | 0x65b81c | (ram, 0x325710, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x325710, 8), (ram, 0xd9b378, 8) | inferred |
| 250 | 0x65b81c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11f, 4) | inferred |
| 251 | 0x65b81c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11f, 4) | inferred |
| 252 | 0x65b81c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x11f, 4) | inferred |
| 253 | 0x65b81c | (ram, 0xcc2458, 8) = indirect((ram, 0xcc2458, 8), (const, 0x11f, 4)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (const, 0x11f, 4) | inferred |
| 254 | 0x65b81c | (ram, 0xcc2460, 8) = indirect((ram, 0xcc2460, 8), (const, 0x11f, 4)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (const, 0x11f, 4) | inferred |
| 255 | 0x65b81c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11f, 4) | inferred |
| 256 | 0x65b81c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11f, 4) | inferred |
| 257 | 0x65b81c | (ram, 0xd9b370, 8) = indirect((register, 0x4000, 8), (const, 0x11f, 4)) | (ram, 0xd9b370, 8) | (register, 0x4000, 8), (const, 0x11f, 4) | inferred |
| 258 | 0x65b81c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x11f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x11f, 4) | inferred |
| 259 | 0x65b820 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 260 | 0x65b824 | (ram, 0xd9b378, 8) = copy((const, 0x0, 8)) | (ram, 0xd9b378, 8) | (const, 0x0, 8) | inferred |
| 261 | 0x65b828 | (ram, 0xcc2458, 8) = phi((ram, 0xcc2458, 8), (ram, 0xcc2458, 8), (ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8), (ram, 0xcc2458, 8), (ram, 0xcc2458, 8) | inferred |
| 262 | 0x65b828 | (ram, 0xcc2460, 8) = phi((ram, 0xcc2460, 8), (register, 0x4000, 8), (ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8), (register, 0x4000, 8), (ram, 0xcc2460, 8) | inferred |
| 263 | 0x65b828 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 264 | 0x65b828 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 265 | 0x65b828 | (ram, 0xd9b370, 8) = phi((ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (ram, 0xd9b370, 8), (ram, 0xd9b370, 8) | inferred |
| 266 | 0x65b828 | (ram, 0xd9b378, 8) = phi((register, 0x4000, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (register, 0x4000, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 267 | 0x65b828 | (register, 0x4000, 1) = phi((unique, 0x10000125, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000125, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 268 | 0x65b834 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 269 | 0x65b834 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 270 | 0x65b834 | (ram, 0xcc2458, 8) = copy((ram, 0xcc2458, 8)) | (ram, 0xcc2458, 8) | (ram, 0xcc2458, 8) | inferred |
| 271 | 0x65b834 | (ram, 0xcc2460, 8) = copy((ram, 0xcc2460, 8)) | (ram, 0xcc2460, 8) | (ram, 0xcc2460, 8) | inferred |
| 272 | 0x65b834 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 273 | 0x65b834 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 274 | 0x65b834 | (ram, 0xd9b370, 8) = copy((ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8) | inferred |
| 275 | 0x65b834 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x65b668\n0x65b6ec"]
    BB1["Block 1\n0x65b6fc\n0x65b700"]
    BB2["Block 2\n0x65b6f0\n0x65b6f8"]
    BB3["Block 3\n0x65b704\n0x65b744"]
    BB4["Block 4\n0x65b748\n0x65b7cc"]
    BB5["Block 5\n0x65b818\n0x65b824"]
    BB6["Block 6\n0x65b7d0\n0x65b814"]
    BB7["Block 7\n0x65b828\n0x65b834"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b668 | 0x65b6ec | 0 | 2 |
| 1 | 0x65b6fc | 0x65b700 | 1 | 1 |
| 2 | 0x65b6f0 | 0x65b6f8 | 1 | 1 |
| 3 | 0x65b704 | 0x65b744 | 2 | 2 |
| 4 | 0x65b748 | 0x65b7cc | 1 | 2 |
| 5 | 0x65b818 | 0x65b824 | 1 | 1 |
| 6 | 0x65b7d0 | 0x65b814 | 1 | 1 |
| 7 | 0x65b828 | 0x65b834 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x65b668\n0x65b6ef"]
    BB1["Block 1\n0x65b6f0\n0x65b6fb"]
    BB2["Block 2\n0x65b6fc\n0x65b703"]
    BB3["Block 3\n0x65b704\n0x65b747"]
    BB4["Block 4\n0x65b748\n0x65b7cf"]
    BB5["Block 5\n0x65b7d0\n0x65b817"]
    BB6["Block 6\n0x65b818\n0x65b827"]
    BB7["Block 7\n0x65b828\n0x65b837"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65b668 | 0x65b6ef | 34 |
| 1 | 0x65b6f0 | 0x65b6fb | 3 |
| 2 | 0x65b6fc | 0x65b703 | 2 |
| 3 | 0x65b704 | 0x65b747 | 17 |
| 4 | 0x65b748 | 0x65b7cf | 34 |
| 5 | 0x65b7d0 | 0x65b817 | 18 |
| 6 | 0x65b818 | 0x65b827 | 4 |
| 7 | 0x65b828 | 0x65b837 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65b85c, 8) |
| call_arg | callee: (ram, 0x327800, 8) |
| call_arg | callee: (ram, 0x32aeb0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x329690, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x32a6b0, 8) |
| call_arg | callee: (ram, 0x65b978, 8) |
| call_arg | callee: (ram, 0x65ba30, 8) |
| call_arg | callee: (ram, 0x329850, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x32f3b0, 8) |
| call_arg | callee: (ram, 0x331290, 8) |
| call_arg | callee: (ram, 0x326f60, 8) |
| call_arg | callee: (ram, 0x65bdcc, 8) |
| call_arg | callee: (ram, 0x3283a0, 8) |
| call_arg | callee: (ram, 0x65bfec, 8) |
| call_arg | callee: (ram, 0x65c1c8, 8) |
| call_arg | callee: (ram, 0x32d690, 8) |
| call_arg | callee: (ram, 0x325540, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x325710, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseRenderWare["InitialiseRenderWare"]
    GameInit_caller["GameInit"]
    GameInit_caller --> InitialiseRenderWare
    Initialise3D_caller["Initialise3D"]
    Initialise3D_caller --> InitialiseRenderWare
    ValidateVersion_callee["ValidateVersion"]
    InitialiseRenderWare -->|"call"| ValidateVersion_callee
    Initialise_callee["Initialise"]
    InitialiseRenderWare -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseRenderWare -->|"call"| Initialise_callee
    Load_callee["Load"]
    InitialiseRenderWare -->|"call"| Load_callee
    Load_callee["Load"]
    InitialiseRenderWare -->|"call"| Load_callee
    Load_callee["Load"]
    InitialiseRenderWare -->|"call"| Load_callee
    Load_callee["Load"]
    InitialiseRenderWare -->|"call"| Load_callee
    Load_callee["Load"]
    InitialiseRenderWare -->|"call"| Load_callee
    UseHiDetailPlayer_callee["UseHiDetailPlayer"]
    InitialiseRenderWare -->|"call"| UseHiDetailPlayer_callee
    Load_callee["Load"]
    InitialiseRenderWare -->|"call"| Load_callee
    Load_callee["Load"]
    InitialiseRenderWare -->|"call"| Load_callee
    CameraCreate_callee["CameraCreate"]
    InitialiseRenderWare -->|"call"| CameraCreate_callee
    Init_callee["Init"]
    InitialiseRenderWare -->|"call"| Init_callee
    SetRwCamera_callee["SetRwCamera"]
    InitialiseRenderWare -->|"call"| SetRwCamera_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    InitialiseRenderWare -->|"call"| RwCameraSetFarClipPlane_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    InitialiseRenderWare -->|"call"| RwCameraSetNearClipPlane_callee
    CameraSize_callee["CameraSize"]
    InitialiseRenderWare -->|"call"| CameraSize_callee
    RpWorldCreate_callee["RpWorldCreate"]
    InitialiseRenderWare -->|"call"| RpWorldCreate_callee
    RpWorldAddCamera_callee["RpWorldAddCamera"]
    InitialiseRenderWare -->|"call"| RpWorldAddCamera_callee
    LightsCreate_callee["LightsCreate"]
    InitialiseRenderWare -->|"call"| LightsCreate_callee
    CreateDebugFont_callee["CreateDebugFont"]
    InitialiseRenderWare -->|"call"| CreateDebugFont_callee
    Initialise_callee["Initialise"]
    InitialiseRenderWare -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseRenderWare -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseRenderWare -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseRenderWare -->|"call"| Initialise_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    InitialiseRenderWare -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    InitialiseRenderWare -->|"call"| RwMatrixCreate_callee
    CameraDestroy_callee["CameraDestroy"]
    InitialiseRenderWare -->|"call"| CameraDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GameInit` | `—` | `0x65b838` |
| `Initialise3D` | `—` | `0x65b648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ValidateVersion` | `—` | `0x65b85c` | `0x65b678` | No | No |  |
| `Initialise` | `CTxdStore` | `0x327800` | `0x65b67c` | No | Yes | Initialise |
| `Initialise` | `CVisibilityPlugins` | `0x32aeb0` | `0x65b680` | No | Yes | Initialise |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x65b694` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x65b6a8` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x65b6bc` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x65b6d0` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x65b6e4` | No | Yes | Load |
| `UseHiDetailPlayer` | `—` | `0x329690` | `0x65b6e8` | No | Yes | UseHiDetailPlayer |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x65b70c` | No | Yes | Load |
| `Load` | `TextureDatabaseRuntime` | `0x32a6b0` | `0x65b720` | No | Yes | Load |
| `CameraCreate` | `—` | `0x65b978` | `0x65b734` | No | No |  |
| `Init` | `CCamera` | `0x65ba30` | `0x65b754` | No | No |  |
| `SetRwCamera` | `CCamera` | `0x329850` | `0x65b760` | No | Yes | SetRwCamera |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x65b770` | No | Yes | RwCameraSetFarClipPlane |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x65b780` | No | Yes | RwCameraSetNearClipPlane |
| `CameraSize` | `—` | `0x32f3b0` | `0x65b79c` | No | Yes | CameraSize |
| `RpWorldCreate` | `—` | `0x331290` | `0x65b7c0` | No | Yes | RpWorldCreate |
| `RpWorldAddCamera` | `—` | `0x326f60` | `0x65b7d0` | No | Yes | RpWorldAddCamera |
| `LightsCreate` | `—` | `0x65bdcc` | `0x65b7d8` | No | No |  |
| `CreateDebugFont` | `—` | `0x3283a0` | `0x65b7dc` | No | Yes | CreateDebugFont |
| `Initialise` | `CFont` | `0x65bfec` | `0x65b7e0` | No | No |  |
| `Initialise` | `CHud` | `0x65c1c8` | `0x65b7e4` | No | No |  |
| `Initialise` | `CPlayerSkin` | `0x32d690` | `0x65b7e8` | No | Yes | Initialise |
| `Initialise` | `CPostEffects` | `0x325540` | `0x65b7ec` | No | Yes | Initialise |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x65b7f0` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x65b800` | No | Yes | RwMatrixCreate |
| `CameraDestroy` | `—` | `0x325710` | `0x65b81c` | No | Yes | CameraDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b620` | — | — | INDIRECTION | No | Yes |
| `0x8dc758` | — | — | DATA | No | Yes |
| `0x65b658` | Initialise3D | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b84c` | GameInit | — | UNCONDITIONAL_CALL | Yes | Yes |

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

