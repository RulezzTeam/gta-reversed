# Function: `_rpMeshSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c0258` |
| **Signature** | `RwInt32 _rpMeshSize(RpMeshHeader * meshHeader, void * object)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3c0258` .. `0x3c02c3` |

## Function Metadata

**Comment:**

bamesh.cpp:825
DWARF DIE: 1bf18f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c0258
 * Signature: RwInt32 _rpMeshSize(RpMeshHeader * meshHeader, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: void * | void
 */

/* bamesh.cpp:825
   DWARF DIE: 1bf18f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rpMeshSize(RpMeshHeader *meshHeader,void *object)

{
  int iVar1;
  byte bVar2;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: bool isNative@[???] */
  if (*(char *)object == '\a') {
    if ((*(byte *)((long)object + 0x13) & 1) != 0) {
      return (uint)meshHeader->numMeshes * 8 + 0xc;
    }
  }
  else if (*(char *)object == '\b') {
    bVar2 = *(byte *)((long)object + 0x13) & 1;
    goto LAB_003c0284;
  }
  bVar2 = 0;
LAB_003c0284:
  iVar1 = (uint)meshHeader->numMeshes * 8 + 0xc;
  if (bVar2 != 0) {
    return iVar1 + meshHeader->totalIndicesInMesh * 2;
  }
  return iVar1 + meshHeader->totalIndicesInMesh * 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c0258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 1 | `0x3c0258` | **CAST** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x3c025c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 3 | `0x3c0260` | **CBRANCH** | `` | `(ram, 0x3c0278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c0264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 5 | `0x3c0268` | **CBRANCH** | `` | `(ram, 0x3c0280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3c026c` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x13, 8)` | Integer addition |
| 7 | `0x3c026c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x3c026c` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x3c026c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 10 | `0x3c0270` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x3c0274` | **BRANCH** | `` | `(ram, 0x3c0284, 1)` | Unconditional jump to target address |
| 12 | `0x3c0278` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x13, 8)` | Integer addition |
| 13 | `0x3c0278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3c0278` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x3c0278` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 16 | `0x3c027c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x3c027c` | **CBRANCH** | `` | `(ram, 0x3c02b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c027c` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x3c0280` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x3c0284` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x3c0284` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3c0284` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24300, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3c0284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c0288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3c0288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c028c` | **INT_MULT** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer multiplication |
| 27 | `0x3c0290` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x3c0294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x3c0294` | **CBRANCH** | `` | `(ram, 0x3c02a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3c0298` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x3c029c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23700, 4), (register, 0x4048, 4)` | Integer addition |
| 32 | `0x3c02a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x3c02a0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 34 | `0x3c02a4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x3c02a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23700, 4), (register, 0x4048, 4)` | Integer addition |
| 36 | `0x3c02ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x3c02ac` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 38 | `0x3c02b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x3c02b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c02b8` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000018, 4), (const, 0x8, 4)` | Integer multiplication |
| 41 | `0x3c02bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x3c02bc` | **INT_ZEXT** | `(unique, 0x10000018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x3c02c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x3c02c0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x24300, 1) | ? | — | 180 | 181 | 1 |
| bVar2 | (register, 0x4048, 1) | ? | — | 46 | 181 | 135 |
| bVar2 | (register, 0x4048, 1) | ? | — | 181 | 182 | 1 |
| iVar1 | (unique, 0x23700, 4) | ? | — | 52 | 173 | 121 |
| meshHeader | (register, 0x4000, 8) | ? | — | 183 | 185 | 2 |
| object | (register, 0x4008, 8) | ? | — | 186 | 189 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| meshHeader | RpMeshHeader * | 1 |
| object | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4048, 1) | 0x3c0284 | INT_NOTEQUAL@0x3c0294 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c0258 | — |
| block_1 | BlockNode | B1 | 0x3c0278 | — |
| block_2 | BlockNode | B2 | 0x3c02b0 | — |
| block_3 | BlockNode | B3 | 0x3c0264 | — |
| block_4 | BlockNode | B4 | 0x3c0280 | — |
| block_5 | BlockNode | B5 | 0x3c026c | — |
| block_6 | BlockNode | B6 | 0x3c0284 | — |
| block_7 | BlockNode | B7 | 0x3c02a4 | — |
| block_8 | BlockNode | B8 | 0x3c0298 | — |
| stmt_0 | StmtNode | load | 0x3c0258 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c0258 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c025c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3c0260 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c0278, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c0264 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3c0268 | 5 |
| expr_11 | ExprNode | None (ram, 0x3c0280, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c026c | 6 |
| expr_13 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x13, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3c026c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c026c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c026c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c0270 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3c0274 | 11 |
| expr_23 | ExprNode | None (ram, 0x3c0284, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c0278 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x13, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3c0278 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c0278 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c0278 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c027c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3c027c | 17 |
| expr_35 | ExprNode | None (ram, 0x3c02b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c027c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c0280 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3c0284 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c0284 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c0284 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 1) (unique, 0x24300, 1), (register, 0x4048, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c0284 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3c0288 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c0288 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c028c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c0290 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c0294 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3c0294 | 29 |
| expr_59 | ExprNode | None (ram, 0x3c02a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c0298 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c029c | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23700, 4), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | return | 0x3c02a0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c02a0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c02a4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c02a8 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23700, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | return | 0x3c02ac | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c02ac | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | load | 0x3c02b0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c02b0 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c02b8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x10000018, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c02bc | 41 |
| expr_83 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c02bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | return | 0x3c02c0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c02c0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c0258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 1 | 0x3c0258 | (unique, 0x10000037, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x3c025c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 3 | 0x3c0260 | if ((register, 0x108, 1)) goto (ram, 0x3c0278, 1) |  | (ram, 0x3c0278, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3c0264 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 5 | 0x3c0268 | if ((register, 0x108, 1)) goto (ram, 0x3c0280, 1) |  | (ram, 0x3c0280, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3c026c | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (const, 0x13, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x13, 8) | exact |
| 7 | 0x3c026c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x3c026c | (unique, 0x1000004f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x3c026c | (unique, 0xbc00, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8) | inferred |
| 10 | 0x3c0270 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x3c0274 | branch((ram, 0x3c0284, 1)) |  | (ram, 0x3c0284, 1) | inferred |
| 12 | 0x3c0278 | (unique, 0x10000047, 8) = (unique, 0x1000003f, 8) + (const, 0x13, 8) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x13, 8) | exact |
| 13 | 0x3c0278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3c0278 | (unique, 0x1000003f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x3c0278 | (unique, 0xbc00, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8) | inferred |
| 16 | 0x3c027c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 17 | 0x3c027c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c02b0, 1) |  | (ram, 0x3c02b0, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x3c027c | (unique, 0x1000001c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x3c0280 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x3c0284 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x3c0284 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 22 | 0x3c0284 | (register, 0x4048, 1) = phi((unique, 0x24300, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x24300, 1), (register, 0x4048, 1) | inferred |
| 23 | 0x3c0284 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x3c0288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3c0288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c028c | (register, 0x4040, 4) = int_mult((register, 0x4040, 4), (const, 0x8, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 27 | 0x3c0290 | (unique, 0x23700, 4) = (register, 0x4040, 4) + (const, 0xc, 4) | (unique, 0x23700, 4) | (register, 0x4040, 4), (const, 0xc, 4) | exact |
| 28 | 0x3c0294 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 29 | 0x3c0294 | if ((unique, 0x31500, 1)) goto (ram, 0x3c02a4, 1) |  | (ram, 0x3c02a4, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3c0298 | (register, 0x4048, 4) = int_mult((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 31 | 0x3c029c | (unique, 0x23d00, 4) = (unique, 0x23700, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23700, 4), (register, 0x4048, 4) | exact |
| 32 | 0x3c02a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x3c02a0 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 34 | 0x3c02a4 | (register, 0x4048, 4) = int_mult((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 35 | 0x3c02a8 | (unique, 0x23d00, 4) = (unique, 0x23700, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23700, 4), (register, 0x4048, 4) | exact |
| 36 | 0x3c02ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x3c02ac | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 38 | 0x3c02b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x3c02b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 40 | 0x3c02b8 | (register, 0x4040, 4) = int_mult((unique, 0x10000018, 4), (const, 0x8, 4)) | (register, 0x4040, 4) | (unique, 0x10000018, 4), (const, 0x8, 4) | inferred |
| 41 | 0x3c02bc | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0xc, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0xc, 4) | exact |
| 42 | 0x3c02bc | (unique, 0x10000018, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x10000018, 4) | (unique, 0x4a500, 2) | inferred |
| 43 | 0x3c02c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3c02c0 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c0258\n0x3c0260"]
    BB1["Block 1\n0x3c0278\n0x3c027c"]
    BB2["Block 2\n0x3c02b0\n0x3c02c0"]
    BB3["Block 3\n0x3c0264\n0x3c0268"]
    BB4["Block 4\n0x3c0280\n0x3c0280"]
    BB5["Block 5\n0x3c026c\n0x3c0274"]
    BB6["Block 6\n0x3c0284\n0x3c0294"]
    BB7["Block 7\n0x3c02a4\n0x3c02ac"]
    BB8["Block 8\n0x3c0298\n0x3c02a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c0258 | 0x3c0260 | 0 | 2 |
| 1 | 0x3c0278 | 0x3c027c | 1 | 2 |
| 2 | 0x3c02b0 | 0x3c02c0 | 1 | 0 |
| 3 | 0x3c0264 | 0x3c0268 | 1 | 2 |
| 4 | 0x3c0280 | 0x3c0280 | 2 | 1 |
| 5 | 0x3c026c | 0x3c0274 | 1 | 1 |
| 6 | 0x3c0284 | 0x3c0294 | 2 | 2 |
| 7 | 0x3c02a4 | 0x3c02ac | 1 | 0 |
| 8 | 0x3c0298 | 0x3c02a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3c0258\n0x3c0263"]
    BB1["Block 1\n0x3c0264\n0x3c026b"]
    BB2["Block 2\n0x3c026c\n0x3c0277"]
    BB3["Block 3\n0x3c0278\n0x3c027f"]
    BB4["Block 4\n0x3c0280\n0x3c0283"]
    BB5["Block 5\n0x3c0284\n0x3c0297"]
    BB6["Block 6\n0x3c0298\n0x3c02a3"]
    BB7["Block 7\n0x3c02a4\n0x3c02af"]
    BB8["Block 8\n0x3c02b0\n0x3c02c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c0258 | 0x3c0263 | 3 |
| 1 | 0x3c0264 | 0x3c026b | 2 |
| 2 | 0x3c026c | 0x3c0277 | 3 |
| 3 | 0x3c0278 | 0x3c027f | 2 |
| 4 | 0x3c0280 | 0x3c0283 | 1 |
| 5 | 0x3c0284 | 0x3c0297 | 5 |
| 6 | 0x3c0298 | 0x3c02a3 | 3 |
| 7 | 0x3c02a4 | 0x3c02af | 3 |
| 8 | 0x3c02b0 | 0x3c02c3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | meshHeader | RpMeshHeader * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshSize["_rpMeshSize"]
    _rpMeshSize_caller["_rpMeshSize"]
    _rpMeshSize_caller --> _rpMeshSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshSize` | `—` | `0x31ea10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405b8` | — | — | DATA | No | Yes |
| `0x31ea1c` | _rpMeshSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b1b8` | — | — | INDIRECTION | No | Yes |
| `0x899148` | — | — | DATA | No | Yes |
