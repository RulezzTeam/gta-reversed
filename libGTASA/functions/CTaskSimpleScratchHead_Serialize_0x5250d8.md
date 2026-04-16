# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleScratchHead::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5250d8` |
| **Signature** | `void Serialize(CTaskSimpleScratchHead * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleScratchHead` |
| **Class** | `CTaskSimpleScratchHead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5250d8` .. `0x52517f` |

## Function Metadata

**Comment:**

TaskAnims.h:412
DWARF DIE: 70fd99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleScratchHead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5250d8
 * Qualified namespace: CTaskSimpleScratchHead
 * Class / struct (namespace): CTaskSimpleScratchHead
 * Signature: void Serialize(CTaskSimpleScratchHead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int | int
 * TYPE: CTaskSimpleScratchHead * | CTaskSimpleScratchHead
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:412
   DWARF DIE: 70fd99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleScratchHead * this) */

void __thiscall CTaskSimpleScratchHead::Serialize(CTaskSimpleScratchHead *this)

{
  int iVar1;
  int *pData;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimpleRunAnim).super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.
            _vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskSimpleRunAnim).super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.
            _vptr_CTask[5])(this);
  if (iVar1 == 0x1a5) {
    return;
  }
  iVar1 = (*(this->super_CTaskSimpleRunAnim).super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.
            _vptr_CTask[5])(this);
  ClassSerializeError(0x1a5,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5250ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 1 | `0x5250ec` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5250ec` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5250ec` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5250ec` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5250ec` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5250f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5250f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5250f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x5250f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x525108` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x525108` | **CBRANCH** | `` | `(ram, 0x525110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x52510c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 13 | `0x52510c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x525110` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x525114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 16 | `0x525114` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x525120` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 18 | `0x525120` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x525124` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x525124` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52512c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x52512c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x525130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 24 | `0x525130` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x525130` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x525130` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x525130` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x525130` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x525138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x525138` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x52513c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x52513c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x525140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a5, 4)` | Integer equality comparison (==) |
| 34 | `0x525144` | **CBRANCH** | `` | `(ram, 0x525158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x525154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x525154` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 37 | `0x525158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 38 | `0x525158` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x525158` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x525158` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x525158` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x525158` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x525160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x525160` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x525164` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x525164` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x52517c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x1a5, 4), (register, 0x4000, 4)` | Direct function call |
| 48 | `0x52517c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x52517c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x52517c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 47 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 66 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 115 | 18 |
| pData | (register, 0x4000, 8) | ? | — | 43 | 52 | 9 |
| this | (register, 0x4000, 8) | ? | — | 60 | 335 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleScratchHead * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5250d8 | — |
| block_1 | BlockNode | B1 | 0x52510c | — |
| block_2 | BlockNode | B2 | 0x525110 | — |
| block_3 | BlockNode | B3 | 0x525158 | — |
| block_4 | BlockNode | B4 | 0x525148 | — |
| stmt_0 | StmtNode | load | 0x5250ec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5250ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5250ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5250ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5250ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5250ec | 5 |
| expr_11 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5250f0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5250f0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5250f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5250f4 | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x525108 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x525108 | 11 |
| expr_23 | ExprNode | None (ram, 0x525110, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x52510c | 12 |
| expr_25 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52510c | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x525110 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_30 | StmtNode | call | 0x525114 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x525114 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | store | 0x525120 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x525120 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | call | 0x525124 | 19 |
| expr_39 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x525124 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | call | 0x52512c | 21 |
| expr_43 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52512c | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | load | 0x525130 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x525130 | 24 |
| expr_49 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x525130 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x525130 | 26 |
| expr_53 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x525130 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x525130 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x525138 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x525138 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x52513c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52513c | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x525140 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a5, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x525144 | 34 |
| expr_69 | ExprNode | None (ram, 0x525158, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | return | 0x525154 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x525154 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_74 | StmtNode | load | 0x525158 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x525158 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x525158 | 39 |
| expr_79 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x525158 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x525158 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x525158 | 42 |
| expr_85 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x525160 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x525160 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x525164 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x525164 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | call | 0x52517c | 47 |
| expr_95 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x1a5, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | return | 0x52517c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x52517c | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52517c | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5250ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 1 | 0x5250ec | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5250ec | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5250ec | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5250ec | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5250ec | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5250f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5250f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5250f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x5250f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d, 4) | inferred |
| 10 | 0x525108 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 11 | 0x525108 | if ((unique, 0x31500, 1)) goto (ram, 0x525110, 1) |  | (ram, 0x525110, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x52510c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 13 | 0x52510c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x28, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x28, 4) | inferred |
| 14 | 0x525110 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 15 | 0x525114 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 16 | 0x525114 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 17 | 0x525120 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 18 | 0x525120 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 19 | 0x525124 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x525124 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x31, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x31, 4) | inferred |
| 21 | 0x52512c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x52512c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 23 | 0x525130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 24 | 0x525130 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x525130 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 26 | 0x525130 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x525130 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 28 | 0x525130 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x525138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x525138 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x52513c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x52513c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 33 | 0x525140 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a5, 4) | inferred |
| 34 | 0x525144 | if ((register, 0x108, 1)) goto (ram, 0x525158, 1) |  | (ram, 0x525158, 1), (register, 0x108, 1) | inferred |
| 35 | 0x525154 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x525154 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 37 | 0x525158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 38 | 0x525158 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x525158 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x525158 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 41 | 0x525158 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x525158 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x525160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x525160 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x525164 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x525164 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 47 | 0x52517c | (ram, 0x3239c0, 8)((const, 0x1a5, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x1a5, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x52517c | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x52517c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 50 | 0x52517c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5250d8\n0x525108"]
    BB1["Block 1\n0x52510c\n0x52510c"]
    BB2["Block 2\n0x525110\n0x525144"]
    BB3["Block 3\n0x525158\n0x52517c"]
    BB4["Block 4\n0x525148\n0x525154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5250d8 | 0x525108 | 0 | 2 |
| 1 | 0x52510c | 0x52510c | 1 | 1 |
| 2 | 0x525110 | 0x525144 | 2 | 2 |
| 3 | 0x525158 | 0x52517c | 1 | 0 |
| 4 | 0x525148 | 0x525154 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5250d8\n0x52510b"]
    BB1["Block 1\n0x52510c\n0x52510f"]
    BB2["Block 2\n0x525110\n0x525147"]
    BB3["Block 3\n0x525148\n0x525157"]
    BB4["Block 4\n0x525158\n0x52517f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5250d8 | 0x52510b | 13 |
| 1 | 0x52510c | 0x52510f | 1 |
| 2 | 0x525110 | 0x525147 | 14 |
| 3 | 0x525148 | 0x525157 | 4 |
| 4 | 0x525158 | 0x52517f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleScratchHead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5250f4` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x52510c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x525114` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x525124` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x52512c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52513c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x525164` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x52517c` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873078` | — | — | INDIRECTION | No | Yes |
| `0x8ba7d0` | — | — | DATA | No | Yes |
| `0x92c1c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleScratchHead::Serialize | CTaskSimpleScratchHead | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleScratchHead`

```mermaid
classDiagram
    class CTaskSimpleScratchHead {
        CTaskSimpleRunAnim super_CTaskSimpleRunAnim
        virtual ~CTaskSimpleScratchHead()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c170`
