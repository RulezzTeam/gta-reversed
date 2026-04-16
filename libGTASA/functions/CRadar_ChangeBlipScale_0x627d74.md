# Function: `ChangeBlipScale`

> **Qualified Name:** `CRadar::ChangeBlipScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627d74` |
| **Signature** | `void ChangeBlipScale(int32 nIndex, int32 NewScale)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x627d74` .. `0x627dd3` |

## Function Metadata

**Comment:**

Radar.cpp:2422
DWARF DIE: b2c200
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627d74
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ChangeBlipScale(int32 nIndex, int32 NewScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* Radar.cpp:2422
   DWARF DIE: b2c200
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::ChangeBlipScale(int32 nIndex,int32 NewScale)

{
  uint uVar1;
  int16 iVar2;
  
  iVar2 = (int16)NewScale;
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    uVar1 = nIndex & 0xffff;
    if (((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[uVar1].ReferenceIndex) &&
       (((byte)ms_RadarTrace[uVar1].field_0x29 >> 1 & 1) != 0)) {
      if (gMobileMenu.DisplayingMap) {
        iVar2 = 1;
      }
      ms_RadarTrace[uVar1].nBlipScale = iVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627d74` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x627d78` | **CBRANCH** | `` | `(ram, 0x627dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x627d84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4 | `0x627d84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627d84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x627d84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x627d8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000086, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x627d8c` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x627d94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x627d94` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x627d94` | **PTRADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x627d94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000056, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x627d98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 14 | `0x627d98` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x627d9c` | **CBRANCH** | `` | `(ram, 0x627dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x627da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x627da8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x627da8` | **PTRADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x627da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x627dac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000009, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x627dac` | **CBRANCH** | `` | `(ram, 0x627dd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x627dac` | **INT_RIGHT** | `(unique, 0x10000008, 1)` | `(unique, 0x1000008a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x627dac` | **INT_AND** | `(unique, 0x10000009, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x627dac` | **CAST** | `(unique, 0x1000008a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 25 | `0x627dc8` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 26 | `0x627dc8` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 27 | `0x627dc8` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4008, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x627dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 29 | `0x627dcc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x627dcc` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x627dcc` | **PTRADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x627dcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000076, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x627dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x627dd0` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 35 | `0x627dd0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x3c500, 2) | ? | — | 80 | 155 | 75 |
| iVar2 | (unique, 0x3c500, 2) | ? | — | 154 | 155 | 1 |
| iVar2 | (register, 0x4008, 2) | ? | — | 153 | 155 | 2 |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 181 | 176 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 14 | 180 | 166 |
| NewScale | (register, 0x4008, 4) | ? | — | 153 | 153 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| NewScale | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3c500, 2) | 0x627dc8 | STORE@0x627dcc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627d74 | — |
| block_1 | BlockNode | B1 | 0x627d7c | — |
| block_2 | BlockNode | B2 | 0x627da0 | — |
| block_3 | BlockNode | B3 | 0x627db0 | — |
| block_4 | BlockNode | B4 | 0x627dc8 | — |
| block_5 | BlockNode | B5 | 0x627dc8 | — |
| block_6 | BlockNode | B6 | 0x627dd0 | — |
| stmt_0 | StmtNode | assignment | 0x627d74 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x627d74 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x627d78 | 2 |
| expr_5 | ExprNode | None (ram, 0x627dd0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x627d84 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627d84 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627d84 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627d84 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x627d8c | 7 |
| expr_15 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000086, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x627d8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000086, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x627d94 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x627d94 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627d94 | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x627d94 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000056, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x627d98 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x627d98 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x627d9c | 15 |
| expr_31 | ExprNode | None (ram, 0x627dd0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x627da8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x627da8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x627da8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x627da8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8), (const, 0x29, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x627dac | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000009, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x627dac | 21 |
| expr_43 | ExprNode | None (ram, 0x627dd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x627dac | 22 |
| expr_45 | ExprNode | (unique, 0x10000008, 1) (unique, 0x1000008a, 1), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x627dac | 23 |
| expr_47 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x627dac | 24 |
| expr_49 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x627dc8 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x627dc8 | 26 |
| expr_53 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x627dc8 | 27 |
| expr_55 | ExprNode | (unique, 0x3c500, 2) (register, 0x4008, 2), (unique, 0x3c500, 2) | — | — |
| stmt_56 | StmtNode | store | 0x627dcc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x627dcc | 29 |
| expr_59 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x627dcc | 30 |
| expr_61 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x627dcc | 31 |
| expr_63 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x627dcc | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000076, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | return | 0x627dd0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x627dd0 | 34 |
| expr_69 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x627dd0 | 35 |
| expr_71 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627d74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627d74 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x627d78 | if ((register, 0x108, 1)) goto (ram, 0x627dd0, 1) |  | (ram, 0x627dd0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x627d84 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 4 | 0x627d84 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627d84 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x627d84 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x627d8c | (unique, 0x50c00, 4) = int_right((unique, 0x10000086, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000086, 4), (const, 0x10, 4) | inferred |
| 8 | 0x627d8c | (unique, 0x10000086, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000086, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x627d94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x627d94 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 11 | 0x627d94 | (unique, 0x10000056, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x627d94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000056, 8), (const, 0x14, 8) | inferred |
| 13 | 0x627d98 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 14 | 0x627d98 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x627d9c | if ((register, 0x108, 1)) goto (ram, 0x627dd0, 1) |  | (ram, 0x627dd0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x627da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x627da8 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 18 | 0x627da8 | (unique, 0x10000066, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x627da8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8), (const, 0x29, 8) | inferred |
| 20 | 0x627dac | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000009, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000009, 1), (const, 0x0, 1) | inferred |
| 21 | 0x627dac | if ((unique, 0x30c00, 1)) goto (ram, 0x627dd0, 1) |  | (ram, 0x627dd0, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x627dac | (unique, 0x10000008, 1) = int_right((unique, 0x1000008a, 1), (const, 0x1, 4)) | (unique, 0x10000008, 1) | (unique, 0x1000008a, 1), (const, 0x1, 4) | inferred |
| 23 | 0x627dac | (unique, 0x10000009, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x10000009, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 24 | 0x627dac | (unique, 0x1000008a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000008a, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x627dc8 | if ((ram, 0x9be80c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0x9be80c, 1) | inferred |
| 26 | 0x627dc8 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 27 | 0x627dc8 | (unique, 0x3c500, 2) = phi((register, 0x4008, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4008, 2), (unique, 0x3c500, 2) | inferred |
| 28 | 0x627dcc | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 29 | 0x627dcc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x50, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x50, 4) | inferred |
| 30 | 0x627dcc | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 31 | 0x627dcc | (unique, 0x10000076, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x627dcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000076, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x627dd0 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x627dd0 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 35 | 0x627dd0 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x627d74\n0x627d78"]
    BB1["Block 1\n0x627d7c\n0x627d9c"]
    BB2["Block 2\n0x627da0\n0x627dac"]
    BB3["Block 3\n0x627db0\n0x627dc8"]
    BB4["Block 4\n0x627dc8\n0x627dc8"]
    BB5["Block 5\n0x627dc8\n0x627dcc"]
    BB6["Block 6\n0x627dd0\n0x627dd0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627d74 | 0x627d78 | 0 | 2 |
| 1 | 0x627d7c | 0x627d9c | 1 | 2 |
| 2 | 0x627da0 | 0x627dac | 1 | 2 |
| 3 | 0x627db0 | 0x627dc8 | 1 | 2 |
| 4 | 0x627dc8 | 0x627dc8 | 1 | 1 |
| 5 | 0x627dc8 | 0x627dcc | 2 | 1 |
| 6 | 0x627dd0 | 0x627dd0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627d74\n0x627d7b"]
    BB1["Block 1\n0x627d7c\n0x627d9f"]
    BB2["Block 2\n0x627da0\n0x627daf"]
    BB3["Block 3\n0x627db0\n0x627dcf"]
    BB4["Block 4\n0x627dd0\n0x627dd3"]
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
| 0 | 0x627d74 | 0x627d7b | 2 |
| 1 | 0x627d7c | 0x627d9f | 9 |
| 2 | 0x627da0 | 0x627daf | 4 |
| 3 | 0x627db0 | 0x627dcf | 8 |
| 4 | 0x627dd0 | 0x627dd3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | NewScale | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeBlipScale["ChangeBlipScale"]
    ChangeBlipScale_caller["ChangeBlipScale"]
    ChangeBlipScale_caller --> ChangeBlipScale
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477f0` | — | — | DATA | No | Yes |
| `0x32ce8c` | CRadar::ChangeBlipScale | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4c8` | — | — | INDIRECTION | No | Yes |
| `0x8d7ae8` | — | — | DATA | No | Yes |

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

