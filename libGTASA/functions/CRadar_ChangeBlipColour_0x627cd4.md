# Function: `ChangeBlipColour`

> **Qualified Name:** `CRadar::ChangeBlipColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627cd4` |
| **Signature** | `void ChangeBlipColour(int32 nIndex, UInt32 nNewColour)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x627cd4` .. `0x627d1f` |

## Function Metadata

**Comment:**

Radar.cpp:2312
DWARF DIE: b2c11a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627cd4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ChangeBlipColour(int32 nIndex, UInt32 nNewColour)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* Radar.cpp:2312
   DWARF DIE: b2c11a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::ChangeBlipColour(int32 nIndex,UInt32 nNewColour)

{
  uint uVar1;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    uVar1 = nIndex & 0xffff;
    if (((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[uVar1].ReferenceIndex) &&
       (((byte)ms_RadarTrace[uVar1].field_0x29 >> 1 & 1) != 0)) {
      ms_RadarTrace[uVar1].nColour = nNewColour;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627cd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627cd8` | **CBRANCH** | `` | `(ram, 0x627d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x627ce4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x627ce4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x627ce4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627ce4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x627cec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000071, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x627cec` | **CAST** | `(unique, 0x10000071, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x627cf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x627cf4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x627cf4` | **PTRADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x627cf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000049, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x627cf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 13 | `0x627cf8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x627cfc` | **CBRANCH** | `` | `(ram, 0x627d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x627d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x627d08` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x627d08` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x627d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x627d0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000005, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x627d0c` | **CBRANCH** | `` | `(ram, 0x627d1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x627d0c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x10000075, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x627d0c` | **INT_AND** | `(unique, 0x10000005, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x627d0c` | **CAST** | `(unique, 0x10000075, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x627d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4008, 4)` | Store value to memory address |
| 25 | `0x627d18` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x627d18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x627d18` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x627d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 14 | 143 | 129 |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 144 | 139 |
| nNewColour | (register, 0x4008, 4) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| nNewColour | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627cd4 | — |
| block_1 | BlockNode | B1 | 0x627cdc | — |
| block_2 | BlockNode | B2 | 0x627d00 | — |
| block_3 | BlockNode | B3 | 0x627d10 | — |
| block_4 | BlockNode | B4 | 0x627d1c | — |
| stmt_0 | StmtNode | assignment | 0x627cd4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x627cd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x627d1c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x627ce4 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627ce4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627ce4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627ce4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627cec | 6 |
| expr_13 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000071, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x627cec | 7 |
| expr_15 | ExprNode | (unique, 0x10000071, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x627cf4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627cf4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x627cf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000011, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x627cf4 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000049, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x627cf8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x627cf8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x627cfc | 14 |
| expr_29 | ExprNode | None (ram, 0x627d1c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x627d08 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627d08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x627d08 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x627d08 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x29, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627d0c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000005, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x627d0c | 20 |
| expr_41 | ExprNode | None (ram, 0x627d1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x627d0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000004, 1) (unique, 0x10000075, 1), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x627d0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000005, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x627d0c | 23 |
| expr_47 | ExprNode | (unique, 0x10000075, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | store | 0x627d18 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x627d18 | 25 |
| expr_51 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x627d18 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x627d18 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x627d1c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627cd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627cd8 | if ((register, 0x108, 1)) goto (ram, 0x627d1c, 1) |  | (ram, 0x627d1c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x627ce4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x627ce4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x627ce4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627ce4 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x627cec | (unique, 0x50c00, 4) = int_right((unique, 0x10000071, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000071, 4), (const, 0x10, 4) | inferred |
| 7 | 0x627cec | (unique, 0x10000071, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000071, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x627cf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x627cf4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 10 | 0x627cf4 | (unique, 0x10000049, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x627cf4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000049, 8), (const, 0x14, 8) | inferred |
| 12 | 0x627cf8 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 13 | 0x627cf8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x627cfc | if ((register, 0x108, 1)) goto (ram, 0x627d1c, 1) |  | (ram, 0x627d1c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x627d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x627d08 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 17 | 0x627d08 | (unique, 0x10000059, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x627d08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x29, 8) | inferred |
| 19 | 0x627d0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000005, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000005, 1), (const, 0x0, 1) | inferred |
| 20 | 0x627d0c | if ((unique, 0x30c00, 1)) goto (ram, 0x627d1c, 1) |  | (ram, 0x627d1c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x627d0c | (unique, 0x10000004, 1) = int_right((unique, 0x10000075, 1), (const, 0x1, 4)) | (unique, 0x10000004, 1) | (unique, 0x10000075, 1), (const, 0x1, 4) | inferred |
| 22 | 0x627d0c | (unique, 0x10000005, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x10000005, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 23 | 0x627d0c | (unique, 0x10000075, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000075, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x627d18 | *((unique, 0x10000069, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x4008, 4) | exact |
| 25 | 0x627d18 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 26 | 0x627d18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x627d18 | (unique, 0x10000069, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 28 | 0x627d1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627cd4\n0x627cd8"]
    BB1["Block 1\n0x627cdc\n0x627cfc"]
    BB2["Block 2\n0x627d00\n0x627d0c"]
    BB3["Block 3\n0x627d10\n0x627d18"]
    BB4["Block 4\n0x627d1c\n0x627d1c"]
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
| 0 | 0x627cd4 | 0x627cd8 | 0 | 2 |
| 1 | 0x627cdc | 0x627cfc | 1 | 2 |
| 2 | 0x627d00 | 0x627d0c | 1 | 2 |
| 3 | 0x627d10 | 0x627d18 | 1 | 1 |
| 4 | 0x627d1c | 0x627d1c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627cd4\n0x627cdb"]
    BB1["Block 1\n0x627cdc\n0x627cff"]
    BB2["Block 2\n0x627d00\n0x627d0f"]
    BB3["Block 3\n0x627d10\n0x627d1b"]
    BB4["Block 4\n0x627d1c\n0x627d1f"]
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
| 0 | 0x627cd4 | 0x627cdb | 2 |
| 1 | 0x627cdc | 0x627cff | 9 |
| 2 | 0x627d00 | 0x627d0f | 4 |
| 3 | 0x627d10 | 0x627d1b | 3 |
| 4 | 0x627d1c | 0x627d1f | 1 |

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
| parameter | nNewColour | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000069, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeBlipColour["ChangeBlipColour"]
    ChangeBlipColour_caller["ChangeBlipColour"]
    ChangeBlipColour_caller --> ChangeBlipColour
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeBlipColour` | `CRadar` | `0x32d820` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947cc0` | — | — | DATA | No | Yes |
| `0x32d82c` | CRadar::ChangeBlipColour | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4b8` | — | — | INDIRECTION | No | Yes |
| `0x8d7ab8` | — | — | DATA | No | Yes |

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

