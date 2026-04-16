# Function: `StoreCarLightShadow`

> **Qualified Name:** `CShadows::StoreCarLightShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7de444` |
| **Signature** | `void StoreCarLightShadow(CVehicle * pCar, Int32 ID, RwTexture * pTexture, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, UInt8 Red, UInt8 Green, UInt8 Blue, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x7de444` .. `0x7de5c3` |

## Function Metadata

**Comment:**

Shadows.cpp:1030
DWARF DIE: 127ce4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7de444
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreCarLightShadow(CVehicle * pCar, Int32 ID, RwTexture * pTexture, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, UInt8 Red, UInt8 Green, UInt8 Blue, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: StoreStaticShadow @ 0x7dd6a4 | CShadows
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Shadows.cpp:1030
   DWARF DIE: 127ce4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::StoreCarLightShadow
               (CVehicle *pCar,Int32 ID,RwTexture *pTexture,CVector *pShadowPos,float ForwardX,
               float ForwardY,float SideX,float SideY,UInt8 Red,UInt8 Green,UInt8 Blue,float Radius)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  CVehicle *pCVar3;
  CPlayerPed *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: CVector CamPos@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: bool bRenderAlways@[???] */
  sVar2 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if ((((sVar2 == 1) || (sVar2 == 0x25)) || (CCutsceneMgr::ms_running)) ||
     ((pCar->m_baseVehicleType != 9 ||
      (((pCVar3 = FindPlayerVehicle(-1,false), pCVar3 == pCar &&
        (pCVar4 = FindPlayerPed(-1), pCVar4 != (CPlayerPed *)0x0)) &&
       ((pCar[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_EmittedVolume != 0.0 ||
        (pCar[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_RollOffFactor != 0.0))))))
     )) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    uVar5 = (pShadowPos->super_RwV3d).x;
    uVar6 = (pShadowPos->super_RwV3d).y;
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar7 = (pCVar1->m_translate).super_RwV3d.x;
    uVar8 = (pCVar1->m_translate).super_RwV3d.y;
    if (-Radius < ((float)uVar5 - (float)uVar7) * TheCamera.CamFrontXNorm +
                  ((float)uVar6 - (float)uVar8) * TheCamera.CamFrontYNorm) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float Dist@[???] */
      StoreStaticShadow((long)&(pCar->super_CPhysical).super_CEntity.super_CPlaceable.
                               _vptr_CPlaceable + (long)ID,'\x02',pTexture,pShadowPos,ForwardX,
                        ForwardY,SideX,SideY,0x80,Red,Green,Blue,6.0,1.0,0.0,false,0.05);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7de480` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7de494` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x7de494` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7de494` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000006b, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7de494` | **PTRADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7de494` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000103, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7de4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 7 | `0x7de4b8` | **CBRANCH** | `` | `(ram, 0x7de518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7de4bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| 9 | `0x7de4c0` | **CBRANCH** | `` | `(ram, 0x7de518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7de4d0` | **CBRANCH** | `` | `(ram, 0x7de518, 1), (ram, 0xca8925, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7de4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7de4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7de4d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7de4dc` | **CBRANCH** | `` | `(ram, 0x7de518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7de4e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 16 | `0x7de4e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7de4e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7de4e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7de4e8` | **INDIRECT** | `(ram, 0xcba9b0, 8)` | `(ram, 0xcba9b0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7de4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 21 | `0x7de4f0` | **CBRANCH** | `` | `(ram, 0x7de59c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7de4f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 23 | `0x7de4f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7de4f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7de4f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7de4f8` | **INDIRECT** | `(ram, 0xcba9b0, 8)` | `(ram, 0xcba9b0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7de4fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7de4fc` | **CBRANCH** | `` | `(ram, 0x7de59c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7de500` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x7de500` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7de500` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7de500` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7de500` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000113, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7de500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7de504` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 36 | `0x7de508` | **CBRANCH** | `` | `(ram, 0x7de518, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7de50c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x7de50c` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7de50c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7de50c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7de50c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000123, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7de50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7de510` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 44 | `0x7de514` | **CBRANCH** | `` | `(ram, 0x7de59c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7de518` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7de518` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7de518` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7de518` | **MULTIEQUAL** | `(ram, 0xcba9b0, 8)` | `(ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7de51c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7de51c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7de51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7de520` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7de520` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7de520` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7de520` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7de520` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 57 | `0x7de520` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 58 | `0x7de528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7de52c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x7de530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7de530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000203, 8), (unique, 0x1000020b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7de530` | **COPY** | `(unique, 0x10000203, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x7de530` | **COPY** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000213, 8)` | Direct copy/assignment of a value |
| 64 | `0x7de530` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x7de534` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7de534` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7de534` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7de534` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7de534` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7de534` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7de534` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 72 | `0x7de534` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 73 | `0x7de538` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021f, 4)` | Floating-point subtraction |
| 74 | `0x7de538` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4)` | Floating-point subtraction |
| 75 | `0x7de538` | **CAST** | `(unique, 0x1000021b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 76 | `0x7de538` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 77 | `0x7de538` | **CAST** | `(unique, 0x10000223, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 78 | `0x7de538` | **CAST** | `(unique, 0x10000227, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 79 | `0x7de53c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x7de53c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 81 | `0x7de53c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0xcba9b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x7de53c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0xcba9b0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x7de540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 84 | `0x7de544` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 85 | `0x7de54c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 86 | `0x7de54c` | **CBRANCH** | `` | `(ram, 0x7de59c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7de558` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x7de558` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7de558` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7de558` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7de558` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7de558` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000022b, 8), (unique, 0xb700, 8)` | Integer addition |
| 93 | `0x7de558` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 94 | `0x7de598` | **CALL** | `` | `(ram, 0x7dd6a4, 8), (unique, 0x22800, 8), (const, 0x2, 1), (register,...` | Direct function call |
| 95 | `0x7de598` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7de598` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7de598` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7de598` | **INDIRECT** | `(ram, 0xcba9b0, 8)` | `(ram, 0xcba9b0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7de59c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7de59c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7de59c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7de59c` | **MULTIEQUAL** | `(ram, 0xcba9b0, 8)` | `(ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7de5c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x7de5c0` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 105 | `0x7de5c0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 106 | `0x7de5c0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 107 | `0x7de5c0` | **COPY** | `(ram, 0xcba9b0, 8)` | `(ram, 0xcba9b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Red | (register, 0x4020, 1) | ? | — | 326 | 326 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 326 | 326 | 0 |
| Blue | (register, 0x4030, 1) | ? | — | 326 | 326 | 0 |
| Green | (register, 0x4028, 1) | ? | — | 326 | 326 | 0 |
| Radius | (register, 0x5080, 4) | ? | — | 249 | 249 | 0 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 67 | 98 | 31 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 461 | 1159 | 698 |
| pCVar1 | (unique, 0x10000203, 8) | ? | — | 461 | 1165 | 704 |
| pCVar1 | (unique, 0x1000020b, 8) | ? | — | 461 | 1166 | 705 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 145 | 146 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 131 | 136 | 5 |
| uVar6 | (register, 0x5004, 4) | ? | — | 1155 | 1170 | 15 |
| uVar5 | (register, 0x5000, 4) | ? | — | 1154 | 1168 | 14 |
| uVar8 | (register, 0x5024, 4) | ? | — | 1164 | 1171 | 7 |
| uVar7 | (register, 0x5020, 4) | ? | — | 1163 | 1169 | 6 |
| pCar | (register, 0x4000, 8) | ? | — | 136 | 1115 | 979 |
| pTexture | (register, 0x4010, 8) | ? | — | 326 | 326 | 0 |
| ID | (register, 0x4008, 4) | ? | — | 276 | 276 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 326 | 326 | 0 |
| pShadowPos | (register, 0x4018, 8) | ? | — | 326 | 1151 | 825 |
| SideX | (register, 0x5040, 4) | ? | — | 326 | 326 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 326 | 326 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Red | typedef UInt8 uchar | 1 |
| SideY | float | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |
| Radius | float | 1 |
| pCar | CVehicle * | 1 |
| pTexture | RwTexture * | 1 |
| ID | typedef Int32 sdword | 1 |
| ForwardX | float | 1 |
| pShadowPos | CVector * | 1 |
| SideX | float | 1 |
| ForwardY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7de530 | PTRSUB@0x7de534, PTRSUB@0x7de534 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 40

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7de444 | — |
| block_1 | BlockNode | B1 | 0x7de4bc | — |
| block_2 | BlockNode | B2 | 0x7de4c4 | — |
| block_3 | BlockNode | B3 | 0x7de4d4 | — |
| block_4 | BlockNode | B4 | 0x7de4e0 | — |
| block_5 | BlockNode | B5 | 0x7de4f4 | — |
| block_6 | BlockNode | B6 | 0x7de500 | — |
| block_7 | BlockNode | B7 | 0x7de50c | — |
| block_8 | BlockNode | B8 | 0x7de518 | — |
| block_9 | BlockNode | B9 | 0x7de530 | — |
| block_10 | BlockNode | B10 | 0x7de530 | — |
| block_11 | BlockNode | B11 | 0x7de550 | — |
| block_12 | BlockNode | B12 | 0x7de59c | — |
| stmt_0 | StmtNode | assignment | 0x7de480 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7de494 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7de494 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7de494 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000006b, 8), (const, 0x178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7de494 | 4 |
| expr_9 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000f3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x7de494 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000103, 8), (const, 0xe, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7de4b0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x7de4b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7de518, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7de4bc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x25, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7de4c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7de518, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7de4d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7de518, 1), (ram, 0xca8925, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7de4d4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7de4d4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7de4d8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7de4dc | 14 |
| expr_29 | ExprNode | None (ram, 0x7de518, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7de4e8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_32 | StmtNode | assignment | 0x7de4e8 | 16 |
| expr_33 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x83, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7de4e8 | 17 |
| expr_35 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x83, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7de4e8 | 18 |
| expr_37 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x83, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7de4e8 | 19 |
| expr_39 | ExprNode | (ram, 0xcba9b0, 8) (ram, 0xcba9b0, 8), (const, 0x83, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7de4ec | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7de4f0 | 21 |
| expr_43 | ExprNode | None (ram, 0x7de59c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7de4f8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7de4f8 | 23 |
| expr_47 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x91, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7de4f8 | 24 |
| expr_49 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x91, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7de4f8 | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x91, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7de4f8 | 26 |
| expr_53 | ExprNode | (ram, 0xcba9b0, 8) (ram, 0xcba9b0, 8), (const, 0x91, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7de4fc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7de4fc | 28 |
| expr_57 | ExprNode | None (ram, 0x7de59c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7de500 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7de500 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_62 | StmtNode | assignment | 0x7de500 | 31 |
| expr_63 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x198, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7de500 | 32 |
| expr_65 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7de500 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000113, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7de500 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7de504 | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7de508 | 36 |
| expr_73 | ExprNode | None (ram, 0x7de518, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | load | 0x7de50c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7de50c | 38 |
| expr_77 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_78 | StmtNode | assignment | 0x7de50c | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x198, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7de50c | 40 |
| expr_81 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7de50c | 41 |
| expr_83 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000123, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7de50c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7de510 | 43 |
| expr_87 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7de514 | 44 |
| expr_89 | ExprNode | None (ram, 0x7de59c, 1), (register, 0x101, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7de518 | 45 |
| expr_91 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_92 | StmtNode | assignment | 0x7de518 | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x7de518 | 47 |
| expr_95 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_96 | StmtNode | assignment | 0x7de518 | 48 |
| expr_97 | ExprNode | (ram, 0xcba9b0, 8) (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x7de51c | 49 |
| expr_99 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7de51c | 50 |
| expr_101 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7de51c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7de520 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7de520 | 53 |
| expr_107 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7de520 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7de520 | 55 |
| expr_111 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7de520 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7de520 | 57 |
| expr_115 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7de528 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7de52c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7de530 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7de530 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7de530 | 62 |
| expr_125 | ExprNode | (unique, 0x10000203, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7de530 | 63 |
| expr_127 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000213, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7de530 | 64 |
| expr_129 | ExprNode | (unique, 0x10000213, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7de534 | 65 |
| expr_131 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7de534 | 66 |
| expr_133 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7de534 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7de534 | 68 |
| expr_137 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7de534 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7de534 | 70 |
| expr_141 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7de534 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7de534 | 72 |
| expr_145 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7de538 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x1000021b, 4), (unique, 0x1000021f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7de538 | 74 |
| expr_149 | ExprNode | (register, 0x5004, 4) (unique, 0x10000223, 4), (unique, 0x10000227, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7de538 | 75 |
| expr_151 | ExprNode | (unique, 0x1000021b, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7de538 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021f, 4) (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7de538 | 77 |
| expr_155 | ExprNode | (unique, 0x10000223, 4) (register, 0x5004, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7de538 | 78 |
| expr_157 | ExprNode | (unique, 0x10000227, 4) (register, 0x5024, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7de53c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7de53c | 80 |
| expr_161 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7de53c | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (ram, 0xcba9b0, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7de53c | 82 |
| expr_165 | ExprNode | (register, 0x5044, 4) (ram, 0xcba9b0, 8), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7de540 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7de544 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7de54c | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7de54c | 86 |
| expr_173 | ExprNode | None (ram, 0x7de59c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7de558 | 87 |
| expr_175 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7de558 | 88 |
| expr_177 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7de558 | 89 |
| expr_179 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7de558 | 90 |
| expr_181 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7de558 | 91 |
| expr_183 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7de558 | 92 |
| expr_185 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000022b, 8), (unique, 0xb700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7de558 | 93 |
| expr_187 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_188 | StmtNode | call | 0x7de598 | 94 |
| expr_189 | ExprNode | None (ram, 0x7dd6a4, 8), (unique, 0x22800, 8), (const, 0x2, 1), (register, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x7de598 | 95 |
| expr_191 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x146, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7de598 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x146, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7de598 | 97 |
| expr_195 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x146, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7de598 | 98 |
| expr_197 | ExprNode | (ram, 0xcba9b0, 8) (ram, 0xcba9b0, 8), (const, 0x146, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7de59c | 99 |
| expr_199 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_200 | StmtNode | assignment | 0x7de59c | 100 |
| expr_201 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_202 | StmtNode | assignment | 0x7de59c | 101 |
| expr_203 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_204 | StmtNode | assignment | 0x7de59c | 102 |
| expr_205 | ExprNode | (ram, 0xcba9b0, 8) (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8)... | — | — |
| stmt_206 | StmtNode | return | 0x7de5c0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7de5c0 | 104 |
| expr_209 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7de5c0 | 105 |
| expr_211 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7de5c0 | 106 |
| expr_213 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7de5c0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba9b0, 8) (ram, 0xcba9b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7de480 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 1 | 0x7de494 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x7de494 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 3 | 0x7de494 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x178, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000006b, 8), (const, 0x178, 8) | inferred |
| 4 | 0x7de494 | (unique, 0x10000103, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 5 | 0x7de494 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000103, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000103, 8), (const, 0xe, 8) | inferred |
| 6 | 0x7de4b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 7 | 0x7de4b8 | if ((register, 0x108, 1)) goto (ram, 0x7de518, 1) |  | (ram, 0x7de518, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7de4bc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x25, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x25, 2) | inferred |
| 9 | 0x7de4c0 | if ((register, 0x108, 1)) goto (ram, 0x7de518, 1) |  | (ram, 0x7de518, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7de4d0 | if ((ram, 0xca8925, 1)) goto (ram, 0x7de518, 1) |  | (ram, 0x7de518, 1), (ram, 0xca8925, 1) | inferred |
| 11 | 0x7de4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7de4d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 13 | 0x7de4d8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 14 | 0x7de4dc | if ((register, 0x108, 1)) goto (ram, 0x7de518, 1) |  | (ram, 0x7de518, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7de4e8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 16 | 0x7de4e8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x83, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x83, 4) | inferred |
| 17 | 0x7de4e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x83, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x83, 4) | inferred |
| 18 | 0x7de4e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x83, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x83, 4) | inferred |
| 19 | 0x7de4e8 | (ram, 0xcba9b0, 8) = indirect((ram, 0xcba9b0, 8), (const, 0x83, 4)) | (ram, 0xcba9b0, 8) | (ram, 0xcba9b0, 8), (const, 0x83, 4) | inferred |
| 20 | 0x7de4ec | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x7de4f0 | if ((register, 0x108, 1)) goto (ram, 0x7de59c, 1) |  | (ram, 0x7de59c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7de4f8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 23 | 0x7de4f8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x91, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x91, 4) | inferred |
| 24 | 0x7de4f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x91, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x91, 4) | inferred |
| 25 | 0x7de4f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x91, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x91, 4) | inferred |
| 26 | 0x7de4f8 | (ram, 0xcba9b0, 8) = indirect((ram, 0xcba9b0, 8), (const, 0x91, 4)) | (ram, 0xcba9b0, 8) | (ram, 0xcba9b0, 8), (const, 0x91, 4) | inferred |
| 27 | 0x7de4fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7de4fc | if ((unique, 0x31600, 1)) goto (ram, 0x7de59c, 1) |  | (ram, 0x7de59c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x7de500 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x7de500 | (unique, 0x1000008b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 31 | 0x7de500 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x198, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x198, 8) | inferred |
| 32 | 0x7de500 | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7de500 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x10, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000113, 8), (const, 0x10, 8) | inferred |
| 34 | 0x7de500 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x20, 8) | inferred |
| 35 | 0x7de504 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x7de508 | if ((register, 0x101, 1)) goto (ram, 0x7de518, 1) |  | (ram, 0x7de518, 1), (register, 0x101, 1) | inferred |
| 37 | 0x7de50c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x7de50c | (unique, 0x100000a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 39 | 0x7de50c | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x198, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x198, 8) | inferred |
| 40 | 0x7de50c | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7de50c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x10, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000123, 8), (const, 0x10, 8) | inferred |
| 42 | 0x7de50c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x24, 8) | inferred |
| 43 | 0x7de510 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x7de514 | if ((register, 0x101, 1)) goto (ram, 0x7de59c, 1) |  | (ram, 0x7de59c, 1), (register, 0x101, 1) | inferred |
| 45 | 0x7de518 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 46 | 0x7de518 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 47 | 0x7de518 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 48 | 0x7de518 | (ram, 0xcba9b0, 8) = phi((ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8)) | (ram, 0xcba9b0, 8) | (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0... | inferred |
| 49 | 0x7de51c | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 50 | 0x7de51c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7de51c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 52 | 0x7de520 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7de520 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7de520 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7de520 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x4, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7de520 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 57 | 0x7de520 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 58 | 0x7de528 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 59 | 0x7de52c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7de530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x7de530 | (unique, 0x3b500, 8) = phi((unique, 0x10000203, 8), (unique, 0x1000020b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | inferred |
| 62 | 0x7de530 | (unique, 0x10000203, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000203, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x7de530 | (unique, 0x1000020b, 8) = copy((unique, 0x10000213, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000213, 8) | inferred |
| 64 | 0x7de530 | (unique, 0x10000213, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000213, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x7de534 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7de534 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7de534 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7de534 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7de534 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7de534 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7de534 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 72 | 0x7de534 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 73 | 0x7de538 | (register, 0x5000, 4) = float_sub((unique, 0x1000021b, 4), (unique, 0x1000021f, 4)) | (register, 0x5000, 4) | (unique, 0x1000021b, 4), (unique, 0x1000021f, 4) | inferred |
| 74 | 0x7de538 | (register, 0x5004, 4) = float_sub((unique, 0x10000223, 4), (unique, 0x10000227, 4)) | (register, 0x5004, 4) | (unique, 0x10000223, 4), (unique, 0x10000227, 4) | inferred |
| 75 | 0x7de538 | (unique, 0x1000021b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000021b, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x7de538 | (unique, 0x1000021f, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000021f, 4) | (register, 0x5020, 4) | inferred |
| 77 | 0x7de538 | (unique, 0x10000223, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000223, 4) | (register, 0x5004, 4) | inferred |
| 78 | 0x7de538 | (unique, 0x10000227, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000227, 4) | (register, 0x5024, 4) | inferred |
| 79 | 0x7de53c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x7de53c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 81 | 0x7de53c | (register, 0x5040, 4) = subpiece((ram, 0xcba9b0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (ram, 0xcba9b0, 8), (const, 0x0, 4) | inferred |
| 82 | 0x7de53c | (register, 0x5044, 4) = subpiece((ram, 0xcba9b0, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (ram, 0xcba9b0, 8), (const, 0x4, 4) | inferred |
| 83 | 0x7de540 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 84 | 0x7de544 | (register, 0x5020, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4) | inferred |
| 85 | 0x7de54c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x7de54c | if ((unique, 0x2b00, 1)) goto (ram, 0x7de59c, 1) |  | (ram, 0x7de59c, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x7de558 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 88 | 0x7de558 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7de558 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7de558 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7de558 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7de558 | (unique, 0x22800, 8) = (unique, 0x1000022b, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x1000022b, 8), (unique, 0xb700, 8) | exact |
| 93 | 0x7de558 | (unique, 0x1000022b, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001a3, 8) | inferred |
| 94 | 0x7de598 | (ram, 0x7dd6a4, 8)((unique, 0x22800, 8), (const, 0x2, 1), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (const, 0x80, 2), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (const, 0x40c00000, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3d4ccccd, 4)) |  | (ram, 0x7dd6a4, 8), (unique, 0x22800, 8), (const, 0x2, 1), (registe... | inferred |
| 95 | 0x7de598 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x146, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x146, 4) | inferred |
| 96 | 0x7de598 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x146, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x146, 4) | inferred |
| 97 | 0x7de598 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x146, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x146, 4) | inferred |
| 98 | 0x7de598 | (ram, 0xcba9b0, 8) = indirect((ram, 0xcba9b0, 8), (const, 0x146, 4)) | (ram, 0xcba9b0, 8) | (ram, 0xcba9b0, 8), (const, 0x146, 4) | inferred |
| 99 | 0x7de59c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 100 | 0x7de59c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 101 | 0x7de59c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 102 | 0x7de59c | (ram, 0xcba9b0, 8) = phi((ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8)) | (ram, 0xcba9b0, 8) | (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0xcba9b0, 8), (ram, 0... | inferred |
| 103 | 0x7de5c0 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x7de5c0 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 105 | 0x7de5c0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 106 | 0x7de5c0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 107 | 0x7de5c0 | (ram, 0xcba9b0, 8) = copy((ram, 0xcba9b0, 8)) | (ram, 0xcba9b0, 8) | (ram, 0xcba9b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7de444\n0x7de4b8"]
    BB1["Block 1\n0x7de4bc\n0x7de4c0"]
    BB2["Block 2\n0x7de4c4\n0x7de4d0"]
    BB3["Block 3\n0x7de4d4\n0x7de4dc"]
    BB4["Block 4\n0x7de4e0\n0x7de4f0"]
    BB5["Block 5\n0x7de4f4\n0x7de4fc"]
    BB6["Block 6\n0x7de500\n0x7de508"]
    BB7["Block 7\n0x7de50c\n0x7de514"]
    BB8["Block 8\n0x7de518\n0x7de530"]
    BB9["Block 9\n0x7de530\n0x7de530"]
    BB10["Block 10\n0x7de530\n0x7de54c"]
    BB11["Block 11\n0x7de550\n0x7de598"]
    BB12["Block 12\n0x7de59c\n0x7de5c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7de444 | 0x7de4b8 | 0 | 2 |
| 1 | 0x7de4bc | 0x7de4c0 | 1 | 2 |
| 2 | 0x7de4c4 | 0x7de4d0 | 1 | 2 |
| 3 | 0x7de4d4 | 0x7de4dc | 1 | 2 |
| 4 | 0x7de4e0 | 0x7de4f0 | 1 | 2 |
| 5 | 0x7de4f4 | 0x7de4fc | 1 | 2 |
| 6 | 0x7de500 | 0x7de508 | 1 | 2 |
| 7 | 0x7de50c | 0x7de514 | 1 | 2 |
| 8 | 0x7de518 | 0x7de530 | 6 | 2 |
| 9 | 0x7de530 | 0x7de530 | 1 | 1 |
| 10 | 0x7de530 | 0x7de54c | 2 | 2 |
| 11 | 0x7de550 | 0x7de598 | 1 | 1 |
| 12 | 0x7de59c | 0x7de5c0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7de444\n0x7de4bb"]
    BB1["Block 1\n0x7de4bc\n0x7de4c3"]
    BB2["Block 2\n0x7de4c4\n0x7de4d3"]
    BB3["Block 3\n0x7de4d4\n0x7de4df"]
    BB4["Block 4\n0x7de4e0\n0x7de4f3"]
    BB5["Block 5\n0x7de4f4\n0x7de4ff"]
    BB6["Block 6\n0x7de500\n0x7de50b"]
    BB7["Block 7\n0x7de50c\n0x7de517"]
    BB8["Block 8\n0x7de518\n0x7de54f"]
    BB9["Block 9\n0x7de550\n0x7de59b"]
    BB10["Block 10\n0x7de59c\n0x7de5c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7de444 | 0x7de4bb | 30 |
| 1 | 0x7de4bc | 0x7de4c3 | 2 |
| 2 | 0x7de4c4 | 0x7de4d3 | 4 |
| 3 | 0x7de4d4 | 0x7de4df | 3 |
| 4 | 0x7de4e0 | 0x7de4f3 | 5 |
| 5 | 0x7de4f4 | 0x7de4ff | 3 |
| 6 | 0x7de500 | 0x7de50b | 3 |
| 7 | 0x7de50c | 0x7de517 | 3 |
| 8 | 0x7de518 | 0x7de54f | 14 |
| 9 | 0x7de550 | 0x7de59b | 19 |
| 10 | 0x7de59c | 0x7de5c3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Red | typedef UInt8 uchar |
| parameter | SideY | float |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |
| parameter | Radius | float |
| parameter | pCar | CVehicle * |
| parameter | pTexture | RwTexture * |
| parameter | ID | typedef Int32 sdword |
| parameter | ForwardX | float |
| parameter | pShadowPos | CVector * |
| parameter | SideX | float |
| parameter | ForwardY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x7dd6a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreCarLightShadow["StoreCarLightShadow"]
    StoreCarLightShadow_caller["StoreCarLightShadow"]
    StoreCarLightShadow_caller --> StoreCarLightShadow
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StoreCarLightShadow -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StoreCarLightShadow -->|"call"| FindPlayerPed_callee
    StoreStaticShadow_callee["StoreStaticShadow"]
    StoreCarLightShadow -->|"call"| StoreStaticShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreCarLightShadow` | `CShadows` | `0x323360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7de4e8` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7de4f8` | No | Yes | FindPlayerPed |
| `StoreStaticShadow` | `CShadows` | `0x7dd6a4` | `0x7de598` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a60` | — | — | DATA | No | Yes |
| `0x32336c` | CShadows::StoreCarLightShadow | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a08` | — | — | INDIRECTION | No | Yes |
| `0x90b9c8` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

