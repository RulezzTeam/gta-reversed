# Function: `_rwResHeapInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3826e4` |
| **Signature** | `RwBool _rwResHeapInit(void * resHeap, RwUInt32 size)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3826e4` .. `0x382727` |

## Function Metadata

**Comment:**

resmem.cpp:374
DWARF DIE: 14364c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3826e4
 * Signature: RwBool _rwResHeapInit(void * resHeap, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 */

/* resmem.cpp:374
   DWARF DIE: 14364c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwResHeapInit(void *resHeap,RwUInt32 size)

{
  int iVar1;
  undefined8 *puVar2;
  
                    /* Unresolved local var: rwResHeapHeader * heapInfo@[DW_OP_reg0(x0)]
                       Unresolved local var: u_native start@[???]
                       Unresolved local var: RwInt32 blockSize@[???]
                       Unresolved local var: rwResHeapBlockHeader * firstBlock@[???]
                       Unresolved local var: u_native end@[???] */
  puVar2 = (undefined8 *)((long)resHeap + 0x2fU & 0xffffffffffffffe0);
  iVar1 = (-0x30 - (int)puVar2) + (size + (int)resHeap & 0xffffffe0);
  if (iVar1 < 0x20) {
    return 0;
  }
  *(int *)(puVar2 + 3) = iVar1;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = resHeap;
  *(undefined8 **)resHeap = puVar2;
  *(undefined8 **)((long)resHeap + 8) = puVar2;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3826e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8), (const, 0x2f, 8)` | Integer addition |
| 1 | `0x3826e4` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3826e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer addition |
| 3 | `0x3826e8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x3826ec` | **INT_AND** | `(unique, 0x10000029, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 5 | `0x3826ec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x3826f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 7 | `0x3826f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffd0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 8 | `0x3826f8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3826fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x24300, 4)` | Integer addition |
| 10 | `0x382704` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 11 | `0x382704` | **CBRANCH** | `` | `(ram, 0x382710, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 12 | `0x38270c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x38270c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x382710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 15 | `0x382710` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x1c, 8)` | Integer addition |
| 16 | `0x382710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x382710` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x382710` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 19 | `0x382710` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x382710` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 21 | `0x382714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x382714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x382714` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x382714` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x382718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x38271c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x38271c` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Integer addition |
| 28 | `0x38271c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 29 | `0x38271c` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x38271c` | **CAST** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x38271c` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 32 | `0x382724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x382724` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| resHeap | (register, 0x4000, 8) | ? | — | 59 | 106 | 47 |
| size | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| puVar2 | (register, 0x4040, 8) | ? | — | 59 | 103 | 44 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 23 | 47 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| resHeap | void * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3826e4 | — |
| block_1 | BlockNode | B1 | 0x382710 | — |
| block_2 | BlockNode | B2 | 0x382708 | — |
| stmt_0 | StmtNode | assignment | 0x3826e4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8), (const, 0x2f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3826e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3826e8 | 2 |
| expr_5 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3826e8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3826ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3826ec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3826f4 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3826f8 | 7 |
| expr_15 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffd0, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3826f8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3826fc | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x382704 | 10 |
| expr_21 | ExprNode | (unique, 0x2200, 1) (unique, 0x23d00, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x382704 | 11 |
| expr_23 | ExprNode | None (ram, 0x382710, 1), (unique, 0x2200, 1) | — | — |
| stmt_24 | StmtNode | return | 0x38270c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38270c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x382710 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x382710 | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x382710 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x382710 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382710 | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x382710 | 19 |
| expr_39 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x382710 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000041, 8) | — | — |
| stmt_42 | StmtNode | store | 0x382714 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x382714 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x382714 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x382714 | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x382718 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x38271c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38271c | 27 |
| expr_55 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x38271c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38271c | 29 |
| expr_59 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38271c | 30 |
| expr_61 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38271c | 31 |
| expr_63 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000059, 8) | — | — |
| stmt_64 | StmtNode | return | 0x382724 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x382724 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3826e4 | (unique, 0x23700, 8) = (unique, 0x10000021, 8) + (const, 0x2f, 8) | (unique, 0x23700, 8) | (unique, 0x10000021, 8), (const, 0x2f, 8) | exact |
| 1 | 0x3826e4 | (unique, 0x10000021, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3826e8 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 3 | 0x3826e8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x3826ec | (unique, 0x10000029, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000029, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 5 | 0x3826ec | (register, 0x4040, 8) = cast((unique, 0x10000029, 8)) | (register, 0x4040, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x3826f4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffffffe0, 4) | inferred |
| 7 | 0x3826f8 | (unique, 0x79a00, 4) = (const, 0xffffffd0, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0xffffffd0, 4), (register, 0x4040, 4) | exact |
| 8 | 0x3826f8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3826fc | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x24300, 4) | exact |
| 10 | 0x382704 | (unique, 0x2200, 1) = int_sless((unique, 0x23d00, 4), (const, 0x20, 4)) | (unique, 0x2200, 1) | (unique, 0x23d00, 4), (const, 0x20, 4) | inferred |
| 11 | 0x382704 | if ((unique, 0x2200, 1)) goto (ram, 0x382710, 1) |  | (ram, 0x382710, 1), (unique, 0x2200, 1) | inferred |
| 12 | 0x38270c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x38270c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x382710 | *((unique, 0x10000031, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x23d00, 4) | exact |
| 15 | 0x382710 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x1c, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x1c, 8) | exact |
| 16 | 0x382710 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 17 | 0x382710 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x382710 | (unique, 0x10000031, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000031, 8) | (unique, 0xef00, 8) | inferred |
| 19 | 0x382710 | (unique, 0x10000039, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x382710 | (unique, 0x73e00, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000041, 8) | inferred |
| 21 | 0x382714 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 22 | 0x382714 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 23 | 0x382714 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x382714 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x382718 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 26 | 0x38271c | *((unique, 0x10000049, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (register, 0x4040, 8) | exact |
| 27 | 0x38271c | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (const, 0x8, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | exact |
| 28 | 0x38271c | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 29 | 0x38271c | (unique, 0x10000049, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x38271c | (unique, 0x10000051, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x38271c | (unique, 0x74100, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x74100, 8) | (unique, 0x10000059, 8) | inferred |
| 32 | 0x382724 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x382724 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3826e4\n0x382704"]
    BB1["Block 1\n0x382710\n0x382724"]
    BB2["Block 2\n0x382708\n0x38270c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3826e4 | 0x382704 | 0 | 2 |
| 1 | 0x382710 | 0x382724 | 1 | 0 |
| 2 | 0x382708 | 0x38270c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3826e4\n0x382707"]
    BB1["Block 1\n0x382708\n0x38270f"]
    BB2["Block 2\n0x382710\n0x382727"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3826e4 | 0x382707 | 9 |
| 1 | 0x382708 | 0x38270f | 2 |
| 2 | 0x382710 | 0x382727 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | resHeap | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869700` | — | — | INDIRECTION | No | Yes |
| `0x8924e8` | — | — | DATA | No | Yes |
