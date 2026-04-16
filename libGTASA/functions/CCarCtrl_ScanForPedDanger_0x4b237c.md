# Function: `ScanForPedDanger`

> **Qualified Name:** `CCarCtrl::ScanForPedDanger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b237c` |
| **Signature** | `void ScanForPedDanger(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x4b237c` .. `0x4b256b` |

## Function Metadata

**Comment:**

carctrl.cpp:3175
DWARF DIE: 4f5ab5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b237c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ScanForPedDanger(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SlowCarDownForPedsSectorList @ 0x4b1b9c | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3175
   DWARF DIE: 4f5ab5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::ScanForPedDanger(CVehicle *pVehicle)

{
  bool bVar1;
  undefined1 *puVar2;
  CSimpleTransform *pCVar3;
  ushort uVar4;
  CVehicle *pCVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  CMatrix *pCVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float MaxX;
  float MinY;
  float fVar14;
  float local_94;
  
                    /* Unresolved local var: float fAvoidBlockSize@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MaxSpeed@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: bool8 bSlowFlag@[???] */
  pCVar5 = FindPlayerVehicle(-1,false);
  puVar2 = &(pVehicle->AutoPilot).field_0x4b;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar13 = 44.0;
  uVar4 = *(ushort *)puVar2;
  if (pCVar5 != pVehicle) {
    fVar13 = 11.0;
  }
  pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar9->tx;
  }
  fVar14 = (pCVar3->m_translate).super_RwV3d.x;
  fVar12 = (pCVar3->m_translate).super_RwV3d.y;
  MaxX = fVar13 + fVar14;
  MinY = fVar12 - fVar13;
  fVar12 = fVar13 + fVar12;
  iVar7 = (int)(MaxX / 50.0 + 60.0);
  iVar10 = (int)(fVar12 / 50.0 + 60.0);
  if (0x76 < iVar7) {
    iVar7 = 0x77;
  }
  uVar8 = (uint)(MinY / 50.0 + 60.0);
  if (0x76 < iVar10) {
    iVar10 = 0x77;
  }
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  local_94 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
  if ((int)uVar8 <= iVar10) {
    fVar14 = fVar14 - fVar13;
    uVar6 = (uint)(fVar14 / 50.0 + 60.0);
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar6 <= iVar7) {
        uVar11 = uVar6 - 1;
        do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar11 = uVar11 + 1;
          SlowCarDownForPedsSectorList
                    (&CWorld::ms_aRepeatSectors[uVar11 & 0xf | (uVar8 & 0xf) << 4].m_ptrListArray[1]
                      .super_CPtrList,pVehicle,fVar14,MinY,MaxX,fVar12,&local_94,
                     (float)(pVehicle->AutoPilot).CruiseSpeed);
        } while ((int)uVar11 < iVar7);
      }
      bVar1 = (int)uVar8 < iVar10;
      uVar8 = uVar8 + 1;
    } while (bVar1);
  }
  pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags | 0x2000);
  *(ushort *)puVar2 = *(ushort *)puVar2 & 0xfffd | uVar4 & 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b23b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4b23b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4b23bc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b23bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000085, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b23c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4b23c8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b23c8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b23c8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b23c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b23d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42300000, 4)` | Direct copy/assignment of a value |
| 10 | `0x4b23d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 11 | `0x4b23d8` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x4b23dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 13 | `0x4b23e4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b23e4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b23e4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b23e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b23ec` | **CBRANCH** | `` | `(ram, 0x4b23f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4b23ec` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41300000, 4)` | Direct copy/assignment of a value |
| 19 | `0x4b23f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4b23f0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4b23f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b23f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4b23f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c5, 8), (unique, 0x100001cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4b23f8` | **COPY** | `(unique, 0x100001c5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x4b23f8` | **COPY** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001e9, 8)` | Direct copy/assignment of a value |
| 26 | `0x4b23f8` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x4b2400` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 28 | `0x4b2400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x4b2400` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b2400` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b2400` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b2400` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b2400` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b2400` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b2410` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 36 | `0x4b2414` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 37 | `0x4b2418` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 38 | `0x4b241c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point division |
| 39 | `0x4b2420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 40 | `0x4b2424` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 41 | `0x4b2428` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 42 | `0x4b2430` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 43 | `0x4b2434` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 44 | `0x4b2438` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 45 | `0x4b2440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 46 | `0x4b244c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 47 | `0x4b244c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4b244c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 49 | `0x4b244c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4b2454` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 51 | `0x4b2458` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 52 | `0x4b2458` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4b2458` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 54 | `0x4b2458` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4b245c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 56 | `0x4b2460` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001f1, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x4b2460` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 58 | `0x4b2460` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 59 | `0x4b2460` | **CAST** | `(unique, 0x100001f1, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 60 | `0x4b2464` | **CBRANCH** | `` | `(ram, 0x4b2470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4b2468` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 62 | `0x4b246c` | **BRANCH** | `` | `(ram, 0x4b2478, 1)` | Unconditional jump to target address |
| 63 | `0x4b2470` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 64 | `0x4b2470` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4b2474` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 66 | `0x4b2478` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4b247c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x4b247c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b247c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b2484` | **CALLOTHER** | `(unique, 0x100001f5, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 71 | `0x4b2484` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4b2484` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| 73 | `0x4b248c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100001f9, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 74 | `0x4b248c` | **CBRANCH** | `` | `(ram, 0x4b2510, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4b248c` | **CAST** | `(unique, 0x100001f9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 76 | `0x4b2490` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 77 | `0x4b2498` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 78 | `0x4b24a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 79 | `0x4b24a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 80 | `0x4b24a8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001fd, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 81 | `0x4b24a8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 82 | `0x4b24a8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 83 | `0x4b24a8` | **CAST** | `(unique, 0x100001fd, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 84 | `0x4b24ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x2b900, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x4b24b0` | **COPY** | `(unique, 0x100001d5, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 86 | `0x4b24b4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4b24b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4b24b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4b24b8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000201, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 90 | `0x4b24b8` | **CBRANCH** | `` | `(ram, 0x4b2504, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4b24b8` | **CAST** | `(unique, 0x10000201, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 92 | `0x4b24bc` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000005b, 4), (const, 0x4, 4)` | Left bit shift |
| 93 | `0x4b24bc` | **INT_AND** | `(unique, 0x1000005b, 4)` | `(register, 0x40c0, 4), (const, 0xf, 4)` | Bitwise AND |
| 94 | `0x4b24c0` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 95 | `0x4b24c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x4b24c4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100001dd, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4b24c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4b24c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4b24c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x4b24c8` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b24c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b24cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 103 | `0x4b24d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 104 | `0x4b24d4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x4b24d8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b24d8` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x10000075, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4b24d8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b24d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4b24dc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000071, 4)` | P-code operation |
| 110 | `0x4b24dc` | **INT_ZEXT** | `(unique, 0x10000071, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x4b24e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b24f8` | **CALL** | `` | `(ram, 0x4b1b9c, 8), (unique, 0x10000205, 8), (register, 0x4000, 8), (...` | Direct function call |
| 113 | `0x4b24f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4b24f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4b24f8` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b2500` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000020d, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 117 | `0x4b2500` | **CBRANCH** | `` | `(ram, 0x4b24c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4b2500` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 119 | `0x4b2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4b2504` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4b2508` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x4b250c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000211, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 123 | `0x4b250c` | **CBRANCH** | `` | `(ram, 0x4b24b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4b250c` | **COPY** | `(unique, 0x100001d9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 125 | `0x4b250c` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 126 | `0x4b2510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x4b2510` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4b2510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4b2518` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000215, 8), (const, 0x2000, 8)` | Bitwise OR |
| 130 | `0x4b2518` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 131 | `0x4b251c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8)` | Store value to memory address |
| 132 | `0x4b251c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4b251c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b251c` | **CAST** | `(unique, 0x1000021d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 135 | `0x4b2528` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 136 | `0x4b2528` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x4b252c` | **INT_AND** | `(unique, 0x10000061, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 138 | `0x4b2530` | **INT_AND** | `(unique, 0x1000005f, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 139 | `0x4b2534` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000005f, 2), (unique, 0x10000061, 2)` | Bitwise OR |
| 140 | `0x4b2538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 141 | `0x4b2538` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4b2538` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x4b2568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x4b2568` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 63 | 92 | 29 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 329 | 1736 | 1407 |
| uVar6 | (register, 0x4040, 4) | ? | — | 324 | 1735 | 1411 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 608 | 1693 | 1085 |
| pCVar3 | (unique, 0x100001c5, 8) | ? | — | 608 | 1725 | 1117 |
| pCVar3 | (unique, 0x100001cd, 8) | ? | — | 608 | 1726 | 1118 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 86 | 454 | 368 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 438 | 439 | 1 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 1706 | 1743 | 37 |
| fVar13 | (register, 0x5020, 4) | ? | — | 80 | 1395 | 1315 |
| fVar13 | (register, 0x5160, 4) | ? | — | 170 | 1395 | 1225 |
| fVar13 | (register, 0x5160, 4) | ? | — | 1395 | 1396 | 1 |
| MaxX | (register, 0x5100, 4) | ? | — | 170 | 410 | 240 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 361 | 1738 | 1377 |
| uVar11 | (unique, 0x100001dd, 4) | ? | — | 1474 | 1729 | 255 |
| uVar11 | (register, 0x40d8, 4) | ? | — | 361 | 1474 | 1113 |
| fVar12 | (register, 0x5000, 4) | ? | — | 152 | 180 | 28 |
| fVar12 | (register, 0x5140, 4) | ? | — | 180 | 410 | 230 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 74 | 1691 | 1617 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 304 | 606 | 302 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 256 | 606 | 350 |
| iVar10 | (register, 0x4050, 4) | ? | — | 210 | 606 | 396 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 347 | 607 | 260 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 239 | 607 | 368 |
| iVar7 | (register, 0x4048, 4) | ? | — | 195 | 607 | 412 |
| local_94 | (register, 0x5000, 4) | ? | — | 1514 | 1733 | 219 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1511 | 1514 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1510 | 1512 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1510 | 1512 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1511 | 1514 | 3 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 270 | 1734 | 1464 |
| uVar8 | (unique, 0x100001d5, 4) | ? | — | 1441 | 1727 | 286 |
| uVar8 | (unique, 0x100001d9, 4) | ? | — | 1441 | 1728 | 287 |
| uVar8 | (register, 0x4048, 4) | ? | — | 251 | 1732 | 1481 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 434 | 1739 | 1305 |
| pVehicle | (register, 0x4000, 8) | ? | — | 92 | 1702 | 1610 |
| MinY | (register, 0x5120, 4) | ? | — | 175 | 410 | 235 |
| fVar14 | (register, 0x5160, 4) | ? | — | 306 | 410 | 104 |
| fVar14 | (register, 0x51c0, 4) | ? | — | 146 | 306 | 160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x4b23f8 | PTRSUB@0x4b2400, PTRSUB@0x4b2400 |
| fVar13 | (register, 0x5160, 4) | 0x4b23f0 | FLOAT_ADD@0x4b2410, FLOAT_SUB@0x4b2414, FLOAT_ADD@0x4b2418, FLOAT_SUB@0x4b2490 |
| uVar11 | (register, 0x40d8, 4) | 0x4b24c4 | INT_ADD@0x4b24c4 |
| iVar10 | (unique, 0x3b200, 4) | 0x4b2458 | INT_SLESSEQUAL@0x4b248c, INT_SLESS@0x4b250c |
| iVar7 | (unique, 0x3b200, 4) | 0x4b244c | INT_SLESSEQUAL@0x4b24b8, INT_SLESS@0x4b2500 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b24b4 | MULTIEQUAL@0x4b24c4, MULTIEQUAL@0x4b2504 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b24c4 | INDIRECT@0x4b24f8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b2504 | MULTIEQUAL@0x4b24b4 |
| uVar8 | (register, 0x40c0, 4) | 0x4b24b4 | INT_AND@0x4b24bc, INT_ADD@0x4b2508, CAST@0x4b250c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 112

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b237c | — |
| block_1 | BlockNode | B1 | 0x4b23ec | — |
| block_2 | BlockNode | B2 | 0x4b23f0 | — |
| block_3 | BlockNode | B3 | 0x4b23f8 | — |
| block_4 | BlockNode | B4 | 0x4b23f8 | — |
| block_5 | BlockNode | B5 | 0x4b244c | — |
| block_6 | BlockNode | B6 | 0x4b244c | — |
| block_7 | BlockNode | B7 | 0x4b2458 | — |
| block_8 | BlockNode | B8 | 0x4b2458 | — |
| block_9 | BlockNode | B9 | 0x4b2470 | — |
| block_10 | BlockNode | B10 | 0x4b2468 | — |
| block_11 | BlockNode | B11 | 0x4b2478 | — |
| block_12 | BlockNode | B12 | 0x4b2490 | — |
| block_13 | BlockNode | B13 | 0x4b24b4 | — |
| block_14 | BlockNode | B14 | 0x4b24bc | — |
| block_15 | BlockNode | B15 | 0x4b24c4 | — |
| block_16 | BlockNode | B16 | 0x4b2504 | — |
| block_17 | BlockNode | B17 | 0x4b2510 | — |
| stmt_0 | StmtNode | call | 0x4b23b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4b23b8 | 1 |
| expr_3 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x3f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b23bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b23bc | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000085, 8), (const, 0x4b, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4b23c8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b23c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b23c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b23c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b23c8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b23d4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x42300000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4b23d8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b23d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b23dc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b23e4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b23e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b23e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b23e4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4b23ec | 17 |
| expr_35 | ExprNode | None (ram, 0x4b23f0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b23ec | 18 |
| expr_37 | ExprNode | (register, 0x5160, 4) (const, 0x41300000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b23f0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b23f0 | 20 |
| expr_41 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b23f4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4b23f8 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b23f8 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b23f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b23f8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b23f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4b2400 | 27 |
| expr_55 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4b2400 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b2400 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b2400 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b2400 | 31 |
| expr_63 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b2400 | 32 |
| expr_65 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b2400 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b2400 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b2410 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (register, 0x5160, 4), (register, 0x51c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b2414 | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b2418 | 37 |
| expr_75 | ExprNode | (register, 0x5140, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b241c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x42480000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b2420 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b2424 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b2428 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b2430 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b2434 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b2438 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b2440 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b244c | 46 |
| expr_93 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4b244c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b244c | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b244c | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b2454 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b2458 | 51 |
| expr_103 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4b2458 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b2458 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b2458 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b245c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b2460 | 56 |
| expr_113 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001f1, 4), (const, 0x1f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b2460 | 57 |
| expr_115 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b2460 | 58 |
| expr_117 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b2460 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f1, 4) (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4b2464 | 60 |
| expr_121 | ExprNode | None (ram, 0x4b2470, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b2468 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x4b246c | 62 |
| expr_125 | ExprNode | None (ram, 0x4b2478, 1) | — | — |
| stmt_126 | StmtNode | call | 0x4b2470 | 63 |
| expr_127 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b2470 | 64 |
| expr_129 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x220, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b2474 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b2478 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_134 | StmtNode | load | 0x4b247c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b247c | 68 |
| expr_137 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b247c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4b2484 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f5, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b2484 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b2484 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x100001f5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b248c | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001f9, 4), (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4b248c | 74 |
| expr_149 | ExprNode | None (ram, 0x4b2510, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b248c | 75 |
| expr_151 | ExprNode | (unique, 0x100001f9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b2490 | 76 |
| expr_153 | ExprNode | (register, 0x5160, 4) (register, 0x51c0, 4), (register, 0x5160, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b2498 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x42480000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b24a0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b24a4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b24a8 | 80 |
| expr_161 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001fd, 4), (const, 0x1f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b24a8 | 81 |
| expr_163 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b24a8 | 82 |
| expr_165 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b24a8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001fd, 4) (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b24ac | 84 |
| expr_169 | ExprNode | (unique, 0x78c00, 4) (unique, 0x2b900, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b24b0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x2b900, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b24b4 | 86 |
| expr_173 | ExprNode | (register, 0x40c0, 4) (unique, 0x100001d5, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b24b4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x4b24b4 | 88 |
| expr_177 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b24b8 | 89 |
| expr_179 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000201, 4), (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4b24b8 | 90 |
| expr_181 | ExprNode | None (ram, 0x4b2504, 1), (unique, 0x2800, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b24b8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000201, 4) (unique, 0x2b900, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b24bc | 92 |
| expr_185 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000005b, 4), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b24bc | 93 |
| expr_187 | ExprNode | (unique, 0x1000005b, 4) (register, 0x40c0, 4), (const, 0xf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b24c0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x78c00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b24c4 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b24c4 | 96 |
| expr_193 | ExprNode | (register, 0x40d8, 4) (unique, 0x100001dd, 4), (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b24c4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x4b24c4 | 98 |
| expr_197 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_198 | StmtNode | load | 0x4b24c8 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b24c8 | 100 |
| expr_201 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b24c8 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e5, 8), (const, 0x40, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b24cc | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b24d0 | 103 |
| expr_207 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b24d4 | 104 |
| expr_209 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b24d8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b24d8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000075, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_214 | StmtNode | assignment | 0x4b24d8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b24d8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b24dc | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (unique, 0x10000071, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b24dc | 110 |
| expr_221 | ExprNode | (unique, 0x10000071, 4) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b24e0 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_224 | StmtNode | call | 0x4b24f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x4b1b9c, 8), (unique, 0x10000205, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_226 | StmtNode | assignment | 0x4b24f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b24f8 | 114 |
| expr_229 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x19a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b24f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000205, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b2500 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000020d, 4), (unique, 0x3b200, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4b2500 | 117 |
| expr_235 | ExprNode | None (ram, 0x4b24c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b2500 | 118 |
| expr_237 | ExprNode | (unique, 0x1000020d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b2504 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x4b2504 | 120 |
| expr_241 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b2508 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b250c | 122 |
| expr_245 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000211, 4), (unique, 0x3b200, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4b250c | 123 |
| expr_247 | ExprNode | None (ram, 0x4b24b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b250c | 124 |
| expr_249 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b250c | 125 |
| expr_251 | ExprNode | (unique, 0x10000211, 4) (register, 0x40c0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x4b2510 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b2510 | 127 |
| expr_255 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b2510 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b2518 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x10000215, 8), (const, 0x2000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b2518 | 130 |
| expr_261 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | store | 0x4b251c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b251c | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1bd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b251c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b251c | 134 |
| expr_269 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4b2528 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b2528 | 136 |
| expr_273 | ExprNode | (unique, 0x10000225, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b252c | 137 |
| expr_275 | ExprNode | (unique, 0x10000061, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b2530 | 138 |
| expr_277 | ExprNode | (unique, 0x1000005f, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b2534 | 139 |
| expr_279 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000005f, 2), (unique, 0x10000061, 2) | — | — |
| stmt_280 | StmtNode | store | 0x4b2538 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x74a00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b2538 | 141 |
| expr_283 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1ce, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b2538 | 142 |
| expr_285 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | return | 0x4b2568 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b2568 | 144 |
| expr_289 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b23b8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x4b23b8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3f, 4) | inferred |
| 2 | 0x4b23bc | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4b23bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000085, 8), (const, 0x4b, 8) | inferred |
| 4 | 0x4b23c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4b23c8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b23c8 | (unique, 0x10000135, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b23c8 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b23c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x18, 8) | inferred |
| 9 | 0x4b23d4 | (register, 0x5020, 4) = copy((const, 0x42300000, 4)) | (register, 0x5020, 4) | (const, 0x42300000, 4) | inferred |
| 10 | 0x4b23d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 11 | 0x4b23d8 | (unique, 0x100001e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e1, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x4b23dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4b23e4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b23e4 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b23e4 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b23e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4b23ec | if ((register, 0x108, 1)) goto (ram, 0x4b23f0, 1) |  | (ram, 0x4b23f0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4b23ec | (register, 0x5160, 4) = copy((const, 0x41300000, 4)) | (register, 0x5160, 4) | (const, 0x41300000, 4) | inferred |
| 19 | 0x4b23f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b23f0 | (register, 0x5160, 4) = phi((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 21 | 0x4b23f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x4b23f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4b23f8 | (unique, 0x3b500, 8) = phi((unique, 0x100001c5, 8), (unique, 0x100001cd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c5, 8), (unique, 0x100001cd, 8) | inferred |
| 24 | 0x4b23f8 | (unique, 0x100001c5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c5, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x4b23f8 | (unique, 0x100001cd, 8) = copy((unique, 0x100001e9, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001e9, 8) | inferred |
| 26 | 0x4b23f8 | (unique, 0x100001e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e9, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4b2400 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 28 | 0x4b2400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x4b2400 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b2400 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b2400 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4b2400 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b2400 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b2400 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4b2410 | (register, 0x5100, 4) = float_add((register, 0x5160, 4), (register, 0x51c0, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (register, 0x51c0, 4) | inferred |
| 36 | 0x4b2414 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 37 | 0x4b2418 | (register, 0x5140, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x4b241c | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 39 | 0x4b2420 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 40 | 0x4b2424 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x4b2428 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 42 | 0x4b2430 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 43 | 0x4b2434 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x4b2438 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 45 | 0x4b2440 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 46 | 0x4b244c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 47 | 0x4b244c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 48 | 0x4b244c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 49 | 0x4b244c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x4b2454 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x4b2458 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 52 | 0x4b2458 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 53 | 0x4b2458 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 54 | 0x4b2458 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 55 | 0x4b245c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 56 | 0x4b2460 | (unique, 0x8100, 4) = int_sright((unique, 0x100001f1, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001f1, 4), (const, 0x1f, 4) | inferred |
| 57 | 0x4b2460 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 58 | 0x4b2460 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 59 | 0x4b2460 | (unique, 0x100001f1, 4) = cast((register, 0x4048, 4)) | (unique, 0x100001f1, 4) | (register, 0x4048, 4) | inferred |
| 60 | 0x4b2464 | if ((register, 0x108, 1)) goto (ram, 0x4b2470, 1) |  | (ram, 0x4b2470, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4b2468 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 62 | 0x4b246c | branch((ram, 0x4b2478, 1)) |  | (ram, 0x4b2478, 1) | inferred |
| 63 | 0x4b2470 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 64 | 0x4b2470 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x220, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x220, 4) | inferred |
| 65 | 0x4b2474 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 66 | 0x4b2478 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 67 | 0x4b247c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x4b247c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 69 | 0x4b247c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8), (const, 0x40, 8) | inferred |
| 70 | 0x4b2484 | (unique, 0x100001f5, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100001f5, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4b2484 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 72 | 0x4b2484 | (register, 0x5000, 4) = cast((unique, 0x100001f5, 4)) | (register, 0x5000, 4) | (unique, 0x100001f5, 4) | inferred |
| 73 | 0x4b248c | (unique, 0x2800, 1) = int_slessequal((unique, 0x100001f9, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100001f9, 4), (unique, 0x3b200, 4) | inferred |
| 74 | 0x4b248c | if ((unique, 0x2800, 1)) goto (ram, 0x4b2510, 1) |  | (ram, 0x4b2510, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x4b248c | (unique, 0x100001f9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001f9, 4) | (unique, 0x2b900, 4) | inferred |
| 76 | 0x4b2490 | (register, 0x5160, 4) = float_sub((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 77 | 0x4b2498 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 78 | 0x4b24a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 79 | 0x4b24a4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x4b24a8 | (unique, 0x8100, 4) = int_sright((unique, 0x100001fd, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001fd, 4), (const, 0x1f, 4) | inferred |
| 81 | 0x4b24a8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 82 | 0x4b24a8 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 83 | 0x4b24a8 | (unique, 0x100001fd, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001fd, 4) | (register, 0x4040, 4) | inferred |
| 84 | 0x4b24ac | (unique, 0x78c00, 4) = (unique, 0x2b900, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x2b900, 4), (const, 0x1, 4) | exact |
| 85 | 0x4b24b0 | (unique, 0x100001d5, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100001d5, 4) | (unique, 0x2b900, 4) | inferred |
| 86 | 0x4b24b4 | (register, 0x40c0, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001d9, 4)) | (register, 0x40c0, 4) | (unique, 0x100001d5, 4), (unique, 0x100001d9, 4) | inferred |
| 87 | 0x4b24b4 | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 88 | 0x4b24b4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 89 | 0x4b24b8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000201, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000201, 4), (unique, 0x3b200, 4) | inferred |
| 90 | 0x4b24b8 | if ((unique, 0x2800, 1)) goto (ram, 0x4b2504, 1) |  | (ram, 0x4b2504, 1), (unique, 0x2800, 1) | inferred |
| 91 | 0x4b24b8 | (unique, 0x10000201, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000201, 4) | (unique, 0x2b900, 4) | inferred |
| 92 | 0x4b24bc | (unique, 0x7f400, 4) = int_left((unique, 0x1000005b, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000005b, 4), (const, 0x4, 4) | inferred |
| 93 | 0x4b24bc | (unique, 0x1000005b, 4) = int_and((register, 0x40c0, 4), (const, 0xf, 4)) | (unique, 0x1000005b, 4) | (register, 0x40c0, 4), (const, 0xf, 4) | inferred |
| 94 | 0x4b24c0 | (unique, 0x100001dd, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100001dd, 4) | (unique, 0x78c00, 4) | inferred |
| 95 | 0x4b24c4 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 96 | 0x4b24c4 | (register, 0x40d8, 4) = phi((unique, 0x100001dd, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (unique, 0x100001dd, 4), (unique, 0x22f00, 4) | inferred |
| 97 | 0x4b24c4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 98 | 0x4b24c4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 99 | 0x4b24c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x4b24c8 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 101 | 0x4b24c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e5, 8), (const, 0x40, 8) | inferred |
| 102 | 0x4b24cc | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 103 | 0x4b24d0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 104 | 0x4b24d4 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 105 | 0x4b24d8 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 106 | 0x4b24d8 | (unique, 0x10000115, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000075, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 107 | 0x4b24d8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4b24d8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x4b24dc | (register, 0x5080, 4) = int2float((unique, 0x10000071, 4)) | (register, 0x5080, 4) | (unique, 0x10000071, 4) | inferred |
| 110 | 0x4b24dc | (unique, 0x10000071, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000071, 4) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x4b24e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 112 | 0x4b24f8 | (ram, 0x4b1b9c, 8)((unique, 0x10000205, 8), (register, 0x4000, 8), (register, 0x5160, 4), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5140, 4), (unique, 0x23700, 8), (register, 0x5080, 4)) |  | (ram, 0x4b1b9c, 8), (unique, 0x10000205, 8), (register, 0x4000, 8),... | inferred |
| 113 | 0x4b24f8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x19a, 4) | inferred |
| 114 | 0x4b24f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x19a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x19a, 4) | inferred |
| 115 | 0x4b24f8 | (unique, 0x10000205, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000205, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 116 | 0x4b2500 | (unique, 0x2400, 1) = int_sless((unique, 0x1000020d, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000020d, 4), (unique, 0x3b200, 4) | inferred |
| 117 | 0x4b2500 | if ((unique, 0x2400, 1)) goto (ram, 0x4b24c4, 1) |  | (ram, 0x4b24c4, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x4b2500 | (unique, 0x1000020d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000020d, 4) | (unique, 0x22f00, 4) | inferred |
| 119 | 0x4b2504 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 120 | 0x4b2504 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 121 | 0x4b2508 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 122 | 0x4b250c | (unique, 0x2400, 1) = int_sless((unique, 0x10000211, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000211, 4), (unique, 0x3b200, 4) | inferred |
| 123 | 0x4b250c | if ((unique, 0x2400, 1)) goto (ram, 0x4b24b4, 1) |  | (ram, 0x4b24b4, 1), (unique, 0x2400, 1) | inferred |
| 124 | 0x4b250c | (unique, 0x100001d9, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001d9, 4) | (unique, 0x22f00, 4) | inferred |
| 125 | 0x4b250c | (unique, 0x10000211, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000211, 4) | (register, 0x40c0, 4) | inferred |
| 126 | 0x4b2510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x4b2510 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 128 | 0x4b2510 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 129 | 0x4b2518 | (register, 0x4040, 8) = int_or((unique, 0x10000215, 8), (const, 0x2000, 8)) | (register, 0x4040, 8) | (unique, 0x10000215, 8), (const, 0x2000, 8) | inferred |
| 130 | 0x4b2518 | (unique, 0x10000215, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8) | inferred |
| 131 | 0x4b251c | *((unique, 0xc200, 8)) = (unique, 0x1000021d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | exact |
| 132 | 0x4b251c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1bd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1bd, 4) | inferred |
| 133 | 0x4b251c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 134 | 0x4b251c | (unique, 0x1000021d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000021d, 8) | (register, 0x4040, 8) | inferred |
| 135 | 0x4b2528 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 136 | 0x4b2528 | (unique, 0x10000225, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000225, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x4b252c | (unique, 0x10000061, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000061, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 138 | 0x4b2530 | (unique, 0x1000005f, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x1000005f, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 139 | 0x4b2534 | (unique, 0x74a00, 2) = int_or((unique, 0x1000005f, 2), (unique, 0x10000061, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000005f, 2), (unique, 0x10000061, 2) | inferred |
| 140 | 0x4b2538 | *((unique, 0x1000022d, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x74a00, 2) | exact |
| 141 | 0x4b2538 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ce, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ce, 4) | inferred |
| 142 | 0x4b2538 | (unique, 0x1000022d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x4b2568 | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x4b2568 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4b237c\n0x4b23ec"]
    BB1["Block 1\n0x4b23ec\n0x4b23ec"]
    BB2["Block 2\n0x4b23f0\n0x4b23f8"]
    BB3["Block 3\n0x4b23f8\n0x4b23f8"]
    BB4["Block 4\n0x4b23f8\n0x4b244c"]
    BB5["Block 5\n0x4b244c\n0x4b244c"]
    BB6["Block 6\n0x4b244c\n0x4b2458"]
    BB7["Block 7\n0x4b2458\n0x4b2458"]
    BB8["Block 8\n0x4b2458\n0x4b2464"]
    BB9["Block 9\n0x4b2470\n0x4b2474"]
    BB10["Block 10\n0x4b2468\n0x4b246c"]
    BB11["Block 11\n0x4b2478\n0x4b248c"]
    BB12["Block 12\n0x4b2490\n0x4b24b0"]
    BB13["Block 13\n0x4b24b4\n0x4b24b8"]
    BB14["Block 14\n0x4b24bc\n0x4b24c0"]
    BB15["Block 15\n0x4b24c4\n0x4b2500"]
    BB16["Block 16\n0x4b2504\n0x4b250c"]
    BB17["Block 17\n0x4b2510\n0x4b2568"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b237c | 0x4b23ec | 0 | 2 |
| 1 | 0x4b23ec | 0x4b23ec | 1 | 1 |
| 2 | 0x4b23f0 | 0x4b23f8 | 2 | 2 |
| 3 | 0x4b23f8 | 0x4b23f8 | 1 | 1 |
| 4 | 0x4b23f8 | 0x4b244c | 2 | 2 |
| 5 | 0x4b244c | 0x4b244c | 1 | 1 |
| 6 | 0x4b244c | 0x4b2458 | 2 | 2 |
| 7 | 0x4b2458 | 0x4b2458 | 1 | 1 |
| 8 | 0x4b2458 | 0x4b2464 | 2 | 2 |
| 9 | 0x4b2470 | 0x4b2474 | 1 | 1 |
| 10 | 0x4b2468 | 0x4b246c | 1 | 1 |
| 11 | 0x4b2478 | 0x4b248c | 2 | 2 |
| 12 | 0x4b2490 | 0x4b24b0 | 1 | 1 |
| 13 | 0x4b24b4 | 0x4b24b8 | 2 | 2 |
| 14 | 0x4b24bc | 0x4b24c0 | 1 | 1 |
| 15 | 0x4b24c4 | 0x4b2500 | 2 | 2 |
| 16 | 0x4b2504 | 0x4b250c | 2 | 2 |
| 17 | 0x4b2510 | 0x4b2568 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4b237c\n0x4b2467"]
    BB1["Block 1\n0x4b2468\n0x4b246f"]
    BB2["Block 2\n0x4b2470\n0x4b2477"]
    BB3["Block 3\n0x4b2478\n0x4b248f"]
    BB4["Block 4\n0x4b2490\n0x4b24b3"]
    BB5["Block 5\n0x4b24b4\n0x4b24bb"]
    BB6["Block 6\n0x4b24bc\n0x4b24c3"]
    BB7["Block 7\n0x4b24c4\n0x4b2503"]
    BB8["Block 8\n0x4b2504\n0x4b250f"]
    BB9["Block 9\n0x4b2510\n0x4b256b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b237c | 0x4b2467 | 59 |
| 1 | 0x4b2468 | 0x4b246f | 2 |
| 2 | 0x4b2470 | 0x4b2477 | 2 |
| 3 | 0x4b2478 | 0x4b248f | 6 |
| 4 | 0x4b2490 | 0x4b24b3 | 9 |
| 5 | 0x4b24b4 | 0x4b24bb | 2 |
| 6 | 0x4b24bc | 0x4b24c3 | 2 |
| 7 | 0x4b24c4 | 0x4b2503 | 16 |
| 8 | 0x4b2504 | 0x4b250f | 3 |
| 9 | 0x4b2510 | 0x4b256b | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 11 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4b1b9c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForPedDanger["ScanForPedDanger"]
    ScanForPedDanger_caller["ScanForPedDanger"]
    ScanForPedDanger_caller --> ScanForPedDanger
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ScanForPedDanger -->|"call"| FindPlayerVehicle_callee
    ClearScanCodes_callee["ClearScanCodes"]
    ScanForPedDanger -->|"call"| ClearScanCodes_callee
    None_callee[""]
    ScanForPedDanger -->|"call"| None_callee
    SlowCarDownForPedsSectorList_callee["SlowCarDownForPedsSectorList"]
    ScanForPedDanger -->|"call"| SlowCarDownForPedsSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForPedDanger` | `CCarCtrl` | `0x329030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b23b8` | No | Yes | FindPlayerVehicle |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x4b2470` | No | Yes | ClearScanCodes |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b2484` | No | No |  |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` | `0x4b24f8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458c8` | — | — | DATA | No | Yes |
| `0x32903c` | CCarCtrl::ScanForPedDanger | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871370` | — | — | INDIRECTION | No | Yes |
| `0x8b2940` | — | — | DATA | No | Yes |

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

