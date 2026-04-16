# Function: `TestWhetherToFirePlaneGuns`

> **Qualified Name:** `CCarCtrl::TestWhetherToFirePlaneGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bdc08` |
| **Signature** | `void TestWhetherToFirePlaneGuns(CVehicle * pPlane, CEntity * pTargetEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x4bdc08` .. `0x4bdd07` |

## Function Metadata

**Comment:**

carctrl.cpp:10774
DWARF DIE: 5020f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bdc08
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void TestWhetherToFirePlaneGuns(CVehicle * pPlane, CEntity * pTargetEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10774
   DWARF DIE: 5020f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::TestWhetherToFirePlaneGuns(CVehicle *pPlane,CEntity *pTargetEntity)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  CVector local_30;
  
  pPlane->m_nVehicleFlags = (CVehicleFlags)((ulong)pPlane->m_nVehicleFlags & 0xffffffefffffffff);
  if (pPlane->m_SelectedWeapon == '\0') {
    if (pTargetEntity == (CEntity *)0x0) {
      return;
    }
  }
  else {
    if (pTargetEntity == (CEntity *)0x0) {
      return;
    }
    if (pPlane->m_SelectedWeapon != '\x01') {
      return;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector VecToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pTargetEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pTargetEntity->super_CPlaceable).m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = &(pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_30.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x
  ;
  local_30.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y
  ;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  local_30.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z
  ;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((SQRT(local_30.super_RwV3d.y * local_30.super_RwV3d.y +
            local_30.super_RwV3d.x * local_30.super_RwV3d.x +
            local_30.super_RwV3d.z * local_30.super_RwV3d.z) < 150.0) &&
     (CVector::Normalise(&local_30),
     pCVar3 = (pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat, uVar5 = pCVar3->yy,
     uVar6 = pCVar3->zy,
     0.8 < local_30.super_RwV3d.y * (float)uVar5 + pCVar3->xy * local_30.super_RwV3d.x +
           local_30.super_RwV3d.z * (float)uVar6)) {
    pPlane->m_nVehicleFlags = (CVehicleFlags)((ulong)pPlane->m_nVehicleFlags | 0x1000000000);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bdc08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4bdc1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4bdc1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bdc20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x4bdc20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bdc24` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000269, 8), (const, 0xffffffefffffffff, 8)` | Bitwise AND |
| 6 | `0x4bdc24` | **CAST** | `(unique, 0x10000269, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 7 | `0x4bdc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000271, 8)` | Store value to memory address |
| 8 | `0x4bdc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bdc28` | **CAST** | `(unique, 0x10000271, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 10 | `0x4bdc2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x4bdc2c` | **CBRANCH** | `` | `(ram, 0x4bdc40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4bdc30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x4bdc30` | **CBRANCH** | `` | `(ram, 0x4bdcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4bdc34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 15 | `0x4bdc38` | **CBRANCH** | `` | `(ram, 0x4bdc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4bdc40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x4bdc40` | **CBRANCH** | `` | `(ram, 0x4bdcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4bdc44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4bdc44` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bdc44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4bdc48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4bdc48` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bdc48` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bdc48` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bdc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bdc4c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bdc4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bdc50` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bdc50` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bdc50` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bdc50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bdc54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x4bdc58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bdc5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4bdc5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000259, 8), (unique, 0x10000261, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4bdc5c` | **COPY** | `(unique, 0x10000259, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x4bdc5c` | **COPY** | `(unique, 0x10000261, 8)` | `(unique, 0x10000279, 8)` | Direct copy/assignment of a value |
| 38 | `0x4bdc5c` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x4bdc60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4bdc64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x4bdc68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4bdc68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000249, 8), (unique, 0x10000251, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4bdc68` | **COPY** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x4bdc68` | **COPY** | `(unique, 0x10000251, 8)` | `(unique, 0x10000281, 8)` | Direct copy/assignment of a value |
| 45 | `0x4bdc68` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x4bdc6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 47 | `0x4bdc6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x4bdc6c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bdc6c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bdc6c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bdc6c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bdc6c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4bdc6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000169, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4bdc70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 55 | `0x4bdc70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x4bdc70` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bdc70` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4bdc70` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bdc70` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bdc70` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bdc70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000181, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bdc74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x4bdc74` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4bdc74` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4bdc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bdc78` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x4bdc78` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4bdc78` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4bdc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4bdc80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 71 | `0x4bdc84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 72 | `0x4bdc8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x4bdc94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 74 | `0x4bdc98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 75 | `0x4bdc98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x4bdc9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 77 | `0x4bdc9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x4bdca0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 79 | `0x4bdca4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 80 | `0x4bdcac` | **CBRANCH** | `` | `(ram, 0x4bdcf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4bdcb4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 82 | `0x4bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4bdcb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x4bdcb8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4bdcb8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bdcb8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bdcb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000211, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bdcc4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bdcc4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bdcc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 93 | `0x4bdcc4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 94 | `0x4bdcc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4bdcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bdcd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000289, 4)` | Floating-point multiplication |
| 97 | `0x4bdcd4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| 98 | `0x4bdcd4` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 99 | `0x4bdcd4` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 100 | `0x4bdcd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| 101 | `0x4bdcd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x4bdce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 103 | `0x4bdce8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 104 | `0x4bdce8` | **CBRANCH** | `` | `(ram, 0x4bdcf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4bdcec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x4bdcec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bdcf0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000291, 8), (const, 0x1000000000, 8)` | Bitwise OR |
| 108 | `0x4bdcf0` | **CAST** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x4bdcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000299, 8)` | Store value to memory address |
| 110 | `0x4bdcf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bdcf4` | **CAST** | `(unique, 0x10000299, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 112 | `0x4bdd04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x4bdd04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x4bdd04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x4bdd04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4050, 8) | ? | — | 61 | 529 | 468 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 59 | 528 | 469 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 214 | 583 | 369 |
| pPlane | (register, 0x4000, 8) | ? | — | 517 | 545 | 28 |
| uVar6 | (register, 0x5044, 4) | ? | — | 586 | 596 | 10 |
| uVar5 | (register, 0x5040, 4) | ? | — | 585 | 595 | 10 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 27 | 524 | 497 |
| local_30 | (register, 0x5000, 4) | ? | — | 155 | 491 | 336 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 249 | 491 | 242 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 306 | 538 | 232 |
| pCVar2 | (unique, 0x10000249, 8) | ? | — | 306 | 587 | 281 |
| pCVar2 | (unique, 0x10000251, 8) | ? | — | 306 | 588 | 282 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 308 | 536 | 228 |
| pCVar1 | (unique, 0x10000259, 8) | ? | — | 308 | 589 | 281 |
| pCVar1 | (unique, 0x10000261, 8) | ? | — | 308 | 590 | 282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlane | CVehicle * | 1 |
| pTargetEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bdc68 | PTRSUB@0x4bdc70, PTRSUB@0x4bdc70, PTRSUB@0x4bdc78 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bdc5c | PTRSUB@0x4bdc6c, PTRSUB@0x4bdc6c, PTRSUB@0x4bdc74 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bdc08 | — |
| block_1 | BlockNode | B1 | 0x4bdc40 | — |
| block_2 | BlockNode | B2 | 0x4bdcf8 | — |
| block_3 | BlockNode | B3 | 0x4bdc30 | — |
| block_4 | BlockNode | B4 | 0x4bdcf8 | — |
| block_5 | BlockNode | B5 | 0x4bdc34 | — |
| block_6 | BlockNode | B6 | 0x4bdcf8 | — |
| block_7 | BlockNode | B7 | 0x4bdc44 | — |
| block_8 | BlockNode | B8 | 0x4bdc5c | — |
| block_9 | BlockNode | B9 | 0x4bdc5c | — |
| block_10 | BlockNode | B10 | 0x4bdc68 | — |
| block_11 | BlockNode | B11 | 0x4bdc68 | — |
| block_12 | BlockNode | B12 | 0x4bdcb0 | — |
| block_13 | BlockNode | B13 | 0x4bdcec | — |
| block_14 | BlockNode | B14 | 0x4bdcf8 | — |
| stmt_0 | StmtNode | assignment | 0x4bdc08 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4bdc1c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bdc1c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4bdc20 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bdc20 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bdc24 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000269, 8), (const, 0xffffffefffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bdc24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000269, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4bdc28 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000271, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bdc28 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bdc28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000271, 8) (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bdc2c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4bdc2c | 11 |
| expr_23 | ExprNode | None (ram, 0x4bdc40, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bdc30 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4bdc30 | 13 |
| expr_27 | ExprNode | None (ram, 0x4bdcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bdc34 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4bdc38 | 15 |
| expr_31 | ExprNode | None (ram, 0x4bdc44, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bdc40 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4bdc40 | 17 |
| expr_35 | ExprNode | None (ram, 0x4bdcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4bdc44 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bdc44 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bdc44 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4bdc48 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bdc48 | 22 |
| expr_45 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bdc48 | 23 |
| expr_47 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bdc48 | 24 |
| expr_49 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bdc48 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bdc4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bdc4c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bdc50 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bdc50 | 29 |
| expr_59 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bdc50 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bdc50 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bdc54 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bdc58 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4bdc5c | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bdc5c | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000259, 8), (unique, 0x10000261, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bdc5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000259, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bdc5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000279, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bdc5c | 38 |
| expr_77 | ExprNode | (unique, 0x10000279, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bdc60 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bdc64 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4bdc68 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bdc68 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000249, 8), (unique, 0x10000251, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bdc68 | 43 |
| expr_87 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bdc68 | 44 |
| expr_89 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000281, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bdc68 | 45 |
| expr_91 | ExprNode | (unique, 0x10000281, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4bdc6c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4bdc6c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bdc6c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bdc6c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bdc6c | 50 |
| expr_101 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bdc6c | 51 |
| expr_103 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bdc6c | 52 |
| expr_105 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bdc6c | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000169, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4bdc70 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4bdc70 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bdc70 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bdc70 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bdc70 | 58 |
| expr_117 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bdc70 | 59 |
| expr_119 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bdc70 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bdc70 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000181, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4bdc74 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bdc74 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bdc74 | 64 |
| expr_129 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bdc74 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4bdc78 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bdc78 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bdc78 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bdc78 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bdc80 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bdc84 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bdc8c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bdc94 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bdc98 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bdc98 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bdc9c | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bdc9c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bdca0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bdca4 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4bdcac | 80 |
| expr_161 | ExprNode | None (ram, 0x4bdcf8, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | call | 0x4bdcb4 | 81 |
| expr_163 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bdcb4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0xd4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bdcb4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0xd4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bdcb4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0xd4, 4) | — | — |
| stmt_170 | StmtNode | load | 0x4bdcb8 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bdcb8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bdcb8 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bdcb8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bdcb8 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000211, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bdcc4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000239, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bdcc4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4bdcc4 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4bdcc4 | 93 |
| expr_187 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4bdcc8 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bdcc8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bdcd4 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd4, 4), (unique, 0x10000289, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bdcd4 | 97 |
| expr_195 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x1000028d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bdcd4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000289, 4) (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bdcd4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000028d, 4) (register, 0x5044, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bdcd8 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bdcd8 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bdce0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bdce8 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4bdce8 | 104 |
| expr_209 | ExprNode | None (ram, 0x4bdcf8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x4bdcec | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bdcec | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bdcf0 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x10000291, 8), (const, 0x1000000000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bdcf0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4bdcf4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000299, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bdcf4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bdcf4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000299, 8) (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | return | 0x4bdd04 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | return | 0x4bdd04 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x4bdd04 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | return | 0x4bdd04 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bdc08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4bdc1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4bdc1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 3 | 0x4bdc20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x4bdc20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 5 | 0x4bdc24 | (register, 0x4048, 8) = int_and((unique, 0x10000269, 8), (const, 0xffffffefffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x10000269, 8), (const, 0xffffffefffffffff, 8) | inferred |
| 6 | 0x4bdc24 | (unique, 0x10000269, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000269, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x4bdc28 | *((unique, 0xc200, 8)) = (unique, 0x10000271, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000271, 8) | exact |
| 8 | 0x4bdc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 9 | 0x4bdc28 | (unique, 0x10000271, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000271, 8) | (register, 0x4048, 8) | inferred |
| 10 | 0x4bdc2c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x4bdc2c | if ((unique, 0x31500, 1)) goto (ram, 0x4bdc40, 1) |  | (ram, 0x4bdc40, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4bdc30 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4bdc30 | if ((unique, 0x31600, 1)) goto (ram, 0x4bdcf8, 1) |  | (ram, 0x4bdcf8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x4bdc34 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x4bdc38 | if ((register, 0x108, 1)) goto (ram, 0x4bdc44, 1) |  | (ram, 0x4bdc44, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4bdc40 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4bdc40 | if ((unique, 0x31600, 1)) goto (ram, 0x4bdcf8, 1) |  | (ram, 0x4bdcf8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x4bdc44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4bdc44 | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4bdc44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4bdc48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4bdc48 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4bdc48 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4bdc48 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bdc48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x4bdc4c | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4bdc4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4bdc50 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bdc50 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bdc50 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4bdc50 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4bdc54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bdc58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4bdc5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4bdc5c | (unique, 0x3b500, 8) = phi((unique, 0x10000259, 8), (unique, 0x10000261, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000259, 8), (unique, 0x10000261, 8) | inferred |
| 36 | 0x4bdc5c | (unique, 0x10000259, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000259, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4bdc5c | (unique, 0x10000261, 8) = copy((unique, 0x10000279, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000279, 8) | inferred |
| 38 | 0x4bdc5c | (unique, 0x10000279, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000279, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4bdc60 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 40 | 0x4bdc64 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4bdc68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4bdc68 | (unique, 0x3b500, 8) = phi((unique, 0x10000249, 8), (unique, 0x10000251, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000249, 8), (unique, 0x10000251, 8) | inferred |
| 43 | 0x4bdc68 | (unique, 0x10000249, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4bdc68 | (unique, 0x10000251, 8) = copy((unique, 0x10000281, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000281, 8) | inferred |
| 45 | 0x4bdc68 | (unique, 0x10000281, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000281, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x4bdc6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 47 | 0x4bdc6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x4bdc6c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4bdc6c | (unique, 0x100000b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4bdc6c | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4bdc6c | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4bdc6c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4bdc6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000169, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4bdc70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 55 | 0x4bdc70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x4bdc70 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4bdc70 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4bdc70 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4bdc70 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bdc70 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bdc70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000181, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4bdc74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x4bdc74 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4bdc74 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4bdc74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4bdc78 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x4bdc78 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4bdc78 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4bdc78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4bdc80 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x4bdc84 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x4bdc8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x4bdc94 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 74 | 0x4bdc98 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x4bdc98 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x4bdc9c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x4bdc9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x4bdca0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x4bdca4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 80 | 0x4bdcac | if ((register, 0x100, 1)) goto (ram, 0x4bdcf8, 1) |  | (ram, 0x4bdcf8, 1), (register, 0x100, 1) | inferred |
| 81 | 0x4bdcb4 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 82 | 0x4bdcb4 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0xd4, 4) | inferred |
| 83 | 0x4bdcb4 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0xd4, 4) | inferred |
| 84 | 0x4bdcb4 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0xd4, 4) | inferred |
| 85 | 0x4bdcb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x4bdcb8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4bdcb8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4bdcb8 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4bdcb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000211, 8), (const, 0x18, 8) | inferred |
| 90 | 0x4bdcc4 | (unique, 0x10000239, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 91 | 0x4bdcc4 | (unique, 0x10000241, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 92 | 0x4bdcc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 93 | 0x4bdcc4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 94 | 0x4bdcc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4bdcc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 96 | 0x4bdcd4 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (unique, 0x10000289, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd4, 4), (unique, 0x10000289, 4) | inferred |
| 97 | 0x4bdcd4 | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffffd8, 4), (unique, 0x1000028d, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x1000028d, 4) | inferred |
| 98 | 0x4bdcd4 | (unique, 0x10000289, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000289, 4) | (register, 0x5040, 4) | inferred |
| 99 | 0x4bdcd4 | (unique, 0x1000028d, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000028d, 4) | (register, 0x5044, 4) | inferred |
| 100 | 0x4bdcd8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 101 | 0x4bdcd8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x4bdce0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 103 | 0x4bdce8 | (unique, 0x2b00, 1) = float_less((const, 0x3f4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f4ccccd, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x4bdce8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bdcf8, 1) |  | (ram, 0x4bdcf8, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x4bdcec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x4bdcec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 107 | 0x4bdcf0 | (register, 0x4040, 8) = int_or((unique, 0x10000291, 8), (const, 0x1000000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000291, 8), (const, 0x1000000000, 8) | inferred |
| 108 | 0x4bdcf0 | (unique, 0x10000291, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000291, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x4bdcf4 | *((unique, 0xc200, 8)) = (unique, 0x10000299, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000299, 8) | exact |
| 110 | 0x4bdcf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 111 | 0x4bdcf4 | (unique, 0x10000299, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000299, 8) | (register, 0x4040, 8) | inferred |
| 112 | 0x4bdd04 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x4bdd04 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x4bdd04 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x4bdd04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4bdc08\n0x4bdc2c"]
    BB1["Block 1\n0x4bdc40\n0x4bdc40"]
    BB2["Block 2\n0x4bdcf8\n0x4bdd04"]
    BB3["Block 3\n0x4bdc30\n0x4bdc30"]
    BB4["Block 4\n0x4bdcf8\n0x4bdd04"]
    BB5["Block 5\n0x4bdc34\n0x4bdc38"]
    BB6["Block 6\n0x4bdcf8\n0x4bdd04"]
    BB7["Block 7\n0x4bdc44\n0x4bdc5c"]
    BB8["Block 8\n0x4bdc5c\n0x4bdc5c"]
    BB9["Block 9\n0x4bdc5c\n0x4bdc68"]
    BB10["Block 10\n0x4bdc68\n0x4bdc68"]
    BB11["Block 11\n0x4bdc68\n0x4bdcac"]
    BB12["Block 12\n0x4bdcb0\n0x4bdce8"]
    BB13["Block 13\n0x4bdcec\n0x4bdcf4"]
    BB14["Block 14\n0x4bdcf8\n0x4bdd04"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bdc08 | 0x4bdc2c | 0 | 2 |
| 1 | 0x4bdc40 | 0x4bdc40 | 1 | 2 |
| 2 | 0x4bdcf8 | 0x4bdd04 | 1 | 0 |
| 3 | 0x4bdc30 | 0x4bdc30 | 1 | 2 |
| 4 | 0x4bdcf8 | 0x4bdd04 | 1 | 0 |
| 5 | 0x4bdc34 | 0x4bdc38 | 1 | 2 |
| 6 | 0x4bdcf8 | 0x4bdd04 | 1 | 0 |
| 7 | 0x4bdc44 | 0x4bdc5c | 2 | 2 |
| 8 | 0x4bdc5c | 0x4bdc5c | 1 | 1 |
| 9 | 0x4bdc5c | 0x4bdc68 | 2 | 2 |
| 10 | 0x4bdc68 | 0x4bdc68 | 1 | 1 |
| 11 | 0x4bdc68 | 0x4bdcac | 2 | 2 |
| 12 | 0x4bdcb0 | 0x4bdce8 | 1 | 2 |
| 13 | 0x4bdcec | 0x4bdcf4 | 1 | 1 |
| 14 | 0x4bdcf8 | 0x4bdd04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4bdc08\n0x4bdc2f"]
    BB1["Block 1\n0x4bdc30\n0x4bdc33"]
    BB2["Block 2\n0x4bdc34\n0x4bdc3b"]
    BB3["Block 3\n0x4bdc3c\n0x4bdc3f"]
    BB4["Block 4\n0x4bdc40\n0x4bdc43"]
    BB5["Block 5\n0x4bdc44\n0x4bdcaf"]
    BB6["Block 6\n0x4bdcb0\n0x4bdceb"]
    BB7["Block 7\n0x4bdcec\n0x4bdcf7"]
    BB8["Block 8\n0x4bdcf8\n0x4bdd07"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bdc08 | 0x4bdc2f | 10 |
| 1 | 0x4bdc30 | 0x4bdc33 | 1 |
| 2 | 0x4bdc34 | 0x4bdc3b | 2 |
| 3 | 0x4bdc3c | 0x4bdc3f | 1 |
| 4 | 0x4bdc40 | 0x4bdc43 | 1 |
| 5 | 0x4bdc44 | 0x4bdcaf | 27 |
| 6 | 0x4bdcb0 | 0x4bdceb | 15 |
| 7 | 0x4bdcec | 0x4bdcf7 | 3 |
| 8 | 0x4bdcf8 | 0x4bdd07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 5 |
| 0 | 7 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlane | CVehicle * |
| parameter | pTargetEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TestWhetherToFirePlaneGuns["TestWhetherToFirePlaneGuns"]
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> TestWhetherToFirePlaneGuns
    GetAIHeliToAttackPlayer_caller["GetAIHeliToAttackPlayer"]
    GetAIHeliToAttackPlayer_caller --> TestWhetherToFirePlaneGuns
    GetAIPlaneToDoDogFight_caller["GetAIPlaneToDoDogFight"]
    GetAIPlaneToDoDogFight_caller --> TestWhetherToFirePlaneGuns
    Normalise_callee["Normalise"]
    TestWhetherToFirePlaneGuns -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `GetAIHeliToAttackPlayer` | `CCarCtrl` | `0x4ba92c` |
| `GetAIPlaneToDoDogFight` | `CCarCtrl` | `0x4bb918` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4bdcb4` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871570` | — | — | INDIRECTION | No | Yes |
| `0x8b3500` | — | — | DATA | No | Yes |
| `0x4ba804` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baabc` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bba9c` | CCarCtrl::GetAIPlaneToDoDogFight | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

