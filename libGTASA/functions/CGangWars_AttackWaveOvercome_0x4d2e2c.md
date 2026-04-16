# Function: `AttackWaveOvercome`

> **Qualified Name:** `CGangWars::AttackWaveOvercome`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d2e2c` |
| **Signature** | `bool AttackWaveOvercome(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x4d2e2c` .. `0x4d2f83` |

## Function Metadata

**Comment:**

gangwars.cpp:1229
DWARF DIE: 571f73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d2e2c
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool AttackWaveOvercome(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * TYPE: long | long
 * TYPE: CPedPool * | CPedPool
 * TYPE: CPed * | CPed
 * TYPE: uint8 * | uint8
 * TYPE: float | float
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
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:1229
   DWARF DIE: 571f73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangWars::AttackWaveOvercome(void)

{
  CPed *this;
  uint8 *puVar1;
  long lVar2;
  CPedPool *pCVar3;
  long lVar4;
  ulong uVar5;
  StorageType *pauVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int32 iVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  
                    /* Unresolved local var: Int32 PedsInWave@[???]
                       Unresolved local var: Int32 PedsInWaveNearby@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar7 = 0;
  iVar8 = 0;
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar10 = CPools::ms_pPedPool->m_nSize;
LAB_004d2e84:
  if (iVar10 == 0) {
LAB_004d2f50:
    return iVar7 == 0 && iVar8 < 2;
  }
  lVar4 = (long)iVar10;
  iVar9 = 1 - iVar10;
  lVar2 = (long)iVar10 * 0x9c8;
  do {
    lVar4 = lVar4 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < (char)pCVar3->m_aFlags[lVar4]) {
      pauVar6 = pCVar3->m_aStorage;
      this = (CPed *)(pauVar6[-1] + lVar2);
      if ((this != (CPed *)0x0) &&
         (uVar5 = *(ulong *)&(this->m_nPedFlags).field_0x8, ((uint)uVar5 >> 0xc & 1) != 0)) {
                    /* Begin: inline int32 GetPedState(CPed * this) */
        if ((*(uint *)(pauVar6[-1] + lVar2 + 0x54c) & 0xfffffffe) != 0x36) break;
        *(undefined8 *)&this->m_nPedFlags = *(undefined8 *)&this->m_nPedFlags;
        *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar5 & 0xffffffffffffefff;
        CPed::SetCharCreatedBy(this,'\x01');
      }
    }
    iVar9 = iVar9 + 1;
    lVar2 = lVar2 + -0x9c8;
    if (iVar9 == 1) goto LAB_004d2f50;
  } while( true );
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  iVar10 = -iVar9;
  iVar8 = iVar8 + 1;
  puVar1 = pauVar6[-1] + lVar2 + 8;
  if (*(long *)(pauVar6[-1] + lVar2 + 0x18) != 0) {
    puVar1 = (uint8 *)(*(long *)(pauVar6[-1] + lVar2 + 0x18) + 0x30);
  }
  CVar13 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar12 = *(float *)(puVar1 + 4) - CVar13.super_RwV3d.y;
  fVar11 = *(float *)puVar1 - CVar13.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (SQRT(fVar12 * fVar12 + fVar11 * fVar11) < 45.0) {
    iVar7 = iVar7 + 1;
    iVar10 = -iVar9;
  }
  goto LAB_004d2e84;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d2e2c` | **COPY** | `(unique, 0x1000015e, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d2e54` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4d2e58` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d2e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4d2e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d2e78` | **BRANCH** | `` | `(ram, 0x4d2e84, 1)` | Unconditional jump to target address |
| 6 | `0x4d2e7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x4d2e80` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c8, 4)` | Two's complement negation (unary minus) |
| 8 | `0x4d2e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x4d2e84` | **CBRANCH** | `` | `(ram, 0x4d2f50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4d2e84` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4d2e84` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4d2e84` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d2e84` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d2e88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4d2e8c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4d2e8c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 17 | `0x4d2e8c` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000055, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 18 | `0x4d2e90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 19 | `0x4d2e94` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x1000005d, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 20 | `0x4d2e94` | **COPY** | `(unique, 0x10000176, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 21 | `0x4d2e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4d2e98` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d2e98` | **MULTIEQUAL** | `(unique, 0x10000055, 8)` | `(unique, 0x10000176, 8), (unique, 0x1000017e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4d2e98` | **MULTIEQUAL** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4d2e98` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4d2e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d2e9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d2e9c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x4d2ea0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000186, 1)` | Signed integer less-than (<) |
| 30 | `0x4d2ea0` | **CBRANCH** | `` | `(ram, 0x4d2ef0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4d2ea0` | **CAST** | `(unique, 0x10000186, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 32 | `0x4d2ea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 33 | `0x4d2ea4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d2ea8` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4d2ea8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d2ea8` | **PTRADD** | `(unique, 0x10000187, 8)` | `(unique, 0x100000c6, 8), (unique, 0x10000055, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4d2ea8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 38 | `0x4d2eac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x4d2eac` | **CBRANCH** | `` | `(ram, 0x4d2ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d2eb0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d2eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d2eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 43 | `0x4d2eb4` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x4d2eb8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x4d2eb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x4d2eb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4d2eb8` | **CBRANCH** | `` | `(ram, 0x4d2ef0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4d2eb8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4d2ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 50 | `0x4d2ec0` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000055, 8), (const, 0x54c, 8)` | Integer addition |
| 51 | `0x4d2ec0` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4d2ec0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d2ec0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (unique, 0x100000f6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4d2ec0` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x4d2ec4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 56 | `0x4d2ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 57 | `0x4d2ecc` | **CBRANCH** | `` | `(ram, 0x4d2f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4d2ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d2ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 60 | `0x4d2ed4` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x4d2edc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffefff, 8)` | Bitwise AND |
| 62 | `0x4d2ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 63 | `0x4d2ee4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4d2ee4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d2ee4` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 66 | `0x4d2ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x4d2ee8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d2ee8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x24100, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d2ee8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4d2ee8` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 71 | `0x4d2eec` | **CALL** | `` | `(ram, 0x322d90, 8), (unique, 0x24100, 8), (const, 0x1, 1)` | Direct function call |
| 72 | `0x4d2eec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4d2ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x4d2ef0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4d2ef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 76 | `0x4d2f00` | **CBRANCH** | `` | `(ram, 0x4d2e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4d2f00` | **COPY** | `(unique, 0x1000017e, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 78 | `0x4d2f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 79 | `0x4d2f08` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Integer addition |
| 80 | `0x4d2f08` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4d2f08` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d2f08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4d2f08` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 84 | `0x4d2f0c` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Integer addition |
| 85 | `0x4d2f0c` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4d2f0c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4d2f0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4d2f14` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c8, 4)` | Two's complement negation (unary minus) |
| 89 | `0x4d2f18` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 90 | `0x4d2f18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 91 | `0x4d2f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x4d2f20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x4d2f24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4d2f24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000166, 8), (unique, 0x1000016e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4d2f24` | **COPY** | `(unique, 0x10000166, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x4d2f24` | **COPY** | `(unique, 0x1000016e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x4d2f28` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 98 | `0x4d2f28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x4d2f28` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x4d2f28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d2f2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 102 | `0x4d2f2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 103 | `0x4d2f2c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4d2f2c` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 105 | `0x4d2f2c` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 106 | `0x4d2f30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 107 | `0x4d2f34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 108 | `0x4d2f38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 109 | `0x4d2f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 110 | `0x4d2f3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x4d2f40` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 112 | `0x4d2f44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42340000, 4)` | Floating-point less-than |
| 113 | `0x4d2f48` | **CBRANCH** | `` | `(ram, 0x4d2e84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4d2f50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4d2f54` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 116 | `0x4d2f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x4d2f78` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (unique, 0x5600, 1)` | Boolean AND |
| 118 | `0x4d2f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 119 | `0x4d2f80` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 120 | `0x4d2f80` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000055, 8) | ? | — | 70 | 914 | 844 |
| lVar2 | (unique, 0x10000176, 8) | ? | — | 794 | 921 | 127 |
| lVar2 | (unique, 0x1000017e, 8) | ? | — | 794 | 922 | 128 |
| pCVar3 | (unique, 0x1000015e, 8) | ? | — | 889 | 918 | 29 |
| this | (unique, 0x24100, 8) | ? | — | 96 | 924 | 828 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 443 | 929 | 486 |
| puVar1 | (unique, 0x10000166, 8) | ? | — | 443 | 919 | 476 |
| puVar1 | (unique, 0x1000016e, 8) | ? | — | 443 | 920 | 477 |
| fVar12 | (register, 0x5020, 4) | ? | — | 303 | 313 | 10 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 290 | 356 | 66 |
| pauVar6 | (register, 0x4048, 8) | ? | — | 88 | 915 | 827 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 343 | 758 | 415 |
| iVar7 | (register, 0x4098, 4) | ? | — | 201 | 758 | 557 |
| iVar7 | (register, 0x4098, 4) | ? | — | 757 | 758 | 1 |
| lVar4 | (unique, 0x1000005d, 8) | ? | — | 73 | 795 | 722 |
| lVar4 | (register, 0x4040, 8) | ? | — | 66 | 795 | 729 |
| lVar4 | (register, 0x40d8, 8) | ? | — | 73 | 795 | 722 |
| uVar5 | (register, 0x4040, 8) | ? | — | 106 | 545 | 439 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 60 | 766 | 706 |
| iVar10 | (unique, 0x56900, 4) | ? | — | 259 | 766 | 507 |
| iVar10 | (unique, 0x56900, 4) | ? | — | 347 | 766 | 419 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 64 | 766 | 702 |
| fVar11 | (register, 0x5000, 4) | ? | — | 308 | 318 | 10 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 281 | 761 | 480 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 194 | 761 | 567 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 760 | 761 | 1 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 165 | 771 | 606 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 71 | 771 | 700 |
| iVar9 | (register, 0x40c8, 4) | ? | — | 165 | 771 | 606 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x10000055, 8) | 0x4d2e98 | INT_ADD@0x4d2e8c, PTRADD@0x4d2ea8, INT_ADD@0x4d2ec0, INT_ADD@0x4d2f08, INT_ADD@0x4d2f0c |
| puVar1 | (unique, 0x3b500, 8) | 0x4d2f24 | CAST@0x4d2f2c, PTRADD@0x4d2f2c |
| iVar7 | (register, 0x4098, 4) | 0x4d2e84 | MULTIEQUAL@0x4d2e84, INT_ADD@0x4d2e7c, INT_EQUAL@0x4d2f58 |
| lVar4 | (unique, 0x1000005d, 8) | 0x4d2e98 | INT_ADD@0x4d2e94 |
| iVar10 | (register, 0x40d8, 4) | 0x4d2e84 | INT_EQUAL@0x4d2e84, INT_SEXT@0x4d2e88, INT_SEXT@0x4d2e8c, INT_SUB@0x4d2e90 |
| iVar8 | (register, 0x40a0, 4) | 0x4d2e84 | INT_ADD@0x4d2f20, INT_SLESS@0x4d2f54 |
| iVar9 | (register, 0x40c8, 4) | 0x4d2e98 | INT_2COMP@0x4d2f14, INT_2COMP@0x4d2e80, INT_ADD@0x4d2ef0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 87

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d2e2c | — |
| block_1 | BlockNode | B1 | 0x4d2e84 | — |
| block_2 | BlockNode | B2 | 0x4d2e88 | — |
| block_3 | BlockNode | B3 | 0x4d2e98 | — |
| block_4 | BlockNode | B4 | 0x4d2ea4 | — |
| block_5 | BlockNode | B5 | 0x4d2eb0 | — |
| block_6 | BlockNode | B6 | 0x4d2ebc | — |
| block_7 | BlockNode | B7 | 0x4d2f08 | — |
| block_8 | BlockNode | B8 | 0x4d2f24 | — |
| block_9 | BlockNode | B9 | 0x4d2f24 | — |
| block_10 | BlockNode | B10 | 0x4d2e7c | — |
| block_11 | BlockNode | B11 | 0x4d2ed0 | — |
| block_12 | BlockNode | B12 | 0x4d2ef0 | — |
| block_13 | BlockNode | B13 | 0x4d2f50 | — |
| stmt_0 | StmtNode | assignment | 0x4d2e2c | 0 |
| expr_1 | ExprNode | (unique, 0x1000015e, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d2e54 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d2e58 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4d2e70 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d2e70 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4d2e78 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d2e84, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d2e7c | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d2e80 | 7 |
| expr_15 | ExprNode | (unique, 0x56900, 4) (register, 0x40c8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d2e84 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4d2e84 | 9 |
| expr_19 | ExprNode | None (ram, 0x4d2f50, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d2e84 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x4d2e84 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4d2e84 | 12 |
| expr_25 | ExprNode | (register, 0x40d8, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x4d2e84 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d2e88 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d2e8c | 15 |
| expr_31 | ExprNode | (unique, 0x6db00, 8) (register, 0x40d8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d2e8c | 16 |
| expr_33 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d2e8c | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000055, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d2e90 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x40d8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d2e94 | 19 |
| expr_39 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000005d, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d2e94 | 20 |
| expr_41 | ExprNode | (unique, 0x10000176, 8) (unique, 0x6df00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4d2e98 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d2e98 | 22 |
| expr_45 | ExprNode | (register, 0x40c8, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d2e98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d2e98 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d2e98 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d2e98 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d2e9c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x4d2e9c | 28 |
| expr_57 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d2ea0 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000186, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4d2ea0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4d2ef0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d2ea0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000186, 1) (unique, 0x4b700, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4d2ea4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d2ea4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d2ea8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000be, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x4d2ea8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d2ea8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000c6, 8), (unique, 0x10000055, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x4d2ea8 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000187, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d2eac | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4d2eac | 39 |
| expr_79 | ExprNode | None (ram, 0x4d2ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d2eb0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000086, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d2eb0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4d2eb4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d2eb4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d2eb8 | 44 |
| expr_89 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d2eb8 | 45 |
| expr_91 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d2eb8 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4d2eb8 | 47 |
| expr_95 | ExprNode | None (ram, 0x4d2ef0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d2eb8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x4d2ec0 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d2ec0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000055, 8), (const, 0x54c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d2ec0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x4d2ec0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d2ec0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (unique, 0x100000f6, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x4d2ec0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000197, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d2ec4 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d2ec8 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4d2ecc | 57 |
| expr_115 | ExprNode | None (ram, 0x4d2f08, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d2ed0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4d2ed4 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d2ed4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d2edc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffefff, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4d2ee4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d2ee4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d2ee4 | 64 |
| expr_129 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d2ee4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4d2ee8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d2ee8 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d2ee8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x24100, 8), (const, 0x584, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d2ee8 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d2ee8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001cf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4d2eec | 71 |
| expr_143 | ExprNode | None (ram, 0x322d90, 8), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d2eec | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d2ef0 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d2ef0 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x4d2ef8 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4d2f00 | 76 |
| expr_153 | ExprNode | None (ram, 0x4d2e98, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d2f00 | 77 |
| expr_155 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40d0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4d2f08 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d2f08 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d2f08 | 80 |
| expr_161 | ExprNode | (unique, 0x10000126, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x4d2f08 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d2f08 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x4d2f08 | 83 |
| expr_167 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d2f0c | 84 |
| expr_169 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d2f0c | 85 |
| expr_171 | ExprNode | (unique, 0x10000146, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_172 | StmtNode | assignment | 0x4d2f0c | 86 |
| expr_173 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d2f0c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const... | — | — |
| stmt_176 | StmtNode | assignment | 0x4d2f14 | 88 |
| expr_177 | ExprNode | (unique, 0x56900, 4) (register, 0x40c8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d2f18 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d2f18 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d2f1c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d2f20 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4d2f24 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d2f24 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d2f24 | 95 |
| expr_191 | ExprNode | (unique, 0x10000166, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d2f24 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4d2f28 | 97 |
| expr_195 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d2f28 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d2f28 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d2f28 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x122, 4) | — | — |
| stmt_202 | StmtNode | load | 0x4d2f2c | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4d2f2c | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d2f2c | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d2f2c | 104 |
| expr_209 | ExprNode | (unique, 0x100001af, 8) (unique, 0x3b500, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d2f2c | 105 |
| expr_211 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d2f30 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d2f34 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d2f38 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d2f3c | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d2f3c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d2f40 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d2f44 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42340000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4d2f48 | 113 |
| expr_227 | ExprNode | None (ram, 0x4d2e84, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d2f50 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d2f54 | 115 |
| expr_231 | ExprNode | (unique, 0x5600, 1) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d2f58 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d2f78 | 117 |
| expr_235 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (unique, 0x5600, 1) | — | — |
| stmt_236 | StmtNode | return | 0x4d2f80 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d2f80 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d2f80 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d2e2c | (unique, 0x1000015e, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x1000015e, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x4d2e54 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4d2e58 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4d2e70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4d2e70 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4d2e78 | branch((ram, 0x4d2e84, 1)) |  | (ram, 0x4d2e84, 1) | inferred |
| 6 | 0x4d2e7c | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 7 | 0x4d2e80 | (unique, 0x56900, 4) = int_2comp((register, 0x40c8, 4)) | (unique, 0x56900, 4) | (register, 0x40c8, 4) | inferred |
| 8 | 0x4d2e84 | (unique, 0x31500, 1) = int_equal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4d2e84 | if ((unique, 0x31500, 1)) goto (ram, 0x4d2f50, 1) |  | (ram, 0x4d2f50, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4d2e84 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x4d2e84 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x4d2e84 | (register, 0x40d8, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, 0x56900, 4)) | (register, 0x40d8, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4), (unique, 0x56900, 4) | inferred |
| 13 | 0x4d2e84 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 14 | 0x4d2e88 | (register, 0x4040, 8) = int_sext((register, 0x40d8, 4)) | (register, 0x4040, 8) | (register, 0x40d8, 4) | inferred |
| 15 | 0x4d2e8c | (unique, 0x6db00, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x6db00, 8) | (register, 0x40d8, 4) | inferred |
| 16 | 0x4d2e8c | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 17 | 0x4d2e8c | (register, 0x40d0, 8) = (unique, 0x10000055, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d0, 8) | (unique, 0x10000055, 8), (const, 0xfffffffffffff638, 8) | exact |
| 18 | 0x4d2e90 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x40d8, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x40d8, 4) | exact |
| 19 | 0x4d2e94 | (register, 0x40d8, 8) = (unique, 0x1000005d, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (unique, 0x1000005d, 8), (const, 0xffffffffffffffff, 8) | exact |
| 20 | 0x4d2e94 | (unique, 0x10000176, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10000176, 8) | (unique, 0x6df00, 8) | inferred |
| 21 | 0x4d2e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4d2e98 | (register, 0x40c8, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x4d2e98 | (unique, 0x10000055, 8) = phi((unique, 0x10000176, 8), (unique, 0x1000017e, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | inferred |
| 24 | 0x4d2e98 | (unique, 0x1000005d, 8) = phi((register, 0x4040, 8), (register, 0x40d8, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | inferred |
| 25 | 0x4d2e98 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 26 | 0x4d2e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4d2e9c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4d2e9c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x4d2ea0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000186, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000186, 1) | inferred |
| 30 | 0x4d2ea0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d2ef0, 1) |  | (ram, 0x4d2ef0, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x4d2ea0 | (unique, 0x10000186, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000186, 1) | (unique, 0x4b700, 1) | inferred |
| 32 | 0x4d2ea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 33 | 0x4d2ea4 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4d2ea8 | (unique, 0x100000be, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000be, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 35 | 0x4d2ea8 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d2ea8 | (unique, 0x10000187, 8) = ptradd((unique, 0x100000c6, 8), (unique, 0x10000055, 8), (const, 0x1, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000c6, 8), (unique, 0x10000055, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4d2ea8 | (unique, 0x24100, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x24100, 8) | (unique, 0x10000187, 8) | inferred |
| 38 | 0x4d2eac | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4d2eac | if ((unique, 0x31600, 1)) goto (ram, 0x4d2ef0, 1) |  | (ram, 0x4d2ef0, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x4d2eb0 | (unique, 0x10000086, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0x10000086, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 41 | 0x4d2eb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4d2eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 43 | 0x4d2eb4 | (unique, 0x1000018f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4d2eb8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 45 | 0x4d2eb8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 46 | 0x4d2eb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x4d2eb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d2ef0, 1) |  | (ram, 0x4d2ef0, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x4d2eb8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 49 | 0x4d2ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 50 | 0x4d2ec0 | (unique, 0x100000f6, 8) = (unique, 0x10000055, 8) + (const, 0x54c, 8) | (unique, 0x100000f6, 8) | (unique, 0x10000055, 8), (const, 0x54c, 8) | exact |
| 51 | 0x4d2ec0 | (unique, 0x100000fe, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 52 | 0x4d2ec0 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d2ec0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000106, 8), (unique, 0x100000f6, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (unique, 0x100000f6, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4d2ec0 | (unique, 0x10000197, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000197, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x4d2ec4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 56 | 0x4d2ec8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 57 | 0x4d2ecc | if ((register, 0x108, 1)) goto (ram, 0x4d2f08, 1) |  | (ram, 0x4d2f08, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4d2ed0 | (unique, 0x23700, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 59 | 0x4d2ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 60 | 0x4d2ed4 | (unique, 0x100001bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bf, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x4d2edc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffefff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffefff, 8) | inferred |
| 62 | 0x4d2ee4 | *((unique, 0x100001c7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x4048, 8) | exact |
| 63 | 0x4d2ee4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9c, 4) | inferred |
| 64 | 0x4d2ee4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 65 | 0x4d2ee4 | (unique, 0x100001c7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c7, 8) | (unique, 0xcb00, 8) | inferred |
| 66 | 0x4d2ee8 | *((unique, 0x100001cf, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (register, 0x4040, 8) | exact |
| 67 | 0x4d2ee8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9f, 4) | inferred |
| 68 | 0x4d2ee8 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x584, 8)) | (unique, 0x100000a6, 8) | (unique, 0x24100, 8), (const, 0x584, 8) | inferred |
| 69 | 0x4d2ee8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4d2ee8 | (unique, 0x100001cf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001cf, 8) | (unique, 0xcb00, 8) | inferred |
| 71 | 0x4d2eec | (ram, 0x322d90, 8)((unique, 0x24100, 8), (const, 0x1, 1)) |  | (ram, 0x322d90, 8), (unique, 0x24100, 8), (const, 0x1, 1) | inferred |
| 72 | 0x4d2eec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa1, 4) | inferred |
| 73 | 0x4d2ef0 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 74 | 0x4d2ef0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 75 | 0x4d2ef8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 76 | 0x4d2f00 | if ((register, 0x108, 1)) goto (ram, 0x4d2e98, 1) |  | (ram, 0x4d2e98, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4d2f00 | (unique, 0x1000017e, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000017e, 8) | (register, 0x40d0, 8) | inferred |
| 78 | 0x4d2f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 79 | 0x4d2f08 | (unique, 0x1000011e, 8) = (unique, 0x10000055, 8) + (const, 0x18, 8) | (unique, 0x1000011e, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | exact |
| 80 | 0x4d2f08 | (unique, 0x10000126, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000126, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 81 | 0x4d2f08 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4d2f08 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4d2f08 | (unique, 0x1000019f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000019f, 8) | (unique, 0xc200, 8) | inferred |
| 84 | 0x4d2f0c | (unique, 0x1000013e, 8) = (unique, 0x10000055, 8) + (const, 0x8, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | exact |
| 85 | 0x4d2f0c | (unique, 0x10000146, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000146, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 86 | 0x4d2f0c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4d2f0c | (unique, 0x23700, 8) = ptradd((unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const, 0x1, 8) | inferred |
| 88 | 0x4d2f14 | (unique, 0x56900, 4) = int_2comp((register, 0x40c8, 4)) | (unique, 0x56900, 4) | (register, 0x40c8, 4) | inferred |
| 89 | 0x4d2f18 | (unique, 0x100001a7, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100001a7, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 90 | 0x4d2f18 | (unique, 0x23700, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a7, 8) | inferred |
| 91 | 0x4d2f1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4d2f20 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 93 | 0x4d2f24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4d2f24 | (unique, 0x3b500, 8) = phi((unique, 0x10000166, 8), (unique, 0x1000016e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | inferred |
| 95 | 0x4d2f24 | (unique, 0x10000166, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000166, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4d2f24 | (unique, 0x1000016e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016e, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x4d2f28 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 98 | 0x4d2f28 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 99 | 0x4d2f28 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 100 | 0x4d2f28 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x122, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x122, 4) | inferred |
| 101 | 0x4d2f2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 102 | 0x4d2f2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 103 | 0x4d2f2c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 104 | 0x4d2f2c | (unique, 0x100001af, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100001af, 8) | (unique, 0x3b500, 8) | inferred |
| 105 | 0x4d2f2c | (unique, 0x100001b7, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1a2300, 8) | inferred |
| 106 | 0x4d2f30 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x4d2f34 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4d2f38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x4d2f3c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x4d2f3c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x4d2f40 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 112 | 0x4d2f44 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42340000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42340000, 4) | inferred |
| 113 | 0x4d2f48 | if ((register, 0x100, 1)) goto (ram, 0x4d2e84, 1) |  | (ram, 0x4d2e84, 1), (register, 0x100, 1) | inferred |
| 114 | 0x4d2f50 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 115 | 0x4d2f54 | (unique, 0x5600, 1) = int_sless((register, 0x40a0, 4), (const, 0x2, 4)) | (unique, 0x5600, 1) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 116 | 0x4d2f58 | (register, 0x108, 1) = int_equal((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 117 | 0x4d2f78 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (unique, 0x5600, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (unique, 0x5600, 1) | inferred |
| 118 | 0x4d2f80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 119 | 0x4d2f80 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 120 | 0x4d2f80 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4d2e2c\n0x4d2e78"]
    BB1["Block 1\n0x4d2e84\n0x4d2e84"]
    BB2["Block 2\n0x4d2e88\n0x4d2e94"]
    BB3["Block 3\n0x4d2e98\n0x4d2ea0"]
    BB4["Block 4\n0x4d2ea4\n0x4d2eac"]
    BB5["Block 5\n0x4d2eb0\n0x4d2eb8"]
    BB6["Block 6\n0x4d2ebc\n0x4d2ecc"]
    BB7["Block 7\n0x4d2f08\n0x4d2f24"]
    BB8["Block 8\n0x4d2f24\n0x4d2f24"]
    BB9["Block 9\n0x4d2f24\n0x4d2f48"]
    BB10["Block 10\n0x4d2e7c\n0x4d2f4c"]
    BB11["Block 11\n0x4d2ed0\n0x4d2eec"]
    BB12["Block 12\n0x4d2ef0\n0x4d2f00"]
    BB13["Block 13\n0x4d2f50\n0x4d2f80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB1
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB3
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d2e2c | 0x4d2e78 | 0 | 1 |
| 1 | 0x4d2e84 | 0x4d2e84 | 3 | 2 |
| 2 | 0x4d2e88 | 0x4d2e94 | 1 | 1 |
| 3 | 0x4d2e98 | 0x4d2ea0 | 2 | 2 |
| 4 | 0x4d2ea4 | 0x4d2eac | 1 | 2 |
| 5 | 0x4d2eb0 | 0x4d2eb8 | 1 | 2 |
| 6 | 0x4d2ebc | 0x4d2ecc | 1 | 2 |
| 7 | 0x4d2f08 | 0x4d2f24 | 1 | 2 |
| 8 | 0x4d2f24 | 0x4d2f24 | 1 | 1 |
| 9 | 0x4d2f24 | 0x4d2f48 | 2 | 2 |
| 10 | 0x4d2e7c | 0x4d2f4c | 1 | 1 |
| 11 | 0x4d2ed0 | 0x4d2eec | 1 | 1 |
| 12 | 0x4d2ef0 | 0x4d2f00 | 4 | 2 |
| 13 | 0x4d2f50 | 0x4d2f80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4d2e2c\n0x4d2e7b"]
    BB1["Block 1\n0x4d2e7c\n0x4d2e83"]
    BB2["Block 2\n0x4d2e84\n0x4d2e87"]
    BB3["Block 3\n0x4d2e88\n0x4d2e97"]
    BB4["Block 4\n0x4d2e98\n0x4d2ea3"]
    BB5["Block 5\n0x4d2ea4\n0x4d2eaf"]
    BB6["Block 6\n0x4d2eb0\n0x4d2ebb"]
    BB7["Block 7\n0x4d2ebc\n0x4d2ecf"]
    BB8["Block 8\n0x4d2ed0\n0x4d2eef"]
    BB9["Block 9\n0x4d2ef0\n0x4d2f03"]
    BB10["Block 10\n0x4d2f04\n0x4d2f07"]
    BB11["Block 11\n0x4d2f08\n0x4d2f4b"]
    BB12["Block 12\n0x4d2f4c\n0x4d2f4f"]
    BB13["Block 13\n0x4d2f50\n0x4d2f83"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d2e2c | 0x4d2e7b | 20 |
| 1 | 0x4d2e7c | 0x4d2e83 | 2 |
| 2 | 0x4d2e84 | 0x4d2e87 | 1 |
| 3 | 0x4d2e88 | 0x4d2e97 | 4 |
| 4 | 0x4d2e98 | 0x4d2ea3 | 3 |
| 5 | 0x4d2ea4 | 0x4d2eaf | 3 |
| 6 | 0x4d2eb0 | 0x4d2ebb | 3 |
| 7 | 0x4d2ebc | 0x4d2ecf | 5 |
| 8 | 0x4d2ed0 | 0x4d2eef | 8 |
| 9 | 0x4d2ef0 | 0x4d2f03 | 5 |
| 10 | 0x4d2f04 | 0x4d2f07 | 1 |
| 11 | 0x4d2f08 | 0x4d2f4b | 17 |
| 12 | 0x4d2f4c | 0x4d2f4f | 1 |
| 13 | 0x4d2f50 | 0x4d2f83 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 6 | 11 |
| 3 | 12 |
| 1 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttackWaveOvercome["AttackWaveOvercome"]
    Update_caller["Update"]
    Update_caller --> AttackWaveOvercome
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    AttackWaveOvercome -->|"call"| SetCharCreatedBy_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    AttackWaveOvercome -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x4d2eec` | No | Yes | SetCharCreatedBy |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d2f28` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e58` | — | — | INDIRECTION | No | Yes |
| `0x8b5960` | — | — | DATA | No | Yes |
| `0x4d1710` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1134` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1290` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1408` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGangWars::AttackWaveOvercome | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

