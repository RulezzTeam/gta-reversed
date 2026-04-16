# Function: `FinishAnimCarOpenDoorFromOutsideCB`

> **Qualified Name:** `CTaskSimpleCarOpenDoorFromOutside::FinishAnimCarOpenDoorFromOutsideCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e7cc` |
| **Signature** | `void FinishAnimCarOpenDoorFromOutsideCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x70e7cc` .. `0x70e863` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1075
DWARF DIE: f1e4bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e7cc
 * Qualified namespace: CTaskSimpleCarOpenDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenDoorFromOutside
 * Signature: void FinishAnimCarOpenDoorFromOutsideCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 */

/* TaskCarAccessories.cpp:1075
   DWARF DIE: f1e4bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleCarOpenDoorFromOutside::FinishAnimCarOpenDoorFromOutsideCB
               (CAnimBlendAssociation *pAnim,void *pData)

{
  uint uVar1;
  int iVar2;
  int index;
  
                    /* Unresolved local var: CTaskSimpleCarOpenDoorFromOutside * p@[???]
                       Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???] */
                    /* Begin: inline void ComputeAnimID(CTaskSimpleCarOpenDoorFromOutside * this,
                       int * animGroup, int * animID) */
  *(undefined8 *)((long)pData + 0x18) = 0;
  *(undefined1 *)((long)pData + 0x10) = 1;
  uVar1 = *(int *)((long)pData + 0x28) - 8;
  if (uVar1 < 3) {
    index = *(int *)(&DAT_0085fc50 + (long)(int)uVar1 * 4);
  }
  else {
    index = 0x165;
  }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
  iVar2 = CVehicleAnimGroup::GetGroup
                    (CVehicleAnimGroupData::m_vehicleAnimGroups +
                     *(byte *)(*(long *)(*(long *)((long)pData + 0x20) + 0x4a8) + 0xde),index);
                    /* WARNING: Could not recover jumptable at 0x0070e860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pData + 0x20) + 0xe8))
            (0x3f800000,*(long **)((long)pData + 0x20),0,*(undefined4 *)((long)pData + 0x28),iVar2,
             index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e7dc` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x28, 8)` | Integer addition |
| 1 | `0x70e7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x70e7dc` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x70e7dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 4 | `0x70e7e4` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x18, 8)` | Integer addition |
| 5 | `0x70e7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x70e7e4` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x70e7e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 8 | `0x70e7e8` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x70e7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x70e7e8` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x70e7e8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 12 | `0x70e7ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 13 | `0x70e7f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 14 | `0x70e7f4` | **CBRANCH** | `` | `(ram, 0x70e808, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x70e800` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000062, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x70e800` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 17 | `0x70e800` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x70e800` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 19 | `0x70e800` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x85fc50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70e800` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 21 | `0x70e800` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 22 | `0x70e804` | **BRANCH** | `` | `(ram, 0x70e80c, 1)` | Unconditional jump to target address |
| 23 | `0x70e808` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x165, 4)` | Direct copy/assignment of a value |
| 24 | `0x70e80c` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x20, 8)` | Integer addition |
| 25 | `0x70e80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70e80c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x49a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x70e80c` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x70e80c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 29 | `0x70e81c` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Integer addition |
| 30 | `0x70e81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x70e81c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 32 | `0x70e820` | **INT_ADD** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Integer addition |
| 33 | `0x70e820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x70e820` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x70e820` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 36 | `0x70e82c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70e82c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x70e830` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 39 | `0x70e834` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x20, 8)` | Integer addition |
| 40 | `0x70e834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x70e834` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x70e834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 43 | `0x70e838` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x28, 8)` | Integer addition |
| 44 | `0x70e838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x70e838` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x70e838` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 47 | `0x70e844` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 48 | `0x70e854` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4048, 8), (const, 0xe8, 8)` | Integer addition |
| 49 | `0x70e854` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x70e854` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 51 | `0x70e860` | **CALLIND** | `` | `(register, 0x4028, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 52 | `0x70e860` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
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
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 108 | 33 |
| pData | (register, 0x4008, 8) | ? | — | 214 | 228 | 14 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 30 | 220 | 190 |
| index | (unique, 0x49a00, 4) | ? | — | 57 | 196 | 139 |
| index | (register, 0x40a0, 4) | ? | — | 75 | 196 | 121 |
| index | (register, 0x40a0, 4) | ? | — | 196 | 197 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x40a0, 4) | 0x70e80c | CALL@0x70e830, CALLIND@0x70e860 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e7cc | — |
| block_1 | BlockNode | B1 | 0x70e808 | — |
| block_2 | BlockNode | B2 | 0x70e7f8 | — |
| block_3 | BlockNode | B3 | 0x70e80c | — |
| stmt_0 | StmtNode | assignment | 0x70e7dc | 0 |
| expr_1 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70e7dc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70e7dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70e7dc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70e7e4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | store | 0x70e7e4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70e7e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70e7e4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70e7e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70e7e8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x70e7e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70e7e8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70e7ec | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70e7f4 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x70e7f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x70e808, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x70e800 | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000062, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70e800 | 16 |
| expr_33 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70e800 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x70e800 | 18 |
| expr_37 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70e800 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x85fc50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70e800 | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 4) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x70e800 | 21 |
| expr_43 | ExprNode | (unique, 0x10000066, 8) (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x70e804 | 22 |
| expr_45 | ExprNode | None (ram, 0x70e80c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x70e808 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 4) (const, 0x165, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x70e80c | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70e80c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70e80c | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 4) (unique, 0x49a00, 4), (register, 0x40a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x70e80c | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70e80c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70e81c | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x70e81c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70e81c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70e820 | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_66 | StmtNode | load | 0x70e820 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70e820 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x70e820 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70e82c | 36 |
| expr_73 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70e82c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | call | 0x70e830 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x70e834 | 39 |
| expr_79 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | load | 0x70e834 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70e834 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70e834 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70e838 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x70e838 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70e838 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70e838 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_94 | StmtNode | load | 0x70e844 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70e854 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4048, 8), (const, 0xe8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x70e854 | 49 |
| expr_99 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70e854 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_102 | StmtNode | call | 0x70e860 | 51 |
| expr_103 | ExprNode | None (register, 0x4028, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (c... | — | — |
| stmt_104 | StmtNode | return | 0x70e860 | 52 |
| expr_105 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e7dc | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0x28, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x28, 8) | exact |
| 1 | 0x70e7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x70e7dc | (unique, 0x10000032, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x70e7dc | (unique, 0xc000, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8) | inferred |
| 4 | 0x70e7e4 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x18, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x18, 8) | exact |
| 5 | 0x70e7e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x70e7e4 | (unique, 0x10000042, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x70e7e4 | (unique, 0xc200, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8) | inferred |
| 8 | 0x70e7e8 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (const, 0x10, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x10, 8) | exact |
| 9 | 0x70e7e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x70e7e8 | (unique, 0x10000052, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x70e7e8 | (unique, 0xbc00, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8) | inferred |
| 12 | 0x70e7ec | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 13 | 0x70e7f4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 14 | 0x70e7f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x70e808, 1) |  | (ram, 0x70e808, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x70e800 | (unique, 0xb700, 8) = int_sext((unique, 0x10000062, 4)) | (unique, 0xb700, 8) | (unique, 0x10000062, 4) | inferred |
| 16 | 0x70e800 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 17 | 0x70e800 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 18 | 0x70e800 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 19 | 0x70e800 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc50, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x85fc50, 8) | inferred |
| 20 | 0x70e800 | (unique, 0x10000062, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000062, 4) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x70e800 | (unique, 0x10000066, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000066, 8) | (unique, 0xe300, 8) | inferred |
| 22 | 0x70e804 | branch((ram, 0x70e80c, 1)) |  | (ram, 0x70e80c, 1) | inferred |
| 23 | 0x70e808 | (register, 0x40a0, 4) = copy((const, 0x165, 4)) | (register, 0x40a0, 4) | (const, 0x165, 4) | inferred |
| 24 | 0x70e80c | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (const, 0x20, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x20, 8) | exact |
| 25 | 0x70e80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70e80c | (register, 0x40a0, 4) = phi((unique, 0x49a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x49a00, 4), (register, 0x40a0, 4) | inferred |
| 27 | 0x70e80c | (unique, 0x1000006e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x70e80c | (unique, 0xc200, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8) | inferred |
| 29 | 0x70e81c | (unique, 0x1000007e, 8) = (register, 0x4040, 8) + (const, 0x4a8, 8) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | exact |
| 30 | 0x70e81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x70e81c | (unique, 0xc200, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8) | inferred |
| 32 | 0x70e820 | (unique, 0x10000086, 8) = (register, 0x4040, 8) + (const, 0xde, 8) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0xde, 8) | exact |
| 33 | 0x70e820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x70e820 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x70e820 | (unique, 0xbc00, 8) = cast((unique, 0x10000086, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8) | inferred |
| 36 | 0x70e82c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 37 | 0x70e82c | (register, 0x4000, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 38 | 0x70e830 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 39 | 0x70e834 | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (const, 0x20, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x20, 8) | exact |
| 40 | 0x70e834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x70e834 | (unique, 0x1000008e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008e, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x70e834 | (unique, 0xc200, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8) | inferred |
| 43 | 0x70e838 | (unique, 0x100000a6, 8) = (unique, 0x1000009e, 8) + (const, 0x28, 8) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x28, 8) | exact |
| 44 | 0x70e838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x70e838 | (unique, 0x1000009e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x70e838 | (unique, 0xc000, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8) | inferred |
| 47 | 0x70e844 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 48 | 0x70e854 | (unique, 0x100000ae, 8) = (register, 0x4048, 8) + (const, 0xe8, 8) | (unique, 0x100000ae, 8) | (register, 0x4048, 8), (const, 0xe8, 8) | exact |
| 49 | 0x70e854 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x70e854 | (unique, 0xc200, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8) | inferred |
| 51 | 0x70e860 | (register, 0x4028, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (const, 0x0, 8), (unique, 0x48f00, 4), (register, 0x4000, 4), (register, 0x40a0, 4)) |  | (register, 0x4028, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 52 | 0x70e860 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x70e7cc\n0x70e7f4"]
    BB1["Block 1\n0x70e808\n0x70e808"]
    BB2["Block 2\n0x70e7f8\n0x70e804"]
    BB3["Block 3\n0x70e80c\n0x70e860"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e7cc | 0x70e7f4 | 0 | 2 |
| 1 | 0x70e808 | 0x70e808 | 1 | 1 |
| 2 | 0x70e7f8 | 0x70e804 | 1 | 1 |
| 3 | 0x70e80c | 0x70e860 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x70e7cc\n0x70e7f7"]
    BB1["Block 1\n0x70e7f8\n0x70e807"]
    BB2["Block 2\n0x70e808\n0x70e80b"]
    BB3["Block 3\n0x70e80c\n0x70e863"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e7cc | 0x70e7f7 | 11 |
| 1 | 0x70e7f8 | 0x70e807 | 4 |
| 2 | 0x70e808 | 0x70e80b | 1 |
| 3 | 0x70e80c | 0x70e863 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4028, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FinishAnimCarOpenDoorFromOutsideCB["FinishAnimCarOpenDoorFromOutsideCB"]
    GetGroup_callee["GetGroup"]
    FinishAnimCarOpenDoorFromOutsideCB -->|"call"| GetGroup_callee
    None_callee[""]
    FinishAnimCarOpenDoorFromOutsideCB --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70e830` | No | Yes | GetGroup |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x70e860` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e5f0` | — | — | DATA | No | Yes |
| `0x989d78` | — | — | DATA | No | Yes |
| `0x880f20` | — | — | INDIRECTION | No | Yes |
| `0x8f3778` | — | — | DATA | No | Yes |
| `0x70e67c` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | PARAM | No | Yes |
| `0x70e78c` | CTaskSimpleCarOpenDoorFromOutside::StartAnim | CTaskSimpleCarOpenDoorFromOutside | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarOpenDoorFromOutside::FinishAnimCarOpenDoorFromOutsideCB | CTaskSimpleCarOpenDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenDoorFromOutside()
        CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936cf0`
