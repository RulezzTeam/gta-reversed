# Function: `FinishAnimCarCloseDoorFromInsideCB`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromInside::FinishAnimCarCloseDoorFromInsideCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f344` |
| **Signature** | `void FinishAnimCarCloseDoorFromInsideCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromInside` |
| **Class** | `CTaskSimpleCarCloseDoorFromInside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x70f344` .. `0x70f3f3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1615
DWARF DIE: f1f035
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f344
 * Qualified namespace: CTaskSimpleCarCloseDoorFromInside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromInside
 * Signature: void FinishAnimCarCloseDoorFromInsideCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskCarAccessories.cpp:1615
   DWARF DIE: f1f035
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleCarCloseDoorFromInside::FinishAnimCarCloseDoorFromInsideCB
               (CAnimBlendAssociation *pAnim,void *pData)

{
  uint uVar1;
  int iVar2;
  int index;
  
                    /* Unresolved local var: CTaskSimpleCarCloseDoorFromInside * p@[???] */
  *(undefined1 *)((long)pData + 0x10) = 1;
  if (*(long *)((long)pData + 0x20) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int animGroup@[???]
                       Unresolved local var: int animID@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarCloseDoorFromInside * this,
                       int * animGroupId, int * animId) */
    uVar1 = *(int *)((long)pData + 0x28) - 8;
    if (uVar1 < 3) {
      index = *(int *)(&DAT_0085fc5c + (long)(int)uVar1 * 4);
    }
    else {
      index = 0x171;
    }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    iVar2 = CVehicleAnimGroup::GetGroup
                      (CVehicleAnimGroupData::m_vehicleAnimGroups +
                       *(byte *)(*(long *)(*(long *)((long)pData + 0x20) + 0x4a8) + 0xde),index);
    (**(code **)(**(long **)((long)pData + 0x20) + 0xe8))
              (0x3f800000,*(long **)((long)pData + 0x20),0,*(undefined4 *)((long)pData + 0x28),iVar2
               ,index);
  }
  if (*(long *)((long)pData + 0x18) != 0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    *(undefined4 *)(*(long *)((long)pData + 0x18) + 0x34) = 0xc47a0000;
  }
  *(undefined8 *)((long)pData + 0x18) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f354` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x70f354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70f354` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x70f354` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 4 | `0x70f35c` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x70f35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x70f35c` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x70f35c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 8 | `0x70f360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70f360` | **CBRANCH** | `` | `(ram, 0x70f3d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70f364` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x28, 8)` | Integer addition |
| 11 | `0x70f364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x70f364` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x70f364` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 14 | `0x70f368` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 15 | `0x70f370` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 16 | `0x70f370` | **CBRANCH** | `` | `(ram, 0x70f384, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70f37c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000064, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x70f37c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x70f37c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70f37c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 21 | `0x70f37c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x85fc5c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70f37c` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 23 | `0x70f37c` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 24 | `0x70f380` | **BRANCH** | `` | `(ram, 0x70f388, 1)` | Unconditional jump to target address |
| 25 | `0x70f384` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x171, 4)` | Direct copy/assignment of a value |
| 26 | `0x70f388` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Integer addition |
| 27 | `0x70f388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70f388` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x49a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x70f388` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 30 | `0x70f398` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Integer addition |
| 31 | `0x70f398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x70f398` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x70f398` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 34 | `0x70f3a4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70f3a4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x70f3a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 37 | `0x70f3ac` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Integer addition |
| 38 | `0x70f3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x70f3ac` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x70f3ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 41 | `0x70f3b0` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 42 | `0x70f3b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x70f3b0` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x70f3b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 45 | `0x70f3bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 46 | `0x70f3cc` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4048, 8), (const, 0xe8, 8)` | Integer addition |
| 47 | `0x70f3cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x70f3cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 49 | `0x70f3d0` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 50 | `0x70f3d4` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x18, 8)` | Integer addition |
| 51 | `0x70f3d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x70f3d4` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x70f3d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 54 | `0x70f3d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x70f3d8` | **CBRANCH** | `` | `(ram, 0x70f3e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x70f3e0` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 57 | `0x70f3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 58 | `0x70f3e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 59 | `0x70f3e4` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x18, 8)` | Integer addition |
| 60 | `0x70f3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x70f3e4` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x70f3e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 63 | `0x70f3f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (unique, 0x49a00, 4) | ? | — | 58 | 250 | 192 |
| index | (register, 0x40a0, 4) | ? | — | 74 | 250 | 176 |
| index | (register, 0x40a0, 4) | ? | — | 250 | 251 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 74 | 95 | 21 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 31 | 280 | 249 |
| pData | (register, 0x4008, 8) | ? | — | 274 | 292 | 18 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x40a0, 4) | 0x70f388 | CALL@0x70f3a8, CALLIND@0x70f3d0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f344 | — |
| block_1 | BlockNode | B1 | 0x70f364 | — |
| block_2 | BlockNode | B2 | 0x70f384 | — |
| block_3 | BlockNode | B3 | 0x70f374 | — |
| block_4 | BlockNode | B4 | 0x70f388 | — |
| block_5 | BlockNode | B5 | 0x70f3d4 | — |
| block_6 | BlockNode | B6 | 0x70f3dc | — |
| block_7 | BlockNode | B7 | 0x70f3e4 | — |
| stmt_0 | StmtNode | assignment | 0x70f354 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70f354 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70f354 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70f354 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70f35c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x70f35c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x70f35c | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f35c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70f360 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70f360 | 9 |
| expr_19 | ExprNode | None (ram, 0x70f3d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f364 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x70f364 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70f364 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70f364 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70f368 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f370 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x70f370 | 16 |
| expr_33 | ExprNode | None (ram, 0x70f384, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x70f37c | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000064, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f37c | 18 |
| expr_37 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70f37c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | load | 0x70f37c | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70f37c | 21 |
| expr_43 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x85fc5c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70f37c | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 4) (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f37c | 23 |
| expr_47 | ExprNode | (unique, 0x10000068, 8) (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x70f380 | 24 |
| expr_49 | ExprNode | None (ram, 0x70f388, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70f384 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (const, 0x171, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x70f388 | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70f388 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70f388 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 4) (unique, 0x49a00, 4), (register, 0x40a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70f388 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70f398 | 30 |
| expr_61 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_62 | StmtNode | load | 0x70f398 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70f398 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70f398 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70f3a4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70f3a4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_72 | StmtNode | call | 0x70f3a8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x70f3ac | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | load | 0x70f3ac | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70f3ac | 39 |
| expr_79 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70f3ac | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70f3b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | load | 0x70f3b0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70f3b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70f3b0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8) | — | — |
| stmt_90 | StmtNode | load | 0x70f3bc | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70f3cc | 46 |
| expr_93 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4048, 8), (const, 0xe8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x70f3cc | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70f3cc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x70f3d0 | 49 |
| expr_99 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (c... | — | — |
| stmt_100 | StmtNode | assignment | 0x70f3d4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x70f3d4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70f3d4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70f3d4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70f3d8 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x70f3d8 | 55 |
| expr_111 | ExprNode | None (ram, 0x70f3e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x70f3e0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_114 | StmtNode | store | 0x70f3e0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x70f3e0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70f3e4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | store | 0x70f3e4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70f3e4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70f3e4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_126 | StmtNode | return | 0x70f3f0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f354 | (unique, 0x1000003c, 8) = (unique, 0x10000034, 8) + (const, 0x20, 8) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x20, 8) | exact |
| 1 | 0x70f354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70f354 | (unique, 0x10000034, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x70f354 | (unique, 0xc200, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8) | inferred |
| 4 | 0x70f35c | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (const, 0x10, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | exact |
| 5 | 0x70f35c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x70f35c | (unique, 0x10000044, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x70f35c | (unique, 0xbc00, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004c, 8) | inferred |
| 8 | 0x70f360 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70f360 | if ((unique, 0x31600, 1)) goto (ram, 0x70f3d4, 1) |  | (ram, 0x70f3d4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70f364 | (unique, 0x1000005c, 8) = (unique, 0x10000054, 8) + (const, 0x28, 8) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x28, 8) | exact |
| 11 | 0x70f364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x70f364 | (unique, 0x10000054, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x70f364 | (unique, 0xc000, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8) | inferred |
| 14 | 0x70f368 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 15 | 0x70f370 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x70f370 | if ((unique, 0x1d00, 1)) goto (ram, 0x70f384, 1) |  | (ram, 0x70f384, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x70f37c | (unique, 0xb700, 8) = int_sext((unique, 0x10000064, 4)) | (unique, 0xb700, 8) | (unique, 0x10000064, 4) | inferred |
| 18 | 0x70f37c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 19 | 0x70f37c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 20 | 0x70f37c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 21 | 0x70f37c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc5c, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x85fc5c, 8) | inferred |
| 22 | 0x70f37c | (unique, 0x10000064, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000064, 4) | (unique, 0x78c00, 4) | inferred |
| 23 | 0x70f37c | (unique, 0x10000068, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000068, 8) | (unique, 0xe300, 8) | inferred |
| 24 | 0x70f380 | branch((ram, 0x70f388, 1)) |  | (ram, 0x70f388, 1) | inferred |
| 25 | 0x70f384 | (register, 0x40a0, 4) = copy((const, 0x171, 4)) | (register, 0x40a0, 4) | (const, 0x171, 4) | inferred |
| 26 | 0x70f388 | (unique, 0x10000070, 8) = (register, 0x4040, 8) + (const, 0x4a8, 8) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | exact |
| 27 | 0x70f388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70f388 | (register, 0x40a0, 4) = phi((unique, 0x49a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x49a00, 4), (register, 0x40a0, 4) | inferred |
| 29 | 0x70f388 | (unique, 0xc200, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8) | inferred |
| 30 | 0x70f398 | (unique, 0x10000078, 8) = (register, 0x4040, 8) + (const, 0xde, 8) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0xde, 8) | exact |
| 31 | 0x70f398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x70f398 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x70f398 | (unique, 0xbc00, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8) | inferred |
| 34 | 0x70f3a4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 35 | 0x70f3a4 | (register, 0x4000, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 36 | 0x70f3a8 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 37 | 0x70f3ac | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (const, 0x20, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | exact |
| 38 | 0x70f3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x70f3ac | (unique, 0x10000080, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x70f3ac | (unique, 0xc200, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8) | inferred |
| 41 | 0x70f3b0 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 42 | 0x70f3b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x70f3b0 | (unique, 0x10000090, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x70f3b0 | (unique, 0xc000, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8) | inferred |
| 45 | 0x70f3bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 46 | 0x70f3cc | (unique, 0x100000a0, 8) = (register, 0x4048, 8) + (const, 0xe8, 8) | (unique, 0x100000a0, 8) | (register, 0x4048, 8), (const, 0xe8, 8) | exact |
| 47 | 0x70f3cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x70f3cc | (unique, 0xc200, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8) | inferred |
| 49 | 0x70f3d0 | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (register, 0x40a0, 4)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 50 | 0x70f3d4 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x18, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x18, 8) | exact |
| 51 | 0x70f3d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x70f3d4 | (unique, 0x100000a8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x70f3d4 | (unique, 0xc200, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8) | inferred |
| 54 | 0x70f3d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70f3d8 | if ((unique, 0x31600, 1)) goto (ram, 0x70f3e4, 1) |  | (ram, 0x70f3e4, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x70f3e0 | (unique, 0x100000b8, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 57 | 0x70f3e0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 58 | 0x70f3e0 | (unique, 0xc000, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8) | inferred |
| 59 | 0x70f3e4 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x18, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x18, 8) | exact |
| 60 | 0x70f3e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 61 | 0x70f3e4 | (unique, 0x100000c0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x70f3e4 | (unique, 0xc200, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8) | inferred |
| 63 | 0x70f3f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x70f344\n0x70f360"]
    BB1["Block 1\n0x70f364\n0x70f370"]
    BB2["Block 2\n0x70f384\n0x70f384"]
    BB3["Block 3\n0x70f374\n0x70f380"]
    BB4["Block 4\n0x70f388\n0x70f3d0"]
    BB5["Block 5\n0x70f3d4\n0x70f3d8"]
    BB6["Block 6\n0x70f3dc\n0x70f3e0"]
    BB7["Block 7\n0x70f3e4\n0x70f3f0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f344 | 0x70f360 | 0 | 2 |
| 1 | 0x70f364 | 0x70f370 | 1 | 2 |
| 2 | 0x70f384 | 0x70f384 | 1 | 1 |
| 3 | 0x70f374 | 0x70f380 | 1 | 1 |
| 4 | 0x70f388 | 0x70f3d0 | 2 | 1 |
| 5 | 0x70f3d4 | 0x70f3d8 | 2 | 2 |
| 6 | 0x70f3dc | 0x70f3e0 | 1 | 1 |
| 7 | 0x70f3e4 | 0x70f3f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x70f344\n0x70f363"]
    BB1["Block 1\n0x70f364\n0x70f373"]
    BB2["Block 2\n0x70f374\n0x70f383"]
    BB3["Block 3\n0x70f384\n0x70f387"]
    BB4["Block 4\n0x70f388\n0x70f3d3"]
    BB5["Block 5\n0x70f3d4\n0x70f3db"]
    BB6["Block 6\n0x70f3dc\n0x70f3e3"]
    BB7["Block 7\n0x70f3e4\n0x70f3f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f344 | 0x70f363 | 8 |
| 1 | 0x70f364 | 0x70f373 | 4 |
| 2 | 0x70f374 | 0x70f383 | 4 |
| 3 | 0x70f384 | 0x70f387 | 1 |
| 4 | 0x70f388 | 0x70f3d3 | 19 |
| 5 | 0x70f3d4 | 0x70f3db | 2 |
| 6 | 0x70f3dc | 0x70f3e3 | 2 |
| 7 | 0x70f3e4 | 0x70f3f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishAnimCarCloseDoorFromInsideCB["FinishAnimCarCloseDoorFromInsideCB"]
    GetGroup_callee["GetGroup"]
    FinishAnimCarCloseDoorFromInsideCB -->|"call"| GetGroup_callee
    None_callee[""]
    FinishAnimCarCloseDoorFromInsideCB --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70f3a8` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x70f3d0` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950ef8` | — | — | DATA | No | Yes |
| `0x989d90` | — | — | DATA | No | Yes |
| `0x880fe8` | — | — | INDIRECTION | No | Yes |
| `0x8f3a98` | — | — | DATA | No | Yes |
| `0x70f228` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | PARAM | No | Yes |
| `0x70f304` | CTaskSimpleCarCloseDoorFromInside::StartAnim | CTaskSimpleCarCloseDoorFromInside | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarCloseDoorFromInside::FinishAnimCarCloseDoorFromInsideCB | CTaskSimpleCarCloseDoorFromInside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromInside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromInside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromInside()
        CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e28`
