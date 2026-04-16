# Function: `CTaskComplexFollowLeaderInFormation`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7629b4` |
| **Signature** | `void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, int x, int y, float fMaxDistanceToLeader)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x7629b4` .. `0x762ac7` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:167
DWARF DIE: 1077538
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, int x, int y, float fMaxDistanceToLeader)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7629b4
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, int x, int y, float fMaxDistanceToLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:167
   DWARF DIE: 1077538
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup *
   pPedGroup, CPed * pLeader, int x, int y, float fMaxDistanceToLeader) */

void __thiscall
CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation
          (CTaskComplexFollowLeaderInFormation *this,CPedGroup *pPedGroup,CPed *pLeader,int x,int y,
          float fMaxDistanceToLeader)

{
  ulong uVar1;
  undefined *puVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pPedGroup = pPedGroup;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector2D * v@[???]
                       Begin: inline CVector2D * GetOffSet(CFollowLeaderOffSets * this, int x, int
                       y)
                       Unresolved local var: int index@[???] */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowLeaderInFormation_0093b3f8;
  this->m_pLeader = pLeader;
  this->m_iMoveState = 4;
  this->m_fMaxDistanceToLeader = fMaxDistanceToLeader;
  if (x == 1) {
    if (2 < y + 1U) {
LAB_00762a58:
      uVar1 = 0;
      goto LAB_00762a74;
    }
    puVar2 = &DAT_00860fb0;
  }
  else {
    if (x == 0) {
      uVar1 = 6;
      if (y != -1) {
        uVar1 = (ulong)(y == 1);
      }
      goto LAB_00762a74;
    }
    if ((x != -1) || (2 < y + 1U)) goto LAB_00762a58;
    puVar2 = &DAT_00860f90;
  }
  uVar1 = *(ulong *)(puVar2 + (long)(y + 1) * 8);
LAB_00762a74:
                    /* Begin: inline CVector2D * GetOffSet(CFollowLeaderOffSets * this, int i) */
  (this->m_vOffset).super_RwV3d.x = ms_offsets.m_offsets[uVar1].x;
  (this->m_vOffset).super_RwV3d.y = ms_offsets.m_offsets[uVar1].y;
  (this->m_vOffset).super_RwV3d.z = 0.0;
  if (pLeader == (CPed *)0x0) {
    return;
  }
  CEntity::RegisterReference((CEntity *)pLeader,(CEntity **)&this->m_pLeader);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7629e4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000014d, 8)` | Direct function call |
| 1 | `0x7629e4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7629f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x7629f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x762a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x762a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x10000155, 8)` | Store value to memory address |
| 6 | `0x762a04` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x93b3f8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x762a04` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x762a04` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x762a04` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x762a04` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 11 | `0x762a08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 12 | `0x762a08` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x762a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 14 | `0x762a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x762a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x762a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x762a14` | **CBRANCH** | `` | `(ram, 0x762a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x762a18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x762a18` | **CBRANCH** | `` | `(ram, 0x762a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x762a1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 21 | `0x762a20` | **CBRANCH** | `` | `(ram, 0x762a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x762a24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x762a28` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x762a2c` | **CBRANCH** | `` | `(ram, 0x762a58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x762a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x860f90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x762a38` | **BRANCH** | `` | `(ram, 0x762a50, 1)` | Unconditional jump to target address |
| 27 | `0x762a3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x762a40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 29 | `0x762a44` | **CBRANCH** | `` | `(ram, 0x762a58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x762a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x860fb0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x762a50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x762a50` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 33 | `0x762a50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x762a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 35 | `0x762a50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x762a50` | **INT_ADD** | `(register, 0x4040, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x762a50` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 38 | `0x762a54` | **BRANCH** | `` | `(ram, 0x762a74, 1)` | Unconditional jump to target address |
| 39 | `0x762a54` | **COPY** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 40 | `0x762a58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x762a5c` | **BRANCH** | `` | `(ram, 0x762a74, 1)` | Unconditional jump to target address |
| 42 | `0x762a5c` | **COPY** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 43 | `0x762a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 44 | `0x762a64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x762a68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 46 | `0x762a6c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 47 | `0x762a70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x762a70` | **COPY** | `(unique, 0x1000013d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 49 | `0x762a70` | **COPY** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 50 | `0x762a74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000012d, 8), (unique, 0x10000135, 8), (unique, 0x1000013d...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x762a7c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x762a7c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x762a7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x762a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 55 | `0x762a80` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x762a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x762a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x762a84` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x762a84` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x762a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x762a88` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x762a88` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x762a88` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x762a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x762a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x762a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x762a8c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x762a8c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x762a8c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x762a8c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x762a8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x762a8c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x762a90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x762a90` | **CBRANCH** | `` | `(ram, 0x762ab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x762aac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000165, 8), (unique, 0x1000016d, 8)` | Direct function call |
| 76 | `0x762aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x762aac` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 78 | `0x762aac` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x762ac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 446 | 480 | 34 |
| pLeader | (register, 0x4010, 8) | ? | — | 67 | 483 | 416 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 109 | 377 | 268 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 257 | 377 | 120 |
| puVar2 | (register, 0x4048, 8) | ? | — | 117 | 377 | 260 |
| y | (register, 0x4020, 4) | ? | — | 90 | 416 | 326 |
| x | (register, 0x4018, 4) | ? | — | 58 | 80 | 22 |
| fMaxDistanceToLeader | (register, 0x5000, 4) | ? | — | 71 | 71 | 0 |
| uVar1 | (unique, 0x1000012d, 8) | ? | — | 370 | 476 | 106 |
| uVar1 | (unique, 0x10000135, 8) | ? | — | 370 | 477 | 107 |
| uVar1 | (unique, 0x1000013d, 8) | ? | — | 370 | 478 | 108 |
| uVar1 | (unique, 0x10000145, 8) | ? | — | 370 | 479 | 109 |
| uVar1 | (register, 0x4040, 8) | ? | — | 370 | 467 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderInFormation * | 1 |
| pLeader | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| y | int | 1 |
| x | int | 1 |
| fMaxDistanceToLeader | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4048, 8) | 0x762a50 | PTRADD@0x762a50 |
| uVar1 | (register, 0x4040, 8) | 0x762a74 | PTRADD@0x762a7c, PTRADD@0x762a88 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7629b4 | — |
| block_1 | BlockNode | B1 | 0x762a3c | — |
| block_2 | BlockNode | B2 | 0x762a48 | — |
| block_3 | BlockNode | B3 | 0x762a18 | — |
| block_4 | BlockNode | B4 | 0x762a60 | — |
| block_5 | BlockNode | B5 | 0x762a70 | — |
| block_6 | BlockNode | B6 | 0x762a1c | — |
| block_7 | BlockNode | B7 | 0x762a24 | — |
| block_8 | BlockNode | B8 | 0x762a58 | — |
| block_9 | BlockNode | B9 | 0x762a30 | — |
| block_10 | BlockNode | B10 | 0x762a50 | — |
| block_11 | BlockNode | B11 | 0x762a74 | — |
| block_12 | BlockNode | B12 | 0x762a94 | — |
| block_13 | BlockNode | B13 | 0x762ab0 | — |
| stmt_0 | StmtNode | call | 0x7629e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7629e4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7629f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7629f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x762a00 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | store | 0x762a04 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x10000155, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x762a04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x93b3f8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x762a04 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x762a04 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x762a04 | 9 |
| expr_19 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x762a04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000024, 8) | — | — |
| stmt_22 | StmtNode | store | 0x762a08 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x762a08 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | store | 0x762a0c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x762a0c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | store | 0x762a10 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x762a10 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x762a14 | 17 |
| expr_35 | ExprNode | None (ram, 0x762a3c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x762a18 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x762a18 | 19 |
| expr_39 | ExprNode | None (ram, 0x762a60, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x762a1c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x762a20 | 21 |
| expr_43 | ExprNode | None (ram, 0x762a58, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x762a24 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x762a28 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x762a2c | 24 |
| expr_49 | ExprNode | None (ram, 0x762a58, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x762a34 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x860f90, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x762a38 | 26 |
| expr_53 | ExprNode | None (ram, 0x762a50, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x762a3c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x762a40 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x762a44 | 29 |
| expr_59 | ExprNode | None (ram, 0x762a58, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x762a4c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x860fb0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x762a50 | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x762a50 | 32 |
| expr_65 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x762a50 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x762a50 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x762a50 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x762a50 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x762a50 | 37 |
| expr_75 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x762a54 | 38 |
| expr_77 | ExprNode | None (ram, 0x762a74, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x762a54 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x762a58 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x762a5c | 41 |
| expr_83 | ExprNode | None (ram, 0x762a74, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x762a5c | 42 |
| expr_85 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x762a60 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x762a64 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x762a68 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x762a6c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x762a70 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x762a70 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x762a70 | 49 |
| expr_99 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x762a74 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012d, 8), (unique, 0x10000135, 8), (uniq... | — | — |
| stmt_102 | StmtNode | assignment | 0x762a7c | 51 |
| expr_103 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x762a7c | 52 |
| expr_105 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x762a7c | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_108 | StmtNode | load | 0x762a80 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x762a80 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x762a84 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x762a84 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x762a84 | 58 |
| expr_117 | ExprNode | (unique, 0x10000084, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x762a84 | 59 |
| expr_119 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x762a88 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x762a88 | 61 |
| expr_123 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x762a88 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x762a88 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x762a88 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x762a8c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | store | 0x762a8c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x762a8c | 67 |
| expr_135 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x762a8c | 68 |
| expr_137 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x762a8c | 69 |
| expr_139 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x762a8c | 70 |
| expr_141 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x762a8c | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x762a8c | 72 |
| expr_145 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x762a90 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x762a90 | 74 |
| expr_149 | ExprNode | None (ram, 0x762ab0, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x762aac | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_152 | StmtNode | return | 0x762aac | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x762aac | 77 |
| expr_155 | ExprNode | (unique, 0x10000165, 8) (register, 0x4010, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x762aac | 78 |
| expr_157 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | return | 0x762ac4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7629e4 | (ram, 0x329ba0, 8)((unique, 0x1000014d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000014d, 8) | inferred |
| 1 | 0x7629e4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7629f4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x7629f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x762a00 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 5 | 0x762a04 | *((unique, 0x10000115, 8)) = (unique, 0x10000155, 8) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x10000155, 8) | exact |
| 6 | 0x762a04 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x93b3f8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x93b3f8, 8) | inferred |
| 7 | 0x762a04 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x762a04 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x762a04 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x762a04 | (unique, 0x10000155, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000024, 8) | inferred |
| 11 | 0x762a08 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 12 | 0x762a08 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x762a0c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 14 | 0x762a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 15 | 0x762a10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x762a10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x762a14 | if ((register, 0x108, 1)) goto (ram, 0x762a3c, 1) |  | (ram, 0x762a3c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x762a18 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 19 | 0x762a18 | if ((unique, 0x31500, 1)) goto (ram, 0x762a60, 1) |  | (ram, 0x762a60, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x762a1c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x762a20 | if ((register, 0x108, 1)) goto (ram, 0x762a58, 1) |  | (ram, 0x762a58, 1), (register, 0x108, 1) | inferred |
| 22 | 0x762a24 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 23 | 0x762a28 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x762a2c | if ((register, 0x105, 1)) goto (ram, 0x762a58, 1) |  | (ram, 0x762a58, 1), (register, 0x105, 1) | inferred |
| 25 | 0x762a34 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x860f90, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x860f90, 8) | inferred |
| 26 | 0x762a38 | branch((ram, 0x762a50, 1)) |  | (ram, 0x762a50, 1) | inferred |
| 27 | 0x762a3c | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 28 | 0x762a40 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x762a44 | if ((register, 0x105, 1)) goto (ram, 0x762a58, 1) |  | (ram, 0x762a58, 1), (register, 0x105, 1) | inferred |
| 30 | 0x762a4c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x860fb0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x860fb0, 8) | inferred |
| 31 | 0x762a50 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 32 | 0x762a50 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x762a50 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 34 | 0x762a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 35 | 0x762a50 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x762a50 | (register, 0x4040, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (register, 0x4040, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 37 | 0x762a50 | (unique, 0x1000015d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000015d, 8) | (unique, 0xe300, 8) | inferred |
| 38 | 0x762a54 | branch((ram, 0x762a74, 1)) |  | (ram, 0x762a74, 1) | inferred |
| 39 | 0x762a54 | (unique, 0x1000012d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x762a58 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x762a5c | branch((ram, 0x762a74, 1)) |  | (ram, 0x762a74, 1) | inferred |
| 42 | 0x762a5c | (unique, 0x10000135, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x762a60 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 44 | 0x762a64 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 45 | 0x762a68 | (register, 0x108, 1) = int_notequal((register, 0x4020, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0xffffffff, 4) | inferred |
| 46 | 0x762a6c | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 47 | 0x762a70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x762a70 | (unique, 0x1000013d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000013d, 8) | (register, 0x4048, 8) | inferred |
| 49 | 0x762a70 | (unique, 0x10000145, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000145, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x762a74 | (register, 0x4040, 8) = phi((unique, 0x1000012d, 8), (unique, 0x10000135, 8), (unique, 0x1000013d, 8), (unique, 0x10000145, 8)) | (register, 0x4040, 8) | (unique, 0x1000012d, 8), (unique, 0x10000135, 8), (unique, 0x100001... | inferred |
| 51 | 0x762a7c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 52 | 0x762a7c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x762a7c | (unique, 0x24100, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 54 | 0x762a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 55 | 0x762a80 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x762a84 | *((unique, 0x100000dd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x762a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x762a84 | (unique, 0x10000084, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x762a84 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 60 | 0x762a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x762a88 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 62 | 0x762a88 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 63 | 0x762a88 | (unique, 0x100000e5, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 64 | 0x762a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 65 | 0x762a8c | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x762a8c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 67 | 0x762a8c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x762a8c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x762a8c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 70 | 0x762a8c | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 71 | 0x762a8c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 72 | 0x762a8c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 73 | 0x762a90 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x762a90 | if ((unique, 0x31600, 1)) goto (ram, 0x762ab0, 1) |  | (ram, 0x762ab0, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x762aac | (ram, 0x325aa0, 8)((unique, 0x10000165, 8), (unique, 0x1000016d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | inferred |
| 76 | 0x762aac | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x762aac | (unique, 0x10000165, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000165, 8) | (register, 0x4010, 8) | inferred |
| 78 | 0x762aac | (unique, 0x1000016d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x762ac4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7629b4\n0x762a14"]
    BB1["Block 1\n0x762a3c\n0x762a44"]
    BB2["Block 2\n0x762a48\n0x762a4c"]
    BB3["Block 3\n0x762a18\n0x762a18"]
    BB4["Block 4\n0x762a60\n0x762a70"]
    BB5["Block 5\n0x762a70\n0x762a70"]
    BB6["Block 6\n0x762a1c\n0x762a20"]
    BB7["Block 7\n0x762a24\n0x762a2c"]
    BB8["Block 8\n0x762a58\n0x762a5c"]
    BB9["Block 9\n0x762a30\n0x762a38"]
    BB10["Block 10\n0x762a50\n0x762a54"]
    BB11["Block 11\n0x762a74\n0x762a90"]
    BB12["Block 12\n0x762a94\n0x762aac"]
    BB13["Block 13\n0x762ab0\n0x762ac4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7629b4 | 0x762a14 | 0 | 2 |
| 1 | 0x762a3c | 0x762a44 | 1 | 2 |
| 2 | 0x762a48 | 0x762a4c | 1 | 1 |
| 3 | 0x762a18 | 0x762a18 | 1 | 2 |
| 4 | 0x762a60 | 0x762a70 | 1 | 2 |
| 5 | 0x762a70 | 0x762a70 | 1 | 1 |
| 6 | 0x762a1c | 0x762a20 | 1 | 2 |
| 7 | 0x762a24 | 0x762a2c | 1 | 2 |
| 8 | 0x762a58 | 0x762a5c | 3 | 1 |
| 9 | 0x762a30 | 0x762a38 | 1 | 1 |
| 10 | 0x762a50 | 0x762a54 | 2 | 1 |
| 11 | 0x762a74 | 0x762a90 | 4 | 2 |
| 12 | 0x762a94 | 0x762aac | 1 | 0 |
| 13 | 0x762ab0 | 0x762ac4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7629b4\n0x762a17"]
    BB1["Block 1\n0x762a18\n0x762a1b"]
    BB2["Block 2\n0x762a1c\n0x762a23"]
    BB3["Block 3\n0x762a24\n0x762a2f"]
    BB4["Block 4\n0x762a30\n0x762a3b"]
    BB5["Block 5\n0x762a3c\n0x762a47"]
    BB6["Block 6\n0x762a48\n0x762a4f"]
    BB7["Block 7\n0x762a50\n0x762a57"]
    BB8["Block 8\n0x762a58\n0x762a5f"]
    BB9["Block 9\n0x762a60\n0x762a73"]
    BB10["Block 10\n0x762a74\n0x762a93"]
    BB11["Block 11\n0x762a94\n0x762aaf"]
    BB12["Block 12\n0x762ab0\n0x762ac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7629b4 | 0x762a17 | 25 |
| 1 | 0x762a18 | 0x762a1b | 1 |
| 2 | 0x762a1c | 0x762a23 | 2 |
| 3 | 0x762a24 | 0x762a2f | 3 |
| 4 | 0x762a30 | 0x762a3b | 3 |
| 5 | 0x762a3c | 0x762a47 | 3 |
| 6 | 0x762a48 | 0x762a4f | 2 |
| 7 | 0x762a50 | 0x762a57 | 2 |
| 8 | 0x762a58 | 0x762a5f | 2 |
| 9 | 0x762a60 | 0x762a73 | 5 |
| 10 | 0x762a74 | 0x762a93 | 8 |
| 11 | 0x762a94 | 0x762aaf | 7 |
| 12 | 0x762ab0 | 0x762ac7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 0 | 8 |
| 7 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderInFormation * |
| parameter | pLeader | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | y | int |
| parameter | x | int |
| parameter | fMaxDistanceToLeader | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowLeaderInFormation["CTaskComplexFollowLeaderInFormation"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFollowLeaderInFormation -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFollowLeaderInFormation -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7629e4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x762aac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8841e0` | — | — | INDIRECTION | No | Yes |
| `0x9009e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
