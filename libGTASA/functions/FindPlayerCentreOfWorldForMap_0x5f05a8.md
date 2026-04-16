# Function: `FindPlayerCentreOfWorldForMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f05a8` |
| **Signature** | `CVector FindPlayerCentreOfWorldForMap(Int32 Player)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x5f05a8` .. `0x5f06bf` |

## Function Metadata

**Comment:**

player.cpp:1683
DWARF DIE: a4dc85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f05a8
 * Signature: CVector FindPlayerCentreOfWorldForMap(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToOutsideWorld @ 0x3223a0 | CEntryExitManager
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CCamera * | CCamera
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1683
   DWARF DIE: a4dc85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVector FindPlayerCentreOfWorldForMap(Int32 Player)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CPlayerInfo *pCVar4;
  CCamera *pCVar5;
  CPlayerPed *pCVar6;
  CVector CVar7;
  RwV3d local_20;
  
                    /* Unresolved local var: CPlayerPed * pPlayer@[???]
                       Unresolved local var: CVector playerPosn@[???]
                       Begin: inline CPlayerPed * FindPlayerPed(Int32 Player)
                       Begin: inline int GetInstanceIndex(void) */
  if (CHID::currentInstanceIndex == 1) {
    pCVar4 = CWorld::Players + 1;
  }
  else {
    uVar1 = (uint)CWorld::PlayerInFocus;
    if (-1 < Player) {
      uVar1 = Player;
    }
    pCVar4 = CWorld::Players + (int)uVar1;
  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  if (pCVar4->pPed == (CPlayerPed *)0x0) {
    local_20.z = 0.0;
    local_20.y = 0.0;
    local_20.x = 0.0;
  }
  else {
                    /* Begin: inline CVector * FindPlayerCentreOfWorld(Int32 Player) */
    if (CCarCtrl::bCarsGeneratedAroundCamera) {
      pCVar5 = &TheCamera;
    }
    else {
      uVar1 = (uint)CWorld::PlayerInFocus;
      if (-1 < Player) {
        uVar1 = Player;
      }
      pCVar5 = (CCamera *)CWorld::Players[(int)uVar1].pRemoteVehicle;
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      if ((pCVar5 == (CCamera *)0x0) &&
         (((pCVar6 = CWorld::Players[(uint)CWorld::PlayerInFocus].pPed, pCVar6 == (CPlayerPed *)0x0
           || (((pCVar6->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) ||
          (pCVar5 = (CCamera *)(pCVar6->super_CPed).m_pMyVehicle, pCVar5 == (CCamera *)0x0)))) {
        pCVar5 = (CCamera *)CWorld::Players[(int)uVar1].pPed;
      }
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (((CPed *)&pCVar5->super_CPlaceable)->super_CPhysical).super_CEntity.super_CPlaceable.
             m_pMat;
    pCVar2 = &(((CPed *)&pCVar5->super_CPlaceable)->super_CPhysical).super_CEntity.super_CPlaceable.
              m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar3->tx;
    }
    local_20.z = (pCVar2->m_translate).super_RwV3d.z;
    local_20.x = (pCVar2->m_translate).super_RwV3d.x;
    local_20.y = (pCVar2->m_translate).super_RwV3d.y;
    CEntryExitManager::GetPositionRelativeToOutsideWorld((CVector *)&local_20);
  }
  CVar7.super_RwV3d.y = local_20.y;
  CVar7.super_RwV3d.x = local_20.x;
  CVar7.super_RwV3d.z = local_20.z;
  return (CVector)CVar7.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f05b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x5f05c0` | **CBRANCH** | `` | `(ram, 0x5f05cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f05c4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f05c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5f05c8` | **BRANCH** | `` | `(ram, 0x5f05e8, 1)` | Unconditional jump to target address |
| 5 | `0x5f05d4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 6 | `0x5f05e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f05e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f05e0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5f05e0` | **COPY** | `(unique, 0x1000021b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 10 | `0x5f05e0` | **COPY** | `(unique, 0x1000021f, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x5f05e4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000233, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5f05e4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f05e4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5f05e4` | **CAST** | `(unique, 0x10000233, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 15 | `0x5f05e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5f05e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f05f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 18 | `0x5f05f4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f0600` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x5f0600` | **CBRANCH** | `` | `(ram, 0x5f0620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5f0610` | **CBRANCH** | `` | `(ram, 0x5f0630, 1), (ram, 0xa7684d, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f0618` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f061c` | **BRANCH** | `` | `(ram, 0x5f0680, 1)` | Unconditional jump to target address |
| 24 | `0x5f0620` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5f0624` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5f0628` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5f062c` | **BRANCH** | `` | `(ram, 0x5f06b4, 1)` | Unconditional jump to target address |
| 28 | `0x5f0638` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 29 | `0x5f0644` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5f0644` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000217, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5f0644` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5f0644` | **COPY** | `(unique, 0x10000213, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 33 | `0x5f0644` | **COPY** | `(unique, 0x10000217, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 34 | `0x5f0648` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000237, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x5f0648` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 36 | `0x5f064c` | **LOAD** | `(unique, 0x1000023b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5f064c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f064c` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000005b, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f064c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f064c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 41 | `0x5f0650` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x5f0650` | **CBRANCH** | `` | `(ram, 0x5f0680, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5f0654` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x5f0658` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 45 | `0x5f0658` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f0658` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (unique, 0x85000, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5f0658` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f065c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x5f065c` | **CBRANCH** | `` | `(ram, 0x5f0670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f0660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x5f0660` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f0660` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000113, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f0660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f0664` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x5f0664` | **CBRANCH** | `` | `(ram, 0x5f0670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5f0664` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x5f0668` | **LOAD** | `(unique, 0x10000243, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x5f0668` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f0668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f0668` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 61 | `0x5f066c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x5f066c` | **CBRANCH** | `` | `(ram, 0x5f0680, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5f0670` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000024b, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5f0670` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 65 | `0x5f067c` | **LOAD** | `(unique, 0x1000024f, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 66 | `0x5f067c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5f067c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5f067c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f067c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 70 | `0x5f0680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x5f0680` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f0680` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f0680` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f0680` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f0680` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f0680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f0680` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 78 | `0x5f0684` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f0684` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f0684` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f0684` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f0684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5f0684` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 84 | `0x5f068c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5f0690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x5f0694` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5f0694` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000223, 8), (unique, 0x1000022b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5f0694` | **COPY** | `(unique, 0x10000223, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 89 | `0x5f0694` | **COPY** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000267, 8)` | Direct copy/assignment of a value |
| 90 | `0x5f0694` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x5f0698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5f0698` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f0698` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f0698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f06a0` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f06a0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f06a0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f06a0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f06a0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f06a0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f06a0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 102 | `0x5f06a0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 103 | `0x5f06a0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 104 | `0x5f06a8` | **CALL** | `` | `(ram, 0x3223a0, 8), (unique, 0x1000026f, 8)` | Direct function call |
| 105 | `0x5f06a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x4040, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f06a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f06a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f06a8` | **INDIRECT** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f06a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f06a8` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 111 | `0x5f06ac` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x5f06ac` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x5f06b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5f06b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5f06b4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5f06b4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5f06b4` | **MULTIEQUAL** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1), (ram, 0xa7684d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5f06b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5f06bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000277, 12)` | Return from current function |
| 120 | `0x5f06bc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 121 | `0x5f06bc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 122 | `0x5f06bc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 123 | `0x5f06bc` | **COPY** | `(ram, 0xa7684d, 1)` | `(ram, 0xa7684d, 1)` | Direct copy/assignment of a value |
| 124 | `0x5f06bc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 125 | `0x5f06bc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 126 | `0x5f06bc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 127 | `0x5f06bc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 128 | `0x5f06bc` | **CAST** | `(unique, 0x10000277, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 307 | 548 | 241 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 304 | 552 | 248 |
| uVar1 | (unique, 0x10000213, 4) | ? | — | 304 | 542 | 238 |
| uVar1 | (unique, 0x10000217, 4) | ? | — | 304 | 543 | 239 |
| uVar1 | (unique, 0x1000021b, 4) | ? | — | 307 | 544 | 237 |
| uVar1 | (unique, 0x1000021f, 4) | ? | — | 307 | 545 | 238 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 309 | 533 | 224 |
| pCVar2 | (unique, 0x10000223, 8) | ? | — | 309 | 546 | 237 |
| pCVar2 | (unique, 0x1000022b, 8) | ? | — | 309 | 547 | 238 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 66 | 500 | 434 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 391 | 484 | 93 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 391 | 493 | 102 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 391 | 485 | 94 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 388 | 498 | 110 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 63 | 388 | 325 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 168 | 550 | 382 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 190 | 551 | 361 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 388 | 553 | 165 |
| local_20 | (register, 0x4040, 8) | ? | — | 456 | 536 | 80 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 454 | 456 | 2 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 177 | 506 | 329 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 248 | 558 | 310 |
| Player | (register, 0x4000, 4) | ? | — | 147 | 545 | 398 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x5f05e0 | CAST@0x5f05e4 |
| uVar1 | (unique, 0x3b200, 4) | 0x5f0644 | CAST@0x5f0648, CAST@0x5f0670 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f0694 | PTRSUB@0x5f0698, PTRSUB@0x5f06a0, PTRSUB@0x5f06a0 |
| pCVar4 | (register, 0x4048, 8) | 0x5f05e8 | PTRSUB@0x5f05f4 |
| pCVar5 | (register, 0x4048, 8) | 0x5f0680 | PTRSUB@0x5f0680, PTRSUB@0x5f0684 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 58

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f05a8 | — |
| block_1 | BlockNode | B1 | 0x5f05cc | — |
| block_2 | BlockNode | B2 | 0x5f05e0 | — |
| block_3 | BlockNode | B3 | 0x5f05e0 | — |
| block_4 | BlockNode | B4 | 0x5f05c4 | — |
| block_5 | BlockNode | B5 | 0x5f05e8 | — |
| block_6 | BlockNode | B6 | 0x5f0620 | — |
| block_7 | BlockNode | B7 | 0x5f0604 | — |
| block_8 | BlockNode | B8 | 0x5f0630 | — |
| block_9 | BlockNode | B9 | 0x5f0644 | — |
| block_10 | BlockNode | B10 | 0x5f0644 | — |
| block_11 | BlockNode | B11 | 0x5f0654 | — |
| block_12 | BlockNode | B12 | 0x5f0660 | — |
| block_13 | BlockNode | B13 | 0x5f0668 | — |
| block_14 | BlockNode | B14 | 0x5f0670 | — |
| block_15 | BlockNode | B15 | 0x5f0614 | — |
| block_16 | BlockNode | B16 | 0x5f0680 | — |
| block_17 | BlockNode | B17 | 0x5f0694 | — |
| block_18 | BlockNode | B18 | 0x5f0694 | — |
| block_19 | BlockNode | B19 | 0x5f06b4 | — |
| stmt_0 | StmtNode | assignment | 0x5f05b4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9be728, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5f05c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5f05cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f05c4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f05c4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x1d8, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5f05c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5f05e8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f05d4 | 5 |
| expr_11 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5f05e0 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f05e0 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000021b, 4), (unique, 0x1000021f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f05e0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f05e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000021b, 4) (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f05e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000021f, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f05e4 | 11 |
| expr_23 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000233, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f05e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f05e4 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x5f05e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000233, 4) (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f05e8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f05e8 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5f05f4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f05f4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0600 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5f0600 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f0620, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5f0610 | 21 |
| expr_43 | ExprNode | None (ram, 0x5f0630, 1), (ram, 0xa7684d, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0618 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5f061c | 23 |
| expr_47 | ExprNode | None (ram, 0x5f0680, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f0620 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f0624 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f0628 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5f062c | 27 |
| expr_55 | ExprNode | None (ram, 0x5f06b4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f0638 | 28 |
| expr_57 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5f0644 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f0644 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000213, 4), (unique, 0x10000217, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f0644 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f0644 | 32 |
| expr_65 | ExprNode | (unique, 0x10000213, 4) (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f0644 | 33 |
| expr_67 | ExprNode | (unique, 0x10000217, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f0648 | 34 |
| expr_69 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000237, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f0648 | 35 |
| expr_71 | ExprNode | (unique, 0x10000237, 4) (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | load | 0x5f064c | 36 |
| expr_73 | ExprNode | (unique, 0x1000023b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f064c | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f064c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000005b, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_78 | StmtNode | assignment | 0x5f064c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0xe0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f064c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f0650 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5f0650 | 42 |
| expr_85 | ExprNode | None (ram, 0x5f0680, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f0654 | 43 |
| expr_87 | ExprNode | (unique, 0x85000, 8) (register, 0x4058, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5f0658 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f0658 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f0658 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (unique, 0x85000, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x5f0658 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f065c | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f065c | 49 |
| expr_99 | ExprNode | None (ram, 0x5f0670, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5f0660 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f0660 | 51 |
| expr_103 | ExprNode | (unique, 0x10000113, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f0660 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000113, 8), (const, 0x584, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f0660 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016b, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f0664 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x5f0664 | 55 |
| expr_111 | ExprNode | None (ram, 0x5f0670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f0664 | 56 |
| expr_113 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5f0668 | 57 |
| expr_115 | ExprNode | (unique, 0x10000243, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f0668 | 58 |
| expr_117 | ExprNode | (unique, 0x10000123, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f0668 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x708, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f0668 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x10000243, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f066c | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x5f066c | 62 |
| expr_125 | ExprNode | None (ram, 0x5f0680, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f0670 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x1000024b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f0670 | 64 |
| expr_129 | ExprNode | (unique, 0x1000024b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | load | 0x5f067c | 65 |
| expr_131 | ExprNode | (unique, 0x1000024f, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f067c | 66 |
| expr_133 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f067c | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x5f067c | 68 |
| expr_137 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f067c | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5f0680 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f0680 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_144 | StmtNode | assignment | 0x5f0680 | 72 |
| expr_145 | ExprNode | (unique, 0x10000257, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f0680 | 73 |
| expr_147 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f0680 | 74 |
| expr_149 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f0680 | 75 |
| expr_151 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f0680 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b3, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f0680 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000257, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f0684 | 78 |
| expr_157 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f0684 | 79 |
| expr_159 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f0684 | 80 |
| expr_161 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f0684 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f0684 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f0684 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f068c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f0690 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x5f0694 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f0694 | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000223, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f0694 | 88 |
| expr_177 | ExprNode | (unique, 0x10000223, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f0694 | 89 |
| expr_179 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000267, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f0694 | 90 |
| expr_181 | ExprNode | (unique, 0x10000267, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5f0698 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f0698 | 92 |
| expr_185 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f0698 | 93 |
| expr_187 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f0698 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f06a0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f06a0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f06a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f06a0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f06a0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f06a0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f06a0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | load | 0x5f06a0 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_206 | StmtNode | load | 0x5f06a0 | 103 |
| expr_207 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_208 | StmtNode | call | 0x5f06a8 | 104 |
| expr_209 | ExprNode | None (ram, 0x3223a0, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f06a8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffe0, 8) (register, 0x4040, 8), (const, 0x6a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f06a8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x6a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f06a8 | 107 |
| expr_215 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x6a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f06a8 | 108 |
| expr_217 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (const, 0x6a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f06a8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f06a8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000026f, 8) (register, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f06ac | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f06ac | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe0, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f06b4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffe0, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f06b4 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffe4, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f06b4 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffe8, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f06b4 | 116 |
| expr_233 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f06b4 | 117 |
| expr_235 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1), (ram, 0xa7684d, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f06b4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_238 | StmtNode | return | 0x5f06bc | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (unique, 0x10000277, 12) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f06bc | 120 |
| expr_241 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f06bc | 121 |
| expr_243 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f06bc | 122 |
| expr_245 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f06bc | 123 |
| expr_247 | ExprNode | (ram, 0xa7684d, 1) (ram, 0xa7684d, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f06bc | 124 |
| expr_249 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f06bc | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f06bc | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f06bc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f06bc | 128 |
| expr_257 | ExprNode | (unique, 0x10000277, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f05b4 | (register, 0x108, 1) = int_equal((ram, 0x9be728, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9be728, 4), (const, 0x1, 4) | inferred |
| 1 | 0x5f05c0 | if ((register, 0x108, 1)) goto (ram, 0x5f05cc, 1) |  | (ram, 0x5f05cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5f05c4 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x5f05c4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x5f05c8 | branch((ram, 0x5f05e8, 1)) |  | (ram, 0x5f05e8, 1) | inferred |
| 5 | 0x5f05d4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x5f05e0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 7 | 0x5f05e0 | (unique, 0x3b200, 4) = phi((unique, 0x1000021b, 4), (unique, 0x1000021f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000021b, 4), (unique, 0x1000021f, 4) | inferred |
| 8 | 0x5f05e0 | (register, 0x4048, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 4) | (ram, 0xcdcae8, 1) | inferred |
| 9 | 0x5f05e0 | (unique, 0x1000021b, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000021b, 4) | (register, 0x4048, 4) | inferred |
| 10 | 0x5f05e0 | (unique, 0x1000021f, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000021f, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x5f05e4 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000233, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000233, 4) | inferred |
| 12 | 0x5f05e4 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 13 | 0x5f05e4 | (register, 0x4048, 8) = ptradd((unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (register, 0x4048, 8) | (unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 14 | 0x5f05e4 | (unique, 0x10000233, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000233, 4) | (unique, 0x3b200, 4) | inferred |
| 15 | 0x5f05e8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x5f05e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 17 | 0x5f05f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 18 | 0x5f05f4 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5f0600 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f0600 | if ((unique, 0x31600, 1)) goto (ram, 0x5f0620, 1) |  | (ram, 0x5f0620, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x5f0610 | if ((ram, 0xa7684d, 1)) goto (ram, 0x5f0630, 1) |  | (ram, 0x5f0630, 1), (ram, 0xa7684d, 1) | inferred |
| 22 | 0x5f0618 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 23 | 0x5f061c | branch((ram, 0x5f0680, 1)) |  | (ram, 0x5f0680, 1) | inferred |
| 24 | 0x5f0620 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x5f0624 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x5f0628 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x5f062c | branch((ram, 0x5f06b4, 1)) |  | (ram, 0x5f06b4, 1) | inferred |
| 28 | 0x5f0638 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x5f0644 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 30 | 0x5f0644 | (unique, 0x3b200, 4) = phi((unique, 0x10000213, 4), (unique, 0x10000217, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000213, 4), (unique, 0x10000217, 4) | inferred |
| 31 | 0x5f0644 | (register, 0x4058, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4058, 4) | (ram, 0xcdcae8, 1) | inferred |
| 32 | 0x5f0644 | (unique, 0x10000213, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000213, 4) | (register, 0x4058, 4) | inferred |
| 33 | 0x5f0644 | (unique, 0x10000217, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000217, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x5f0648 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000237, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000237, 4) | inferred |
| 35 | 0x5f0648 | (unique, 0x10000237, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000237, 4) | (unique, 0x3b200, 4) | inferred |
| 36 | 0x5f064c | (unique, 0x1000023b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000023b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5f064c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 38 | 0x5f064c | (unique, 0x100000ab, 8) = ptradd((unique, 0x1000005b, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000005b, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 39 | 0x5f064c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0xe0, 8) | inferred |
| 40 | 0x5f064c | (register, 0x4048, 8) = cast((unique, 0x1000023b, 8)) | (register, 0x4048, 8) | (unique, 0x1000023b, 8) | inferred |
| 41 | 0x5f0650 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f0650 | if ((unique, 0x31400, 1)) goto (ram, 0x5f0680, 1) |  | (ram, 0x5f0680, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x5f0654 | (unique, 0x85000, 8) = int_zext((register, 0x4058, 4)) | (unique, 0x85000, 8) | (register, 0x4058, 4) | inferred |
| 44 | 0x5f0658 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 45 | 0x5f0658 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 46 | 0x5f0658 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (unique, 0x85000, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (unique, 0x85000, 8), (const, 0x1d8, 8) | inferred |
| 47 | 0x5f0658 | (unique, 0x100000c3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5f065c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f065c | if ((unique, 0x31600, 1)) goto (ram, 0x5f0670, 1) |  | (ram, 0x5f0670, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5f0660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x5f0660 | (unique, 0x10000113, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f0660 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x584, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000113, 8), (const, 0x584, 8) | inferred |
| 53 | 0x5f0660 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016b, 8), (const, 0x1, 8) | inferred |
| 54 | 0x5f0664 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 55 | 0x5f0664 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0670, 1) |  | (ram, 0x5f0670, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x5f0664 | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 57 | 0x5f0668 | (unique, 0x10000243, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000243, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x5f0668 | (unique, 0x10000123, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5f0668 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x708, 8) | inferred |
| 60 | 0x5f0668 | (register, 0x4048, 8) = cast((unique, 0x10000243, 8)) | (register, 0x4048, 8) | (unique, 0x10000243, 8) | inferred |
| 61 | 0x5f066c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f066c | if ((unique, 0x31400, 1)) goto (ram, 0x5f0680, 1) |  | (ram, 0x5f0680, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x5f0670 | (register, 0x4048, 8) = int_sext((unique, 0x1000024b, 4)) | (register, 0x4048, 8) | (unique, 0x1000024b, 4) | inferred |
| 64 | 0x5f0670 | (unique, 0x1000024b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000024b, 4) | (unique, 0x3b200, 4) | inferred |
| 65 | 0x5f067c | (unique, 0x1000024f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000024f, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 66 | 0x5f067c | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 67 | 0x5f067c | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 68 | 0x5f067c | (unique, 0x100000cb, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5f067c | (register, 0x4048, 8) = cast((unique, 0x1000024f, 8)) | (register, 0x4048, 8) | (unique, 0x1000024f, 8) | inferred |
| 70 | 0x5f0680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x5f0680 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 72 | 0x5f0680 | (unique, 0x10000257, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5f0680 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5f0680 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5f0680 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5f0680 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b3, 8), (const, 0x18, 8) | inferred |
| 77 | 0x5f0680 | (unique, 0x100000d3, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000257, 8) | inferred |
| 78 | 0x5f0684 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5f0684 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5f0684 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5f0684 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5f0684 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5f0684 | (unique, 0x100000e3, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000025f, 8) | inferred |
| 84 | 0x5f068c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 85 | 0x5f0690 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5f0694 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5f0694 | (unique, 0x3b500, 8) = phi((unique, 0x10000223, 8), (unique, 0x1000022b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000223, 8), (unique, 0x1000022b, 8) | inferred |
| 88 | 0x5f0694 | (unique, 0x10000223, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000223, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x5f0694 | (unique, 0x1000022b, 8) = copy((unique, 0x10000267, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000267, 8) | inferred |
| 90 | 0x5f0694 | (unique, 0x10000267, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000267, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x5f0698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5f0698 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5f0698 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5f0698 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5f06a0 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5f06a0 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5f06a0 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5f06a0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5f06a0 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5f06a0 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x4, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x4, 8) | inferred |
| 101 | 0x5f06a0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 102 | 0x5f06a0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 103 | 0x5f06a0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 104 | 0x5f06a8 | (ram, 0x3223a0, 8)((unique, 0x1000026f, 8)) |  | (ram, 0x3223a0, 8), (unique, 0x1000026f, 8) | inferred |
| 105 | 0x5f06a8 | (stack, 0xffffffffffffffe0, 8) = indirect((register, 0x4040, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x4040, 8), (const, 0x6a, 4) | inferred |
| 106 | 0x5f06a8 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x6a, 4) | inferred |
| 107 | 0x5f06a8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x6a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x6a, 4) | inferred |
| 108 | 0x5f06a8 | (ram, 0xa7684d, 1) = indirect((ram, 0xa7684d, 1), (const, 0x6a, 4)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (const, 0x6a, 4) | inferred |
| 109 | 0x5f06a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6a, 4) | inferred |
| 110 | 0x5f06a8 | (unique, 0x1000026f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000026f, 8) | (register, 0x8, 8) | inferred |
| 111 | 0x5f06ac | (stack, 0xffffffffffffffe0, 4) = subpiece((stack, 0xffffffffffffffe0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5f06ac | (stack, 0xffffffffffffffe4, 4) = subpiece((stack, 0xffffffffffffffe0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe0, 8), (const, 0x4, 8) | inferred |
| 113 | 0x5f06b4 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffffe0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffe0, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x5f06b4 | (register, 0x5020, 4) = phi((stack, 0xffffffffffffffe4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffe4, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x5f06b4 | (register, 0x5040, 4) = phi((stack, 0xffffffffffffffe8, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffe8, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x5f06b4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 117 | 0x5f06b4 | (ram, 0xa7684d, 1) = phi((ram, 0xa7684d, 1), (ram, 0xa7684d, 1)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1), (ram, 0xa7684d, 1) | inferred |
| 118 | 0x5f06b4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 119 | 0x5f06bc | return (unique, 0x10000277, 12) |  | (const, 0x0, 8), (unique, 0x10000277, 12) | inferred |
| 120 | 0x5f06bc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 121 | 0x5f06bc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x5f06bc | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 123 | 0x5f06bc | (ram, 0xa7684d, 1) = copy((ram, 0xa7684d, 1)) | (ram, 0xa7684d, 1) | (ram, 0xa7684d, 1) | inferred |
| 124 | 0x5f06bc | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 125 | 0x5f06bc | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 126 | 0x5f06bc | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 127 | 0x5f06bc | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x5f06bc | (unique, 0x10000277, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000277, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5f05a8\n0x5f05c0"]
    BB1["Block 1\n0x5f05cc\n0x5f05e0"]
    BB2["Block 2\n0x5f05e0\n0x5f05e0"]
    BB3["Block 3\n0x5f05e0\n0x5f05e4"]
    BB4["Block 4\n0x5f05c4\n0x5f05c8"]
    BB5["Block 5\n0x5f05e8\n0x5f0600"]
    BB6["Block 6\n0x5f0620\n0x5f062c"]
    BB7["Block 7\n0x5f0604\n0x5f0610"]
    BB8["Block 8\n0x5f0630\n0x5f0644"]
    BB9["Block 9\n0x5f0644\n0x5f0644"]
    BB10["Block 10\n0x5f0644\n0x5f0650"]
    BB11["Block 11\n0x5f0654\n0x5f065c"]
    BB12["Block 12\n0x5f0660\n0x5f0664"]
    BB13["Block 13\n0x5f0668\n0x5f066c"]
    BB14["Block 14\n0x5f0670\n0x5f067c"]
    BB15["Block 15\n0x5f0614\n0x5f061c"]
    BB16["Block 16\n0x5f0680\n0x5f0694"]
    BB17["Block 17\n0x5f0694\n0x5f0694"]
    BB18["Block 18\n0x5f0694\n0x5f06b0"]
    BB19["Block 19\n0x5f06b4\n0x5f06bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f05a8 | 0x5f05c0 | 0 | 2 |
| 1 | 0x5f05cc | 0x5f05e0 | 1 | 2 |
| 2 | 0x5f05e0 | 0x5f05e0 | 1 | 1 |
| 3 | 0x5f05e0 | 0x5f05e4 | 2 | 1 |
| 4 | 0x5f05c4 | 0x5f05c8 | 1 | 1 |
| 5 | 0x5f05e8 | 0x5f0600 | 2 | 2 |
| 6 | 0x5f0620 | 0x5f062c | 1 | 1 |
| 7 | 0x5f0604 | 0x5f0610 | 1 | 2 |
| 8 | 0x5f0630 | 0x5f0644 | 1 | 2 |
| 9 | 0x5f0644 | 0x5f0644 | 1 | 1 |
| 10 | 0x5f0644 | 0x5f0650 | 2 | 2 |
| 11 | 0x5f0654 | 0x5f065c | 1 | 2 |
| 12 | 0x5f0660 | 0x5f0664 | 1 | 2 |
| 13 | 0x5f0668 | 0x5f066c | 1 | 2 |
| 14 | 0x5f0670 | 0x5f067c | 3 | 1 |
| 15 | 0x5f0614 | 0x5f061c | 1 | 1 |
| 16 | 0x5f0680 | 0x5f0694 | 4 | 2 |
| 17 | 0x5f0694 | 0x5f0694 | 1 | 1 |
| 18 | 0x5f0694 | 0x5f06b0 | 2 | 1 |
| 19 | 0x5f06b4 | 0x5f06bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5f05a8\n0x5f05c3"]
    BB1["Block 1\n0x5f05c4\n0x5f05cb"]
    BB2["Block 2\n0x5f05cc\n0x5f05e7"]
    BB3["Block 3\n0x5f05e8\n0x5f0603"]
    BB4["Block 4\n0x5f0604\n0x5f0613"]
    BB5["Block 5\n0x5f0614\n0x5f061f"]
    BB6["Block 6\n0x5f0620\n0x5f062f"]
    BB7["Block 7\n0x5f0630\n0x5f0653"]
    BB8["Block 8\n0x5f0654\n0x5f065f"]
    BB9["Block 9\n0x5f0660\n0x5f0667"]
    BB10["Block 10\n0x5f0668\n0x5f066f"]
    BB11["Block 11\n0x5f0670\n0x5f067f"]
    BB12["Block 12\n0x5f0680\n0x5f06b3"]
    BB13["Block 13\n0x5f06b4\n0x5f06bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f05a8 | 0x5f05c3 | 7 |
| 1 | 0x5f05c4 | 0x5f05cb | 2 |
| 2 | 0x5f05cc | 0x5f05e7 | 7 |
| 3 | 0x5f05e8 | 0x5f0603 | 7 |
| 4 | 0x5f0604 | 0x5f0613 | 4 |
| 5 | 0x5f0614 | 0x5f061f | 3 |
| 6 | 0x5f0620 | 0x5f062f | 4 |
| 7 | 0x5f0630 | 0x5f0653 | 9 |
| 8 | 0x5f0654 | 0x5f065f | 3 |
| 9 | 0x5f0660 | 0x5f0667 | 2 |
| 10 | 0x5f0668 | 0x5f066f | 2 |
| 11 | 0x5f0670 | 0x5f067f | 4 |
| 12 | 0x5f0680 | 0x5f06b3 | 13 |
| 13 | 0x5f06b4 | 0x5f06bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3223a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000277 |

## Call Graph

```mermaid
flowchart LR
    FindPlayerCentreOfWorldForMap["FindPlayerCentreOfWorldForMap"]
    FindPlayerCentreOfWorldForMap_caller["FindPlayerCentreOfWorldForMap"]
    FindPlayerCentreOfWorldForMap_caller --> FindPlayerCentreOfWorldForMap
    GetPositionRelativeToOutsideWorld_callee["GetPositionRelativeToOutsideWorld"]
    FindPlayerCentreOfWorldForMap -->|"call"| GetPositionRelativeToOutsideWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `CEntryExitManager` | `0x3223a0` | `0x5f06a8` | No | Yes | GetPositionRelativeToOutsideWorld |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de68` | — | — | DATA | No | Yes |
| `0x319b7c` | FindPlayerCentreOfWorldForMap | — | COMPUTED_CALL | Yes | Yes |
| `0x879120` | — | — | INDIRECTION | No | Yes |
| `0x8d27a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerCentreOfWorldForMap | — | DATA | Yes | Yes |
