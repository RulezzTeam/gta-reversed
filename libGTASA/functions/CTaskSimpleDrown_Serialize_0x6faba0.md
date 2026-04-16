# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleDrown::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6faba0` |
| **Signature** | `void Serialize(CTaskSimpleDrown * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDrown` |
| **Class** | `CTaskSimpleDrown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6faba0` .. `0x6fac47` |

## Function Metadata

**Comment:**

TaskBasic.h:533
DWARF DIE: ee7cbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleDrown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6faba0
 * Qualified namespace: CTaskSimpleDrown
 * Class / struct (namespace): CTaskSimpleDrown
 * Signature: void Serialize(CTaskSimpleDrown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: CTaskSimpleDrown * | CTaskSimpleDrown
 */

/* TaskBasic.h:533
   DWARF DIE: ee7cbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleDrown * this) */

void __thiscall CTaskSimpleDrown::Serialize(CTaskSimpleDrown *this)

{
  int iVar1;
  int *pData;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0xd5) {
    return;
  }
  iVar1 = (*(this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0xd5,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fabb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 1 | `0x6fabb4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fabb4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fabb4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fabb4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fabb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6fabb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6fabbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6fabbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6fabd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6fabd0` | **CBRANCH** | `` | `(ram, 0x6fabd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6fabd4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x6fabd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6fabd8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6fabdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x6fabdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6fabe8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x6fabe8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6fabec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x6fabec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6fabf4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x6fabf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6fabf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 23 | `0x6fabf8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fabf8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fabf8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fabf8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fac00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6fac00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6fac04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6fac04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6fac08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd5, 4)` | Integer equality comparison (==) |
| 32 | `0x6fac0c` | **CBRANCH** | `` | `(ram, 0x6fac20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6fac1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x6fac1c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 35 | `0x6fac20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 36 | `0x6fac20` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fac20` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fac20` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fac20` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fac28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6fac28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6fac2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x6fac2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6fac44` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0xd5, 4), (register, 0x4000, 4)` | Direct function call |
| 45 | `0x6fac44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x6fac44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6fac44` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| pData | (register, 0x4000, 8) | ? | — | 43 | 52 | 9 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 47 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 66 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 115 | 18 |
| this | (register, 0x4000, 8) | ? | — | 60 | 335 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDrown * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6faba0 | — |
| block_1 | BlockNode | B1 | 0x6fabd4 | — |
| block_2 | BlockNode | B2 | 0x6fabd8 | — |
| block_3 | BlockNode | B3 | 0x6fac20 | — |
| block_4 | BlockNode | B4 | 0x6fac10 | — |
| stmt_0 | StmtNode | load | 0x6fabb4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fabb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fabb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fabb4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fabb4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6fabb8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fabb8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6fabbc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fabbc | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fabd0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6fabd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x6fabd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6fabd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fabd4 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fabd8 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6fabdc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fabdc | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6fabe8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fabe8 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6fabec | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fabec | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6fabf4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fabf4 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6fabf8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fabf8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fabf8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fabf8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fabf8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6fac00 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fac00 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6fac04 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fac04 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fac08 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd5, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6fac0c | 32 |
| expr_65 | ExprNode | None (ram, 0x6fac20, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x6fac1c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fac1c | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6fac20 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fac20 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fac20 | 37 |
| expr_75 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fac20 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fac20 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6fac28 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fac28 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6fac2c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fac2c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | call | 0x6fac44 | 44 |
| expr_89 | ExprNode | None (ram, 0x3239c0, 8), (const, 0xd5, 4), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | return | 0x6fac44 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fac44 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fac44 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fabb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 1 | 0x6fabb4 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fabb4 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fabb4 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fabb4 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fabb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6fabb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6fabbc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6fabbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1d, 4) | inferred |
| 9 | 0x6fabd0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6fabd0 | if ((unique, 0x31500, 1)) goto (ram, 0x6fabd8, 1) |  | (ram, 0x6fabd8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6fabd4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x6fabd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x28, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x28, 4) | inferred |
| 13 | 0x6fabd8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x6fabdc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6fabdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 16 | 0x6fabe8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x6fabe8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 18 | 0x6fabec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x6fabec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x31, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x31, 4) | inferred |
| 20 | 0x6fabf4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6fabf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 22 | 0x6fabf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 23 | 0x6fabf8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fabf8 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fabf8 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fabf8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fac00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6fac00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6fac04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6fac04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 31 | 0x6fac08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd5, 4) | inferred |
| 32 | 0x6fac0c | if ((register, 0x108, 1)) goto (ram, 0x6fac20, 1) |  | (ram, 0x6fac20, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6fac1c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x6fac1c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 35 | 0x6fac20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 36 | 0x6fac20 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6fac20 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6fac20 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6fac20 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6fac28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6fac28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6fac2c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6fac2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 44 | 0x6fac44 | (ram, 0x3239c0, 8)((const, 0xd5, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0xd5, 4), (register, 0x4000, 4) | inferred |
| 45 | 0x6fac44 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x6fac44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 47 | 0x6fac44 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x6faba0\n0x6fabd0"]
    BB1["Block 1\n0x6fabd4\n0x6fabd4"]
    BB2["Block 2\n0x6fabd8\n0x6fac0c"]
    BB3["Block 3\n0x6fac20\n0x6fac44"]
    BB4["Block 4\n0x6fac10\n0x6fac1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6faba0 | 0x6fabd0 | 0 | 2 |
| 1 | 0x6fabd4 | 0x6fabd4 | 1 | 1 |
| 2 | 0x6fabd8 | 0x6fac0c | 2 | 2 |
| 3 | 0x6fac20 | 0x6fac44 | 1 | 0 |
| 4 | 0x6fac10 | 0x6fac1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6faba0\n0x6fabd3"]
    BB1["Block 1\n0x6fabd4\n0x6fabd7"]
    BB2["Block 2\n0x6fabd8\n0x6fac0f"]
    BB3["Block 3\n0x6fac10\n0x6fac1f"]
    BB4["Block 4\n0x6fac20\n0x6fac47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6faba0 | 0x6fabd3 | 13 |
| 1 | 0x6fabd4 | 0x6fabd7 | 1 |
| 2 | 0x6fabd8 | 0x6fac0f | 14 |
| 3 | 0x6fac10 | 0x6fac1f | 4 |
| 4 | 0x6fac20 | 0x6fac47 | 10 |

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
| parameter | this | CTaskSimpleDrown * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fabbc` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fabd4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fabdc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fabec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fabf4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fac04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fac2c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6fac44` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880198` | — | — | INDIRECTION | No | Yes |
| `0x8f00d8` | — | — | DATA | No | Yes |
| `0x934730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDrown::Serialize | CTaskSimpleDrown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDrown`

```mermaid
classDiagram
    class CTaskSimpleDrown {
        CTaskSimpleDie super_CTaskSimpleDie
        bool m_bFirstTime
        CTaskSimpleDrown()
        CTaskSimpleDrown()
        virtual ~CTaskSimpleDrown()
        virtual ProcessPed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9346e0`
