# Function: `TriggerDogFightMoves`

> **Qualified Name:** `CCarCtrl::TriggerDogFightMoves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bda1c` |
| **Signature** | `void TriggerDogFightMoves(CVehicle * pPlane, CVehicle * pTargetPlane)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x4bda1c` .. `0x4bdc07` |

## Function Metadata

**Comment:**

carctrl.cpp:10719
DWARF DIE: 501e5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bda1c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void TriggerDogFightMoves(CVehicle * pPlane, CVehicle * pTargetPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10719
   DWARF DIE: 501e5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::TriggerDogFightMoves(CVehicle *pPlane,CVehicle *pTargetPlane)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  uint32 uVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  uint uVar9;
  Int8 IVar10;
  UInt32 UVar11;
  CMatrix *pCVar12;
  CMatrix *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CVector local_70;
  
  if ((pPlane->AutoPilot).TempAction != '\0') {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector Diff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pTargetPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar4 = &(pTargetPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar3;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar12->tx;
  }
  pCVar2 = pCVar4;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar13->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_70.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x
  ;
  local_70.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y
  ;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  local_70.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z
  ;
  if (70.0 <= SQRT(local_70.super_RwV3d.y * local_70.super_RwV3d.y +
                   local_70.super_RwV3d.x * local_70.super_RwV3d.x +
                   local_70.super_RwV3d.z * local_70.super_RwV3d.z)) {
    return;
  }
                    /* Begin: lexical_block_0_4
                       Unresolved local var: float DotPr@[???] */
  CVector::Normalise(&local_70);
  RVar8 = local_70.super_RwV3d.z;
  RVar7 = local_70.super_RwV3d.y;
  RVar6 = local_70.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar12 = (pTargetPlane->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar13->tx;
  }
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar12->tx;
  }
  if (15.0 <= ABS((pCVar3->m_translate).super_RwV3d.z - (pCVar4->m_translate).super_RwV3d.z)) {
    return;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar14 = pCVar12->xy;
  fVar15 = pCVar12->yy;
  fVar16 = pCVar12->zy;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar9 = rand();
  if (3 < (uVar9 & 0xff) - 0xc) {
    return;
  }
  fVar14 = RVar7 * fVar15 + fVar14 * RVar6 + fVar16 * RVar8;
  switch(uVar9 & 0xff) {
  case 0xc:
    if (fVar14 <= 0.0) {
      return;
    }
    (pPlane->AutoPilot).TempAction = '\x10';
    uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar9 = rand();
    UVar11 = uVar5 + (uVar9 & 0x3ff) + 0x5dc;
    goto LAB_004bdbe4;
  case 0xd:
    if (fVar14 <= 0.0) {
      return;
    }
    IVar10 = '\x11';
    break;
  case 0xe:
    if (fVar14 <= 0.0) {
      return;
    }
    IVar10 = '\x12';
    break;
  case 0xf:
    if (fVar14 <= 0.7) {
      return;
    }
    (pPlane->AutoPilot).TempAction = '\x0f';
    uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar9 = rand();
    UVar11 = uVar5 + (uVar9 & 0x7ff) + 3000;
    goto LAB_004bdbe4;
  }
  (pPlane->AutoPilot).TempAction = IVar10;
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar9 = rand();
  UVar11 = uVar5 + (uVar9 & 0x1ff) + 700;
LAB_004bdbe4:
  (pPlane->AutoPilot).TempActionFinish = UVar11;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bda1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4bda40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4bda40` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bda40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bda48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4bda48` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4bda4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4bda4c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bda4c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bda4c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bda4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bda50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4bda50` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bda50` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bda50` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bda50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4bda54` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bda54` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bda54` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bda54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bda58` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4bda58` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bda58` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bda58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bda5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bda60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4bda64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bda68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4bda68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f9, 8), (unique, 0x10000401, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4bda68` | **COPY** | `(unique, 0x100003f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x4bda68` | **COPY** | `(unique, 0x10000401, 8)` | `(unique, 0x10000409, 8)` | Direct copy/assignment of a value |
| 31 | `0x4bda68` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x4bda6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x4bda70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4bda70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e9, 8), (unique, 0x100003f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4bda70` | **COPY** | `(unique, 0x100003e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x4bda70` | **COPY** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000411, 8)` | Direct copy/assignment of a value |
| 37 | `0x4bda70` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x4bda74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 39 | `0x4bda74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x4bda74` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bda74` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bda74` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bda74` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bda74` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bda74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bda78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 47 | `0x4bda78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x4bda78` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bda78` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bda78` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bda78` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bda78` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4bda78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4bda7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x4bda7c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bda7c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bda7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4bda80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4bda80` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bda80` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bda80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bda88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 63 | `0x4bda8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 64 | `0x4bda94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x4bda9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 66 | `0x4bdaa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x4bdaa0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x4bdaa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x4bdaa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x4bdaa8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 71 | `0x4bdaac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x428c0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 72 | `0x4bdab4` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4bdabc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 74 | `0x4bdabc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4bdabc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4bdabc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4bdabc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4bdabc` | **COPY** | `(unique, 0x100003bd, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 79 | `0x4bdabc` | **COPY** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 80 | `0x4bdabc` | **COPY** | `(unique, 0x100003c5, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 81 | `0x4bdac0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x4bdac0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4bdac0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4bdac0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4bdac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000351, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4bdac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4bdac4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bdac4` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bdac4` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bdac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000361, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bdac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bdacc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x4bdad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4bdad4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4bdad4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d9, 8), (unique, 0x100003e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4bdad4` | **COPY** | `(unique, 0x100003d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x4bdad4` | **COPY** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000419, 8)` | Direct copy/assignment of a value |
| 98 | `0x4bdad4` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x4bdad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x4bdadc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4bdadc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c9, 8), (unique, 0x100003d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4bdadc` | **COPY** | `(unique, 0x100003c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x4bdadc` | **COPY** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000421, 8)` | Direct copy/assignment of a value |
| 104 | `0x4bdadc` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x4bdae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x4bdae0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bdae0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4bdae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4bdae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x4bdae4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bdae4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4bdae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bdae8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 114 | `0x4bdaec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 115 | `0x4bdaf4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41700000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 116 | `0x4bdaf8` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4bdb00` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x4bdb00` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x4bdb00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4bdb00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4bdb08` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x4bdb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4bdb0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 124 | `0x4bdb0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4bdb0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4bdb0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4bdb0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4bdb10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 129 | `0x4bdb14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0xc, 4)` | Integer subtraction |
| 130 | `0x4bdb1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 131 | `0x4bdb1c` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4bdb2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100003c1, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 133 | `0x4bdb30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (unique, 0x100003bd, 4)` | Floating-point multiplication |
| 134 | `0x4bdb30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x4bdb34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (unique, 0x100003c5, 4)` | Floating-point multiplication |
| 136 | `0x4bdb34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x4bdb3c` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 138 | `0x4bdb44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 139 | `0x4bdb44` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4bdb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 141 | `0x4bdb4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4bdb4c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4bdb4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4bdb4c` | **COPY** | `(unique, 0x100003b1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 145 | `0x4bdb5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 146 | `0x4bdb5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4bdb5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4bdb5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4bdb5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4bdb60` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 151 | `0x4bdb64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100003b1, 4), (unique, 0x24300, 4)` | Integer addition |
| 152 | `0x4bdb68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x5dc, 4)` | Integer addition |
| 153 | `0x4bdb6c` | **BRANCH** | `` | `(ram, 0x4bdbe4, 1)` | Unconditional jump to target address |
| 154 | `0x4bdb74` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 155 | `0x4bdb74` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4bdb78` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| 157 | `0x4bdb7c` | **BRANCH** | `` | `(ram, 0x4bdb8c, 1)` | Unconditional jump to target address |
| 158 | `0x4bdb84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 159 | `0x4bdb84` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4bdb88` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 161 | `0x4bdb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 162 | `0x4bdb8c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4bdb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4bdb8c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4bdb8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4bdb8c` | **COPY** | `(unique, 0x100003b5, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 167 | `0x4bdb9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 168 | `0x4bdb9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4bdb9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4bdb9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4bdb9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4bdba0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 173 | `0x4bdba4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100003b5, 4), (unique, 0x24300, 4)` | Integer addition |
| 174 | `0x4bdba8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2bc, 4)` | Integer addition |
| 175 | `0x4bdbac` | **BRANCH** | `` | `(ram, 0x4bdbe4, 1)` | Unconditional jump to target address |
| 176 | `0x4bdbbc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 177 | `0x4bdbbc` | **CBRANCH** | `` | `(ram, 0x4bdbe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4bdbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xf, 1)` | Store value to memory address |
| 179 | `0x4bdbc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4bdbc4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4bdbc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c9, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4bdbc4` | **COPY** | `(unique, 0x100003b9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 183 | `0x4bdbd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 184 | `0x4bdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4bdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4bdbd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4bdbd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4bdbd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 189 | `0x4bdbdc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100003b9, 4), (unique, 0x24300, 4)` | Integer addition |
| 190 | `0x4bdbe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xbb8, 4)` | Integer addition |
| 191 | `0x4bdbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 192 | `0x4bdbe4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4bdbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4bdbe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4bdbe4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4bdbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4bdbe8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 198 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 200 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 201 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 203 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 204 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 205 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 207 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 209 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 210 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 212 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 213 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x4bdc04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 215 | `0x4bdc04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x51a0, 4) | ? | — | 318 | 363 | 45 |
| fVar15 | (register, 0x5180, 4) | ? | — | 306 | 356 | 50 |
| pPlane | (register, 0x4000, 8) | ? | — | 1456 | 1497 | 41 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 1553 | 1590 | 37 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 661 | 1486 | 825 |
| pCVar4 | (unique, 0x100003c9, 8) | ? | — | 661 | 1586 | 925 |
| pCVar4 | (unique, 0x100003d1, 8) | ? | — | 661 | 1587 | 926 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1552 | 1592 | 40 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 663 | 1484 | 821 |
| pCVar3 | (unique, 0x100003d9, 8) | ? | — | 663 | 1588 | 925 |
| pCVar3 | (unique, 0x100003e1, 8) | ? | — | 663 | 1589 | 926 |
| pTargetPlane | (register, 0x4008, 8) | ? | — | 1460 | 1480 | 20 |
| RVar6 | (unique, 0x100003bd, 4) | ? | — | 361 | 1583 | 1222 |
| uVar5 | (unique, 0x100003b1, 4) | ? | — | 581 | 1580 | 999 |
| uVar5 | (unique, 0x100003b5, 4) | ? | — | 518 | 1581 | 1063 |
| uVar5 | (unique, 0x100003b9, 4) | ? | — | 472 | 1582 | 1110 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 664 | 1476 | 812 |
| pCVar2 | (unique, 0x100003e9, 8) | ? | — | 664 | 1590 | 926 |
| pCVar2 | (unique, 0x100003f1, 8) | ? | — | 664 | 1591 | 927 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 665 | 1474 | 809 |
| pCVar1 | (unique, 0x100003f9, 8) | ? | — | 665 | 1592 | 927 |
| pCVar1 | (unique, 0x10000401, 8) | ? | — | 665 | 1593 | 928 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 46 | 1466 | 1420 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 203 | 1490 | 1287 |
| UVar11 | (unique, 0x22f00, 4) | ? | — | 479 | 1278 | 799 |
| UVar11 | (unique, 0x22f00, 4) | ? | — | 525 | 1278 | 753 |
| UVar11 | (unique, 0x22f00, 4) | ? | — | 588 | 1278 | 690 |
| UVar11 | (register, 0x4040, 4) | ? | — | 484 | 1278 | 794 |
| fVar14 | (register, 0x5000, 4) | ? | — | 364 | 562 | 198 |
| fVar14 | (register, 0x5140, 4) | ? | — | 300 | 361 | 61 |
| local_70 | (register, 0x5000, 4) | ? | — | 142 | 1324 | 1182 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1324 | 1583 | 259 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1325 | 1328 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1328 | 1328 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1327 | 1327 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1326 | 1326 | 0 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 48 | 1467 | 1419 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 201 | 1482 | 1281 |
| RVar8 | (unique, 0x100003c5, 4) | ? | — | 363 | 1585 | 1222 |
| RVar7 | (unique, 0x100003c1, 4) | ? | — | 356 | 1584 | 1228 |
| IVar10 | (register, 0x4040, 1) | ? | — | 504 | 1299 | 795 |
| IVar10 | (register, 0x4040, 1) | ? | — | 1299 | 1301 | 2 |
| IVar10 | (register, 0x4040, 1) | ? | — | 1299 | 1300 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 324 | 325 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 466 | 467 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 512 | 513 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 575 | 576 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlane | CVehicle * | 1 |
| pTargetPlane | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x3b500, 8) | 0x4bdadc | PTRSUB@0x4bdae4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4bdad4 | PTRSUB@0x4bdae0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bda70 | PTRSUB@0x4bda78, PTRSUB@0x4bda78, PTRSUB@0x4bda80 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bda68 | PTRSUB@0x4bda74, PTRSUB@0x4bda74, PTRSUB@0x4bda7c |
| UVar11 | (register, 0x4040, 4) | 0x4bdbe4 | STORE@0x4bdbe4 |
| IVar10 | (register, 0x4040, 1) | 0x4bdb8c | STORE@0x4bdb8c |

### SSA Def-Use Graph

Nodes: 47 | Edges: 119

## Decompiler AST

Nodes: 464 | Edges: 463

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bda1c | — |
| block_1 | BlockNode | B1 | 0x4bdbe8 | — |
| block_2 | BlockNode | B2 | 0x4bda4c | — |
| block_3 | BlockNode | B3 | 0x4bda68 | — |
| block_4 | BlockNode | B4 | 0x4bda68 | — |
| block_5 | BlockNode | B5 | 0x4bda70 | — |
| block_6 | BlockNode | B6 | 0x4bda70 | — |
| block_7 | BlockNode | B7 | 0x4bdbe8 | — |
| block_8 | BlockNode | B8 | 0x4bdab8 | — |
| block_9 | BlockNode | B9 | 0x4bdad4 | — |
| block_10 | BlockNode | B10 | 0x4bdad4 | — |
| block_11 | BlockNode | B11 | 0x4bdadc | — |
| block_12 | BlockNode | B12 | 0x4bdadc | — |
| block_13 | BlockNode | B13 | 0x4bdbe8 | — |
| block_14 | BlockNode | B14 | 0x4bdafc | — |
| block_15 | BlockNode | B15 | 0x4bdbe8 | — |
| block_16 | BlockNode | B16 | 0x4bdb20 | — |
| block_17 | BlockNode | B17 | 0x4bdbb0 | — |
| block_18 | BlockNode | B18 | 0x4bdbe8 | — |
| block_19 | BlockNode | B19 | 0x4bdbc0 | — |
| block_20 | BlockNode | B20 | 0x4bdb80 | — |
| block_21 | BlockNode | B21 | 0x4bdbe8 | — |
| block_22 | BlockNode | B22 | 0x4bdb88 | — |
| block_23 | BlockNode | B23 | 0x4bdb70 | — |
| block_24 | BlockNode | B24 | 0x4bdbe8 | — |
| block_25 | BlockNode | B25 | 0x4bdb78 | — |
| block_26 | BlockNode | B26 | 0x4bdb8c | — |
| block_27 | BlockNode | B27 | 0x4bdb40 | — |
| block_28 | BlockNode | B28 | 0x4bdbe8 | — |
| block_29 | BlockNode | B29 | 0x4bdb48 | — |
| block_30 | BlockNode | B30 | 0x4bdbe4 | — |
| stmt_0 | StmtNode | assignment | 0x4bda1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4bda40 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bda40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bda40 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8), (const, 0x2b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bda48 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4bda48 | 5 |
| expr_11 | ExprNode | None (ram, 0x4bdbe8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4bda4c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bda4c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bda4c | 8 |
| expr_17 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bda4c | 9 |
| expr_19 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bda4c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4bda50 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bda50 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bda50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bda50 | 14 |
| expr_29 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bda50 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bda54 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bda54 | 17 |
| expr_35 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bda54 | 18 |
| expr_37 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bda54 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000301, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bda58 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bda58 | 21 |
| expr_43 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bda58 | 22 |
| expr_45 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bda58 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000311, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bda5c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bda60 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bda64 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4bda68 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bda68 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f9, 8), (unique, 0x10000401, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bda68 | 29 |
| expr_59 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bda68 | 30 |
| expr_61 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000409, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bda68 | 31 |
| expr_63 | ExprNode | (unique, 0x10000409, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bda6c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4bda70 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bda70 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e9, 8), (unique, 0x100003f1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bda70 | 35 |
| expr_71 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bda70 | 36 |
| expr_73 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000411, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bda70 | 37 |
| expr_75 | ExprNode | (unique, 0x10000411, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4bda74 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4bda74 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bda74 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bda74 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bda74 | 42 |
| expr_85 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bda74 | 43 |
| expr_87 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bda74 | 44 |
| expr_89 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bda74 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4bda78 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4bda78 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bda78 | 48 |
| expr_97 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bda78 | 49 |
| expr_99 | ExprNode | (unique, 0x10000111, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bda78 | 50 |
| expr_101 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bda78 | 51 |
| expr_103 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bda78 | 52 |
| expr_105 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bda78 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000251, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4bda7c | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bda7c | 55 |
| expr_111 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bda7c | 56 |
| expr_113 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bda7c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000261, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4bda80 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bda80 | 59 |
| expr_119 | ExprNode | (unique, 0x10000131, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bda80 | 60 |
| expr_121 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bda80 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bda88 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bda8c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bda94 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bda9c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bdaa0 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bdaa0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bdaa4 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bdaa4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bdaa8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bdaac | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (const, 0x428c0000, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4bdab4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4bdbe8, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4bdabc | 73 |
| expr_147 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bdabc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xc7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bdabc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xc7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bdabc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xc7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bdabc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bdabc | 78 |
| expr_157 | ExprNode | (unique, 0x100003bd, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bdabc | 79 |
| expr_159 | ExprNode | (unique, 0x100003c1, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bdabc | 80 |
| expr_161 | ExprNode | (unique, 0x100003c5, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_162 | StmtNode | load | 0x4bdac0 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bdac0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bdac0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bdac0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bdac0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000351, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4bdac4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bdac4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bdac4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bdac4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bdac4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000361, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bdac8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bdacc | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bdad0 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4bdad4 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bdad4 | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d9, 8), (unique, 0x100003e1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bdad4 | 96 |
| expr_193 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bdad4 | 97 |
| expr_195 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000419, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bdad4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000419, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bdad8 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x4bdadc | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bdadc | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bdadc | 102 |
| expr_205 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bdadc | 103 |
| expr_207 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000421, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bdadc | 104 |
| expr_209 | ExprNode | (unique, 0x10000421, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4bdae0 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bdae0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000171, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bdae0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bdae0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4bdae4 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bdae4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000181, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bdae4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bdae4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bdae8 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bdaec | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bdaf4 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (const, 0x41700000, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4bdaf8 | 116 |
| expr_233 | ExprNode | None (ram, 0x4bdbe8, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | load | 0x4bdb00 | 117 |
| expr_235 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4bdb00 | 118 |
| expr_237 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bdb00 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bdb00 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4bdb08 | 121 |
| expr_243 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bdb08 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | call | 0x4bdb0c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bdb0c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bdb0c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bdb0c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bdb0c | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bdb10 | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bdb14 | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0xc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bdb1c | 130 |
| expr_261 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4bdb1c | 131 |
| expr_263 | ExprNode | None (ram, 0x4bdbe8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bdb2c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x100003c1, 4), (register, 0x5180, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bdb30 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (unique, 0x100003bd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bdb30 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bdb34 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (unique, 0x100003c5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bdb34 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4bdb3c | 137 |
| expr_275 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bdb44 | 138 |
| expr_277 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4bdb44 | 139 |
| expr_279 | ExprNode | None (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_280 | StmtNode | store | 0x4bdb4c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bdb4c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x237, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bdb4c | 142 |
| expr_285 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bdb4c | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a9, 8), (const, 0x2b, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bdb4c | 144 |
| expr_289 | ExprNode | (unique, 0x100003b1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | call | 0x4bdb5c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bdb5c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x23f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bdb5c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x23f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bdb5c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x23f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bdb5c | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bdb60 | 150 |
| expr_301 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3ff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bdb64 | 151 |
| expr_303 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100003b1, 4), (unique, 0x24300, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bdb68 | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x5dc, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x4bdb6c | 153 |
| expr_307 | ExprNode | None (ram, 0x4bdbe4, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bdb74 | 154 |
| expr_309 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4bdb74 | 155 |
| expr_311 | ExprNode | None (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bdb78 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 1) (const, 0x11, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x4bdb7c | 157 |
| expr_315 | ExprNode | None (ram, 0x4bdb8c, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bdb84 | 158 |
| expr_317 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4bdb84 | 159 |
| expr_319 | ExprNode | None (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bdb88 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 1) (const, 0x12, 1) | — | — |
| stmt_322 | StmtNode | store | 0x4bdb8c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bdb8c | 162 |
| expr_325 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bdb8c | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bdb8c | 164 |
| expr_329 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bdb8c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b9, 8), (const, 0x2b, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bdb8c | 166 |
| expr_333 | ExprNode | (unique, 0x100003b5, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | call | 0x4bdb9c | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bdb9c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x200, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bdb9c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x200, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bdb9c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x200, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bdb9c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x200, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bdba0 | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1ff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bdba4 | 173 |
| expr_347 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100003b5, 4), (unique, 0x24300, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bdba8 | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2bc, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x4bdbac | 175 |
| expr_351 | ExprNode | None (ram, 0x4bdbe4, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bdbbc | 176 |
| expr_353 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x4bdbbc | 177 |
| expr_355 | ExprNode | None (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_356 | StmtNode | store | 0x4bdbc4 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xf, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bdbc4 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ca, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bdbc4 | 180 |
| expr_361 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bdbc4 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c9, 8), (const, 0x2b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bdbc4 | 182 |
| expr_365 | ExprNode | (unique, 0x100003b9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_366 | StmtNode | call | 0x4bdbd4 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bdbd4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bdbd4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1d2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bdbd4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bdbd4 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bdbd8 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7ff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bdbdc | 189 |
| expr_379 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100003b9, 4), (unique, 0x24300, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bdbe0 | 190 |
| expr_381 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xbb8, 4) | — | — |
| stmt_382 | StmtNode | store | 0x4bdbe4 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bdbe4 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x... | — | — |
| stmt_386 | StmtNode | assignment | 0x4bdbe4 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bdbe4 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bdbe4 | 195 |
| expr_391 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bdbe4 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8), (const, 0x2c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bdbe8 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_396 | StmtNode | return | 0x4bdc04 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bdc04 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bdc04 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_402 | StmtNode | return | 0x4bdc04 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4bdc04 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | return | 0x4bdc04 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bdc04 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_410 | StmtNode | return | 0x4bdc04 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bdc04 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_414 | StmtNode | return | 0x4bdc04 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4bdc04 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | return | 0x4bdc04 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bdc04 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | return | 0x4bdc04 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4bdc04 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_426 | StmtNode | return | 0x4bdc04 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bdc04 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_430 | StmtNode | return | 0x4bdc04 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bda1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4bda40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4bda40 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4bda40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8), (const, 0x2b, 8) | inferred |
| 4 | 0x4bda48 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4bda48 | if ((unique, 0x31300, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x4bda4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4bda4c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bda4c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bda4c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bda4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4bda50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4bda50 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4bda50 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bda50 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bda50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x4bda54 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4bda54 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4bda54 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4bda54 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4bda58 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bda58 | (unique, 0x10000221, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bda58 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4bda58 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4bda5c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x4bda60 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4bda64 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x4bda68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4bda68 | (unique, 0x3b500, 8) = phi((unique, 0x100003f9, 8), (unique, 0x10000401, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f9, 8), (unique, 0x10000401, 8) | inferred |
| 29 | 0x4bda68 | (unique, 0x100003f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f9, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x4bda68 | (unique, 0x10000401, 8) = copy((unique, 0x10000409, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000409, 8) | inferred |
| 31 | 0x4bda68 | (unique, 0x10000409, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000409, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4bda6c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bda70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4bda70 | (unique, 0x3b500, 8) = phi((unique, 0x100003e9, 8), (unique, 0x100003f1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e9, 8), (unique, 0x100003f1, 8) | inferred |
| 35 | 0x4bda70 | (unique, 0x100003e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e9, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x4bda70 | (unique, 0x100003f1, 8) = copy((unique, 0x10000411, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000411, 8) | inferred |
| 37 | 0x4bda70 | (unique, 0x10000411, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000411, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4bda74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 39 | 0x4bda74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x4bda74 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4bda74 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4bda74 | (unique, 0x10000231, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4bda74 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4bda74 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bda74 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4bda78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 47 | 0x4bda78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x4bda78 | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4bda78 | (unique, 0x10000111, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4bda78 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4bda78 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4bda78 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4bda78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000251, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4bda7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x4bda7c | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4bda7c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4bda7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000261, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4bda80 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4bda80 | (unique, 0x10000131, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bda80 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bda80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4bda88 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x4bda8c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x4bda94 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x4bda9c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x4bdaa0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x4bdaa0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x4bdaa4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x4bdaa4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x4bdaa8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x4bdaac | (register, 0x100, 1) = float_lessequal((const, 0x428c0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x428c0000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x4bdab4 | if ((register, 0x100, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (register, 0x100, 1) | inferred |
| 73 | 0x4bdabc | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 74 | 0x4bdabc | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xc7, 4) | inferred |
| 75 | 0x4bdabc | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xc7, 4) | inferred |
| 76 | 0x4bdabc | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xc7, 4) | inferred |
| 77 | 0x4bdabc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 78 | 0x4bdabc | (unique, 0x100003bd, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100003bd, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 79 | 0x4bdabc | (unique, 0x100003c1, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x100003c1, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 80 | 0x4bdabc | (unique, 0x100003c5, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x100003c5, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 81 | 0x4bdac0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x4bdac0 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4bdac0 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4bdac0 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4bdac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000351, 8), (const, 0x18, 8) | inferred |
| 86 | 0x4bdac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4bdac4 | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4bdac4 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4bdac4 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4bdac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000361, 8), (const, 0x18, 8) | inferred |
| 91 | 0x4bdac8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 92 | 0x4bdacc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4bdad0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 94 | 0x4bdad4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x4bdad4 | (unique, 0x3b500, 8) = phi((unique, 0x100003d9, 8), (unique, 0x100003e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d9, 8), (unique, 0x100003e1, 8) | inferred |
| 96 | 0x4bdad4 | (unique, 0x100003d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d9, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x4bdad4 | (unique, 0x100003e1, 8) = copy((unique, 0x10000419, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000419, 8) | inferred |
| 98 | 0x4bdad4 | (unique, 0x10000419, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000419, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x4bdad8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4bdadc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x4bdadc | (unique, 0x3b500, 8) = phi((unique, 0x100003c9, 8), (unique, 0x100003d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | inferred |
| 102 | 0x4bdadc | (unique, 0x100003c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c9, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x4bdadc | (unique, 0x100003d1, 8) = copy((unique, 0x10000421, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000421, 8) | inferred |
| 104 | 0x4bdadc | (unique, 0x10000421, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000421, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x4bdae0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x4bdae0 | (unique, 0x10000171, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4bdae0 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4bdae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x4bdae4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x4bdae4 | (unique, 0x10000181, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4bdae4 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4bdae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x4bdae8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x4bdaec | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x4bdaf4 | (register, 0x100, 1) = float_lessequal((const, 0x41700000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41700000, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x4bdaf8 | if ((register, 0x100, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (register, 0x100, 1) | inferred |
| 117 | 0x4bdb00 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x4bdb00 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x4bdb00 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 120 | 0x4bdb00 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 121 | 0x4bdb08 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x4bdb08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 123 | 0x4bdb0c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 124 | 0x4bdb0c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | inferred |
| 125 | 0x4bdb0c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | inferred |
| 126 | 0x4bdb0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | inferred |
| 127 | 0x4bdb0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 128 | 0x4bdb10 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 129 | 0x4bdb14 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0xc, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0xc, 4) | exact |
| 130 | 0x4bdb1c | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 131 | 0x4bdb1c | if ((unique, 0x1d00, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (unique, 0x1d00, 1) | inferred |
| 132 | 0x4bdb2c | (register, 0x5000, 4) = float_mult((unique, 0x100003c1, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (unique, 0x100003c1, 4), (register, 0x5180, 4) | inferred |
| 133 | 0x4bdb30 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (unique, 0x100003bd, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (unique, 0x100003bd, 4) | inferred |
| 134 | 0x4bdb30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x4bdb34 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (unique, 0x100003c5, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (unique, 0x100003c5, 4) | inferred |
| 136 | 0x4bdb34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x4bdb3c | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 138 | 0x4bdb44 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 139 | 0x4bdb44 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | inferred |
| 140 | 0x4bdb4c | *((unique, 0xbc00, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | exact |
| 141 | 0x4bdb4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x237, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x237, 4) | inferred |
| 142 | 0x4bdb4c | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 143 | 0x4bdb4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a9, 8), (const, 0x2b, 8) | inferred |
| 144 | 0x4bdb4c | (unique, 0x100003b1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003b1, 4) | (ram, 0xcdc558, 4) | inferred |
| 145 | 0x4bdb5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 146 | 0x4bdb5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x23f, 4) | inferred |
| 147 | 0x4bdb5c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23f, 4) | inferred |
| 148 | 0x4bdb5c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23f, 4) | inferred |
| 149 | 0x4bdb5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23f, 4) | inferred |
| 150 | 0x4bdb60 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 151 | 0x4bdb64 | (unique, 0x23d00, 4) = (unique, 0x100003b1, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x100003b1, 4), (unique, 0x24300, 4) | exact |
| 152 | 0x4bdb68 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x5dc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x5dc, 4) | exact |
| 153 | 0x4bdb6c | branch((ram, 0x4bdbe4, 1)) |  | (ram, 0x4bdbe4, 1) | inferred |
| 154 | 0x4bdb74 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 155 | 0x4bdb74 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | inferred |
| 156 | 0x4bdb78 | (register, 0x4040, 1) = copy((const, 0x11, 1)) | (register, 0x4040, 1) | (const, 0x11, 1) | inferred |
| 157 | 0x4bdb7c | branch((ram, 0x4bdb8c, 1)) |  | (ram, 0x4bdb8c, 1) | inferred |
| 158 | 0x4bdb84 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 159 | 0x4bdb84 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | inferred |
| 160 | 0x4bdb88 | (register, 0x4040, 1) = copy((const, 0x12, 1)) | (register, 0x4040, 1) | (const, 0x12, 1) | inferred |
| 161 | 0x4bdb8c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 162 | 0x4bdb8c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 163 | 0x4bdb8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 164 | 0x4bdb8c | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 165 | 0x4bdb8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b9, 8), (const, 0x2b, 8) | inferred |
| 166 | 0x4bdb8c | (unique, 0x100003b5, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003b5, 4) | (ram, 0xcdc558, 4) | inferred |
| 167 | 0x4bdb9c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 168 | 0x4bdb9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x200, 4) | inferred |
| 169 | 0x4bdb9c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x200, 4) | inferred |
| 170 | 0x4bdb9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x200, 4) | inferred |
| 171 | 0x4bdb9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 172 | 0x4bdba0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1ff, 4) | inferred |
| 173 | 0x4bdba4 | (unique, 0x23d00, 4) = (unique, 0x100003b5, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x100003b5, 4), (unique, 0x24300, 4) | exact |
| 174 | 0x4bdba8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2bc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2bc, 4) | exact |
| 175 | 0x4bdbac | branch((ram, 0x4bdbe4, 1)) |  | (ram, 0x4bdbe4, 1) | inferred |
| 176 | 0x4bdbbc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 177 | 0x4bdbbc | if ((unique, 0x2b00, 1)) goto (ram, 0x4bdbe8, 1) |  | (ram, 0x4bdbe8, 1), (unique, 0x2b00, 1) | inferred |
| 178 | 0x4bdbc4 | *((unique, 0xbc00, 8)) = (const, 0xf, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xf, 1) | exact |
| 179 | 0x4bdbc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 180 | 0x4bdbc4 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 181 | 0x4bdbc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c9, 8), (const, 0x2b, 8) | inferred |
| 182 | 0x4bdbc4 | (unique, 0x100003b9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003b9, 4) | (ram, 0xcdc558, 4) | inferred |
| 183 | 0x4bdbd4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 184 | 0x4bdbd4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4) | inferred |
| 185 | 0x4bdbd4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d2, 4) | inferred |
| 186 | 0x4bdbd4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d2, 4) | inferred |
| 187 | 0x4bdbd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 188 | 0x4bdbd8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7ff, 4) | inferred |
| 189 | 0x4bdbdc | (unique, 0x23d00, 4) = (unique, 0x100003b9, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x100003b9, 4), (unique, 0x24300, 4) | exact |
| 190 | 0x4bdbe0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xbb8, 4) | exact |
| 191 | 0x4bdbe4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 192 | 0x4bdbe4 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 193 | 0x4bdbe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 194 | 0x4bdbe4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 195 | 0x4bdbe4 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 196 | 0x4bdbe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8), (const, 0x2c, 8) | inferred |
| 197 | 0x4bdbe8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 198 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 200 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 201 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 203 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 204 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 205 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 207 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 209 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 210 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 212 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 213 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x4bdc04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 215 | 0x4bdc04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4bda1c\n0x4bda48"]
    BB1["Block 1\n0x4bdbe8\n0x4bdc04"]
    BB2["Block 2\n0x4bda4c\n0x4bda68"]
    BB3["Block 3\n0x4bda68\n0x4bda68"]
    BB4["Block 4\n0x4bda68\n0x4bda70"]
    BB5["Block 5\n0x4bda70\n0x4bda70"]
    BB6["Block 6\n0x4bda70\n0x4bdab4"]
    BB7["Block 7\n0x4bdbe8\n0x4bdc04"]
    BB8["Block 8\n0x4bdab8\n0x4bdad4"]
    BB9["Block 9\n0x4bdad4\n0x4bdad4"]
    BB10["Block 10\n0x4bdad4\n0x4bdadc"]
    BB11["Block 11\n0x4bdadc\n0x4bdadc"]
    BB12["Block 12\n0x4bdadc\n0x4bdaf8"]
    BB13["Block 13\n0x4bdbe8\n0x4bdc04"]
    BB14["Block 14\n0x4bdafc\n0x4bdb1c"]
    BB15["Block 15\n0x4bdbe8\n0x4bdc04"]
    BB16["Block 16\n0x4bdb20\n0x4bdb3c"]
    BB17["Block 17\n0x4bdbb0\n0x4bdbbc"]
    BB18["Block 18\n0x4bdbe8\n0x4bdc04"]
    BB19["Block 19\n0x4bdbc0\n0x4bdbe0"]
    BB20["Block 20\n0x4bdb80\n0x4bdb84"]
    BB21["Block 21\n0x4bdbe8\n0x4bdc04"]
    BB22["Block 22\n0x4bdb88\n0x4bdb88"]
    BB23["Block 23\n0x4bdb70\n0x4bdb74"]
    BB24["Block 24\n0x4bdbe8\n0x4bdc04"]
    BB25["Block 25\n0x4bdb78\n0x4bdb7c"]
    BB26["Block 26\n0x4bdb8c\n0x4bdbac"]
    BB27["Block 27\n0x4bdb40\n0x4bdb44"]
    BB28["Block 28\n0x4bdbe8\n0x4bdc04"]
    BB29["Block 29\n0x4bdb48\n0x4bdb6c"]
    BB30["Block 30\n0x4bdbe4\n0x4bdc04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB28
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB28
    BB16 -->|"switch case"| BB27
    BB16 -->|"switch case"| BB23
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB28
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB28
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB28
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bda1c | 0x4bda48 | 0 | 2 |
| 1 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 2 | 0x4bda4c | 0x4bda68 | 1 | 2 |
| 3 | 0x4bda68 | 0x4bda68 | 1 | 1 |
| 4 | 0x4bda68 | 0x4bda70 | 2 | 2 |
| 5 | 0x4bda70 | 0x4bda70 | 1 | 1 |
| 6 | 0x4bda70 | 0x4bdab4 | 2 | 2 |
| 7 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 8 | 0x4bdab8 | 0x4bdad4 | 1 | 2 |
| 9 | 0x4bdad4 | 0x4bdad4 | 1 | 1 |
| 10 | 0x4bdad4 | 0x4bdadc | 2 | 2 |
| 11 | 0x4bdadc | 0x4bdadc | 1 | 1 |
| 12 | 0x4bdadc | 0x4bdaf8 | 2 | 2 |
| 13 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 14 | 0x4bdafc | 0x4bdb1c | 1 | 2 |
| 15 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 16 | 0x4bdb20 | 0x4bdb3c | 1 | 4 |
| 17 | 0x4bdbb0 | 0x4bdbbc | 1 | 2 |
| 18 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 19 | 0x4bdbc0 | 0x4bdbe0 | 1 | 1 |
| 20 | 0x4bdb80 | 0x4bdb84 | 1 | 2 |
| 21 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 22 | 0x4bdb88 | 0x4bdb88 | 1 | 1 |
| 23 | 0x4bdb70 | 0x4bdb74 | 1 | 2 |
| 24 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 25 | 0x4bdb78 | 0x4bdb7c | 1 | 1 |
| 26 | 0x4bdb8c | 0x4bdbac | 2 | 1 |
| 27 | 0x4bdb40 | 0x4bdb44 | 1 | 2 |
| 28 | 0x4bdbe8 | 0x4bdc04 | 1 | 0 |
| 29 | 0x4bdb48 | 0x4bdb6c | 1 | 1 |
| 30 | 0x4bdbe4 | 0x4bdc04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4bda1c\n0x4bda4b"]
    BB1["Block 1\n0x4bda4c\n0x4bdab7"]
    BB2["Block 2\n0x4bdab8\n0x4bdafb"]
    BB3["Block 3\n0x4bdafc\n0x4bdb1f"]
    BB4["Block 4\n0x4bdb20\n0x4bdb3b"]
    BB5["Block 5\n0x4bdb3c\n0x4bdb3f"]
    BB6["Block 6\n0x4bdb40\n0x4bdb47"]
    BB7["Block 7\n0x4bdb48\n0x4bdb6f"]
    BB8["Block 8\n0x4bdb70\n0x4bdb77"]
    BB9["Block 9\n0x4bdb78\n0x4bdb7f"]
    BB10["Block 10\n0x4bdb80\n0x4bdb87"]
    BB11["Block 11\n0x4bdb88\n0x4bdb8b"]
    BB12["Block 12\n0x4bdb8c\n0x4bdbaf"]
    BB13["Block 13\n0x4bdbb0\n0x4bdbbf"]
    BB14["Block 14\n0x4bdbc0\n0x4bdbe3"]
    BB15["Block 15\n0x4bdbe4\n0x4bdbe7"]
    BB16["Block 16\n0x4bdbe8\n0x4bdc07"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bda1c | 0x4bda4b | 12 |
| 1 | 0x4bda4c | 0x4bdab7 | 27 |
| 2 | 0x4bdab8 | 0x4bdafb | 17 |
| 3 | 0x4bdafc | 0x4bdb1f | 9 |
| 4 | 0x4bdb20 | 0x4bdb3b | 7 |
| 5 | 0x4bdb3c | 0x4bdb3f | 1 |
| 6 | 0x4bdb40 | 0x4bdb47 | 2 |
| 7 | 0x4bdb48 | 0x4bdb6f | 10 |
| 8 | 0x4bdb70 | 0x4bdb77 | 2 |
| 9 | 0x4bdb78 | 0x4bdb7f | 2 |
| 10 | 0x4bdb80 | 0x4bdb87 | 2 |
| 11 | 0x4bdb88 | 0x4bdb8b | 1 |
| 12 | 0x4bdb8c | 0x4bdbaf | 9 |
| 13 | 0x4bdbb0 | 0x4bdbbf | 4 |
| 14 | 0x4bdbc0 | 0x4bdbe3 | 9 |
| 15 | 0x4bdbe4 | 0x4bdbe7 | 1 |
| 16 | 0x4bdbe8 | 0x4bdc07 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 8 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 19 |
| 16 | 20 |
| 20 | 22 |
| 16 | 23 |
| 23 | 25 |
| 16 | 26 |
| 16 | 27 |
| 27 | 29 |
| 16 | 30 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 4 | 0..3 | 27, 23, 20, 17 | out_edges=4 |
| indirect_branch | 16 | 0x4bdb3c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlane | CVehicle * |
| parameter | pTargetPlane | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerDogFightMoves["TriggerDogFightMoves"]
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> TriggerDogFightMoves
    Normalise_callee["Normalise"]
    TriggerDogFightMoves -->|"call"| Normalise_callee
    rand_callee["rand"]
    TriggerDogFightMoves -->|"call"| rand_callee
    rand_callee["rand"]
    TriggerDogFightMoves -->|"call"| rand_callee
    rand_callee["rand"]
    TriggerDogFightMoves -->|"call"| rand_callee
    rand_callee["rand"]
    TriggerDogFightMoves -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4bdabc` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bdb0c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bdb5c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bdb9c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4bdbd4` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871568` | — | — | INDIRECTION | No | Yes |
| `0x8b34c8` | — | — | DATA | No | Yes |
| `0x4ba7ec` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

