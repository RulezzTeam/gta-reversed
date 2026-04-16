# Function: `_rwSListDestroyEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d9c0` |
| **Signature** | `RwBool _rwSListDestroyEntry(RwSList * sList, RwInt32 entry)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x37d9c0` .. `0x37da3f` |

## Function Metadata

**Comment:**

balist.cpp:210
DWARF DIE: 12bd24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d9c0
 * Signature: RwBool _rwSListDestroyEntry(RwSList * sList, RwInt32 entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ulong | ulong
 */

/* balist.cpp:210
   DWARF DIE: 12bd24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwSListDestroyEntry(RwSList *sList,RwInt32 entry)

{
  ulong uVar1;
  int iVar2;
  RwUInt8 *__dest;
  
                    /* Unresolved local var: RwUInt8 * listElements@[???]
                       Unresolved local var: RwInt32 nAfter@[???] */
  iVar2 = sList->numElementsFilled;
  if (1 < iVar2 - entry) {
    uVar1 = (ulong)(uint)sList->entrySize;
    iVar2 = (iVar2 + 1) - entry;
    __dest = sList->listElements + sList->entrySize * entry;
    do {
      memcpy(__dest,__dest + (int)uVar1,(long)(int)uVar1);
      uVar1 = (ulong)sList->entrySize;
      iVar2 = iVar2 + -1;
      __dest = __dest + uVar1;
    } while (2 < iVar2);
    iVar2 = sList->numElementsFilled;
  }
  sList->numElementsFilled = iVar2 + -1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d9d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x37d9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37d9d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 3 | `0x37d9e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 4 | `0x37d9e0` | **CBRANCH** | `` | `(ram, 0x37da24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x37d9e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x37d9e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000052, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x37d9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37d9e4` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x37d9e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 10 | `0x37d9e8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37d9ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x37d9f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 13 | `0x37d9f4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer multiplication |
| 14 | `0x37d9f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x37d9f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x37d9fc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x37d9fc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x37d9fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x37d9fc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x37d9fc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x37da00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x37da08` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 23 | `0x37da0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x37da0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x37da0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37da10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x37da18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x37da1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 29 | `0x37da1c` | **CBRANCH** | `` | `(ram, 0x37d9fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x37da20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x37da20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37da24` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x37da24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x37da28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 35 | `0x37da28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37da3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x37da3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x4000, 8) | ? | — | 269 | 274 | 5 |
| entry | (register, 0x4008, 4) | ? | — | 26 | 54 | 28 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 24 | 238 | 214 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 104 | 238 | 134 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 80 | 246 | 166 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 52 | 246 | 194 |
| iVar2 | (register, 0x4048, 4) | ? | — | 106 | 238 | 132 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 80 | 246 | 166 |
| __dest | (unique, 0x22800, 8) | ? | — | 62 | 226 | 164 |
| __dest | (unique, 0x24100, 8) | ? | — | 95 | 226 | 131 |
| __dest | (register, 0x40a0, 8) | ? | — | 70 | 226 | 156 |
| uVar1 | (register, 0x4040, 8) | ? | — | 205 | 208 | 3 |
| uVar1 | (register, 0x4040, 8) | ? | — | 42 | 208 | 166 |
| uVar1 | (register, 0x4040, 8) | ? | — | 79 | 208 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |
| entry | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | 0x37da24 | INT_ADD@0x37da24 |
| iVar2 | (register, 0x40a8, 4) | 0x37d9fc | INT_ADD@0x37da10 |
| __dest | (register, 0x40a0, 8) | 0x37d9fc | PTRADD@0x37da00, CALL@0x37da08, PTRADD@0x37da18 |
| uVar1 | (register, 0x4040, 8) | 0x37d9fc | SUBPIECE@0x37d9fc |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d9c0 | — |
| block_1 | BlockNode | B1 | 0x37d9e4 | — |
| block_2 | BlockNode | B2 | 0x37d9fc | — |
| block_3 | BlockNode | B3 | 0x37da20 | — |
| block_4 | BlockNode | B4 | 0x37da24 | — |
| stmt_0 | StmtNode | load | 0x37d9d4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d9d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d9d8 | 2 |
| expr_5 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d9e0 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x79a00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x37d9e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x37da24, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x37d9e4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d9e4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000052, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d9e4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d9e4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x37d9e8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d9e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d9ec | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d9f0 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d9f4 | 13 |
| expr_27 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37d9f8 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d9f8 | 15 |
| expr_31 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d9fc | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d9fc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d9fc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d9fc | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x22800, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d9fc | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37da00 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x4010, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | call | 0x37da08 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_46 | StmtNode | load | 0x37da0c | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37da0c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37da0c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37da10 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37da18 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x37da1c | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x37da1c | 29 |
| expr_59 | ExprNode | None (ram, 0x37d9fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | load | 0x37da20 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37da20 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37da24 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37da24 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | store | 0x37da28 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37da28 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | return | 0x37da3c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37da3c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d9d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x37d9d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x37d9d8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 3 | 0x37d9e0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x79a00, 4) | inferred |
| 4 | 0x37d9e0 | if ((unique, 0x2400, 1)) goto (ram, 0x37da24, 1) |  | (ram, 0x37da24, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x37d9e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x37d9e4 | (register, 0x4040, 8) = int_zext((unique, 0x10000052, 4)) | (register, 0x4040, 8) | (unique, 0x10000052, 4) | inferred |
| 7 | 0x37d9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x37d9e4 | (unique, 0x10000052, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000052, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x37d9e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 10 | 0x37d9e8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x37d9ec | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 12 | 0x37d9f0 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (register, 0x4008, 4) | exact |
| 13 | 0x37d9f4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x37d9f8 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 15 | 0x37d9f8 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 16 | 0x37d9fc | (register, 0x4010, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4010, 8) | (register, 0x4040, 4) | inferred |
| 17 | 0x37d9fc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x37d9fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x37d9fc | (register, 0x40a0, 8) = phi((unique, 0x22800, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (unique, 0x22800, 8), (unique, 0x24100, 8) | inferred |
| 20 | 0x37d9fc | (register, 0x40a8, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 21 | 0x37da00 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 22 | 0x37da08 | (ram, 0x31bd80, 8)((register, 0x40a0, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a0, 8), (unique, 0x24100, 8), (r... | inferred |
| 23 | 0x37da0c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x37da0c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x37da0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x37da10 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 27 | 0x37da18 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 28 | 0x37da1c | (unique, 0x2800, 1) = int_sless((const, 0x2, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 29 | 0x37da1c | if ((unique, 0x2800, 1)) goto (ram, 0x37d9fc, 1) |  | (ram, 0x37d9fc, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x37da20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x37da20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x37da24 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 33 | 0x37da24 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x37da28 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 35 | 0x37da28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x37da3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x37da3c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x37d9c0\n0x37d9e0"]
    BB1["Block 1\n0x37d9e4\n0x37d9f8"]
    BB2["Block 2\n0x37d9fc\n0x37da1c"]
    BB3["Block 3\n0x37da20\n0x37da20"]
    BB4["Block 4\n0x37da24\n0x37da3c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d9c0 | 0x37d9e0 | 0 | 2 |
| 1 | 0x37d9e4 | 0x37d9f8 | 1 | 1 |
| 2 | 0x37d9fc | 0x37da1c | 2 | 2 |
| 3 | 0x37da20 | 0x37da20 | 1 | 1 |
| 4 | 0x37da24 | 0x37da3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x37d9c0\n0x37d9e3"]
    BB1["Block 1\n0x37d9e4\n0x37d9fb"]
    BB2["Block 2\n0x37d9fc\n0x37da1f"]
    BB3["Block 3\n0x37da20\n0x37da23"]
    BB4["Block 4\n0x37da24\n0x37da3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d9c0 | 0x37d9e3 | 9 |
| 1 | 0x37d9e4 | 0x37d9fb | 6 |
| 2 | 0x37d9fc | 0x37da1f | 9 |
| 3 | 0x37da20 | 0x37da23 | 1 |
| 4 | 0x37da24 | 0x37da3f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |
| parameter | entry | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListDestroyEntry["_rwSListDestroyEntry"]
    memcpy_callee["memcpy"]
    _rwSListDestroyEntry -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37da08` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869390` | — | — | INDIRECTION | No | Yes |
| `0x8917d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwSListDestroyEntry | — | WRITE | Yes | Yes |
