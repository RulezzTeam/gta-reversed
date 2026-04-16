# Function: `SetBlipFriendly`

> **Qualified Name:** `CRadar::SetBlipFriendly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627f58` |
| **Signature** | `void SetBlipFriendly(int32 nIndex, Bool8 bBlipIsFriendly)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x627f58` .. `0x627f9f` |

## Function Metadata

**Comment:**

Radar.cpp:2628
DWARF DIE: b2c4b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627f58
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetBlipFriendly(int32 nIndex, Bool8 bBlipIsFriendly)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ushort | ushort
 */

/* Radar.cpp:2628
   DWARF DIE: b2c4b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::SetBlipFriendly(int32 nIndex,Bool8 bBlipIsFriendly)

{
  ushort uVar1;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    if ((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[nIndex & 0xffffU].ReferenceIndex) {
      uVar1 = *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29;
      if ((uVar1 >> 1 & 1) != 0) {
        *(ushort *)&ms_RadarTrace[nIndex & 0xffffU].field_0x29 =
             uVar1 & 0xfff0 | uVar1 & 7 | (bBlipIsFriendly & 1) << 3;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627f5c` | **CBRANCH** | `` | `(ram, 0x627f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x627f68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x627f68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x627f68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627f70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000007f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x627f70` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x627f78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x627f78` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x627f78` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x627f78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x627f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 12 | `0x627f7c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x627f80` | **CBRANCH** | `` | `(ram, 0x627f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x627f8c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 15 | `0x627f8c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x627f8c` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x627f8c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000006f, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x627f8c` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x627f90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x627f90` | **CBRANCH** | `` | `(ram, 0x627f9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x627f90` | **INT_RIGHT** | `(unique, 0x10000008, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x627f90` | **INT_AND** | `(unique, 0x1000000a, 2)` | `(unique, 0x10000008, 2), (const, 0x1, 2)` | Bitwise AND |
| 23 | `0x627f94` | **INT_AND** | `(unique, 0x1000001c, 2)` | `(unique, 0x4a700, 2), (const, 0xfff0, 2)` | Bitwise AND |
| 24 | `0x627f94` | **INT_OR** | `(unique, 0x1000001e, 2)` | `(unique, 0x10000024, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 25 | `0x627f94` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000001c, 2), (unique, 0x1000001e, 2)` | Bitwise OR |
| 26 | `0x627f94` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x627f94` | **INT_AND** | `(unique, 0x10000024, 2)` | `(unique, 0x4a700, 2), (const, 0x7, 2)` | Bitwise AND |
| 28 | `0x627f94` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000018, 2), (const, 0x3, 2)` | Left bit shift |
| 29 | `0x627f94` | **INT_AND** | `(unique, 0x10000018, 2)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Bitwise AND |
| 30 | `0x627f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 31 | `0x627f98` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x627f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 182 | 177 |
| bBlipIsFriendly | (register, 0x4008, 1) | ? | — | 128 | 128 | 0 |
| uVar1 | (unique, 0x4a700, 2) | ? | — | 45 | 152 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| bBlipIsFriendly | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627f58 | — |
| block_1 | BlockNode | B1 | 0x627f60 | — |
| block_2 | BlockNode | B2 | 0x627f84 | — |
| block_3 | BlockNode | B3 | 0x627f94 | — |
| block_4 | BlockNode | B4 | 0x627f9c | — |
| stmt_0 | StmtNode | assignment | 0x627f58 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x627f5c | 1 |
| expr_3 | ExprNode | None (ram, 0x627f9c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x627f68 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627f68 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627f68 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627f70 | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000007f, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627f70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007f, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x627f78 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x627f78 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627f78 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000002f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x627f78 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005f, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627f7c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x627f7c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x627f80 | 13 |
| expr_27 | ExprNode | None (ram, 0x627f9c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x627f8c | 14 |
| expr_29 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x627f8c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627f8c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000003f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x627f8c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006f, 8), (const, 0x29, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x627f8c | 18 |
| expr_37 | ExprNode | (unique, 0x10000083, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627f90 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x627f90 | 20 |
| expr_41 | ExprNode | None (ram, 0x627f9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x627f90 | 21 |
| expr_43 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a700, 2), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627f90 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000a, 2) (unique, 0x10000008, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x627f94 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x4a700, 2), (const, 0xfff0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x627f94 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001e, 2) (unique, 0x10000024, 2), (unique, 0x28200, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x627f94 | 25 |
| expr_51 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000001c, 2), (unique, 0x1000001e, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x627f94 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x627f94 | 27 |
| expr_55 | ExprNode | (unique, 0x10000024, 2) (unique, 0x4a700, 2), (const, 0x7, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x627f94 | 28 |
| expr_57 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000018, 2), (const, 0x3, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x627f94 | 29 |
| expr_59 | ExprNode | (unique, 0x10000018, 2) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_60 | StmtNode | store | 0x627f98 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x627f98 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | return | 0x627f9c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627f58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627f5c | if ((register, 0x108, 1)) goto (ram, 0x627f9c, 1) |  | (ram, 0x627f9c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x627f68 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x627f68 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x627f68 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627f70 | (unique, 0x50c00, 4) = int_right((unique, 0x1000007f, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000007f, 4), (const, 0x10, 4) | inferred |
| 6 | 0x627f70 | (unique, 0x1000007f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000007f, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x627f78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x627f78 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 9 | 0x627f78 | (unique, 0x1000005f, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x627f78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005f, 8), (const, 0x14, 8) | inferred |
| 11 | 0x627f7c | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x627f7c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x627f80 | if ((register, 0x108, 1)) goto (ram, 0x627f9c, 1) |  | (ram, 0x627f9c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x627f8c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 15 | 0x627f8c | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 16 | 0x627f8c | (unique, 0x1000006f, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x627f8c | (register, 0x4040, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x29, 8)) | (register, 0x4040, 8) | (unique, 0x1000006f, 8), (const, 0x29, 8) | inferred |
| 18 | 0x627f8c | (unique, 0x10000083, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000083, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x627f90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 2), (const, 0x0, 2) | inferred |
| 20 | 0x627f90 | if ((unique, 0x30c00, 1)) goto (ram, 0x627f9c, 1) |  | (ram, 0x627f9c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x627f90 | (unique, 0x10000008, 2) = int_right((unique, 0x4a700, 2), (const, 0x1, 4)) | (unique, 0x10000008, 2) | (unique, 0x4a700, 2), (const, 0x1, 4) | inferred |
| 22 | 0x627f90 | (unique, 0x1000000a, 2) = int_and((unique, 0x10000008, 2), (const, 0x1, 2)) | (unique, 0x1000000a, 2) | (unique, 0x10000008, 2), (const, 0x1, 2) | inferred |
| 23 | 0x627f94 | (unique, 0x1000001c, 2) = int_and((unique, 0x4a700, 2), (const, 0xfff0, 2)) | (unique, 0x1000001c, 2) | (unique, 0x4a700, 2), (const, 0xfff0, 2) | inferred |
| 24 | 0x627f94 | (unique, 0x1000001e, 2) = int_or((unique, 0x10000024, 2), (unique, 0x28200, 2)) | (unique, 0x1000001e, 2) | (unique, 0x10000024, 2), (unique, 0x28200, 2) | inferred |
| 25 | 0x627f94 | (unique, 0x74a00, 2) = int_or((unique, 0x1000001c, 2), (unique, 0x1000001e, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000001c, 2), (unique, 0x1000001e, 2) | inferred |
| 26 | 0x627f94 | (register, 0x4008, 2) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 2) | (register, 0x4008, 1) | inferred |
| 27 | 0x627f94 | (unique, 0x10000024, 2) = int_and((unique, 0x4a700, 2), (const, 0x7, 2)) | (unique, 0x10000024, 2) | (unique, 0x4a700, 2), (const, 0x7, 2) | inferred |
| 28 | 0x627f94 | (unique, 0x28200, 2) = int_left((unique, 0x10000018, 2), (const, 0x3, 2)) | (unique, 0x28200, 2) | (unique, 0x10000018, 2), (const, 0x3, 2) | inferred |
| 29 | 0x627f94 | (unique, 0x10000018, 2) = int_and((register, 0x4008, 2), (const, 0x1, 2)) | (unique, 0x10000018, 2) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 30 | 0x627f98 | *((unique, 0x1000008b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x74a00, 2) | exact |
| 31 | 0x627f98 | (unique, 0x1000008b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x627f9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627f58\n0x627f5c"]
    BB1["Block 1\n0x627f60\n0x627f80"]
    BB2["Block 2\n0x627f84\n0x627f90"]
    BB3["Block 3\n0x627f94\n0x627f98"]
    BB4["Block 4\n0x627f9c\n0x627f9c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627f58 | 0x627f5c | 0 | 2 |
| 1 | 0x627f60 | 0x627f80 | 1 | 2 |
| 2 | 0x627f84 | 0x627f90 | 1 | 2 |
| 3 | 0x627f94 | 0x627f98 | 1 | 1 |
| 4 | 0x627f9c | 0x627f9c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627f58\n0x627f5f"]
    BB1["Block 1\n0x627f60\n0x627f83"]
    BB2["Block 2\n0x627f84\n0x627f93"]
    BB3["Block 3\n0x627f94\n0x627f9b"]
    BB4["Block 4\n0x627f9c\n0x627f9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627f58 | 0x627f5f | 2 |
| 1 | 0x627f60 | 0x627f83 | 9 |
| 2 | 0x627f84 | 0x627f93 | 4 |
| 3 | 0x627f94 | 0x627f9b | 2 |
| 4 | 0x627f9c | 0x627f9f | 1 |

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
| parameter | nIndex | typedef int32 sdword |
| parameter | bBlipIsFriendly | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBlipFriendly["SetBlipFriendly"]
    SetBlipFriendly_caller["SetBlipFriendly"]
    SetBlipFriendly_caller --> SetBlipFriendly
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBlipFriendly` | `CRadar` | `0x31f690` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940bf8` | — | — | DATA | No | Yes |
| `0x31f69c` | CRadar::SetBlipFriendly | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4f8` | — | — | INDIRECTION | No | Yes |
| `0x8d7b78` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

