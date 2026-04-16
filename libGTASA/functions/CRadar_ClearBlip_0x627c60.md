# Function: `ClearBlip`

> **Qualified Name:** `CRadar::ClearBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627c60` |
| **Signature** | `void ClearBlip(int32 nIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x627c60` .. `0x627cd3` |

## Function Metadata

**Comment:**

Radar.cpp:2291
DWARF DIE: b2c0aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627c60
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ClearBlip(int32 nIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:2291
   DWARF DIE: b2c0aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::ClearBlip(int32 nIndex)

{
  uint uVar1;
  ushort uVar2;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
  if (nIndex != -1) {
    uVar1 = nIndex & 0xffff;
    if ((uint)nIndex >> 0x10 == (uint)ms_RadarTrace[uVar1].ReferenceIndex) {
      uVar2 = *(ushort *)&ms_RadarTrace[uVar1].field_0x29;
      if ((uVar1 < 0xfa) && ((uVar2 >> 1 & 1) != 0)) {
                    /* Begin: inline void ClearActualBlip(int32 ActualIndex) */
        ms_RadarTrace[uVar1].fBlipMarkerScale = 1.0;
        ms_RadarTrace[uVar1].nBlipScale = 1;
        ms_RadarTrace[uVar1].pEntryExit = (CEntryExit *)0x0;
        ms_RadarTrace[uVar1].nBlipSprite = '\0';
        *(ushort *)&ms_RadarTrace[uVar1].field_0x29 = uVar2 & 0xc000 | 1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x627c64` | **CBRANCH** | `` | `(ram, 0x627cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x627c70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x627c70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x627c70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x627c70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x627c70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x627c70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x627c70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x627c78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000108, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x627c78` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 11 | `0x627c80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x627c80` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x627c80` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x627c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x627c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 16 | `0x627c84` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x627c88` | **CBRANCH** | `` | `(ram, 0x627cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x627c94` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 19 | `0x627c94` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x627c94` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x627c94` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000b8, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x627c94` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 23 | `0x627c9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xfa, 4)` | Unsigned integer less-than (<) |
| 24 | `0x627c9c` | **CBRANCH** | `` | `(ram, 0x627cd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x627ca0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x627ca0` | **CBRANCH** | `` | `(ram, 0x627cd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x627ca0` | **INT_RIGHT** | `(unique, 0x10000008, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x627ca0` | **INT_AND** | `(unique, 0x1000000a, 2)` | `(unique, 0x10000008, 2), (const, 0x1, 2)` | Bitwise AND |
| 29 | `0x627ca8` | **INT_AND** | `(unique, 0x1000000c, 2)` | `(unique, 0x4a700, 2), (const, 0xc000, 2)` | Bitwise AND |
| 30 | `0x627cb8` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000000c, 2), (const, 0x1, 2)` | Bitwise OR |
| 31 | `0x627cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 32 | `0x627cbc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x627cbc` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x627cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x627cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 36 | `0x627cc0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x627cc0` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x627cc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x627cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x627cc4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x627cc4` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x627cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x627cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x627cc8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x627cc8` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000058, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x627cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x627ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 48 | `0x627ccc` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 49 | `0x627cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 14 | 222 | 208 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 45 | 177 | 132 |
| nIndex | (register, 0x4000, 4) | ? | — | 5 | 223 | 218 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627c60 | — |
| block_1 | BlockNode | B1 | 0x627c68 | — |
| block_2 | BlockNode | B2 | 0x627c8c | — |
| block_3 | BlockNode | B3 | 0x627ca0 | — |
| block_4 | BlockNode | B4 | 0x627ca4 | — |
| block_5 | BlockNode | B5 | 0x627cd0 | — |
| stmt_0 | StmtNode | assignment | 0x627c60 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x627c64 | 1 |
| expr_3 | ExprNode | None (ram, 0x627cd0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x627c70 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627c70 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627c70 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x627c70 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x627c70 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x627c70 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x627c70 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x627c78 | 9 |
| expr_19 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000108, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x627c78 | 10 |
| expr_21 | ExprNode | (unique, 0x10000108, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x627c80 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x627c80 | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x627c80 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x627c80 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a8, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x627c84 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x627c84 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x627c88 | 17 |
| expr_35 | ExprNode | None (ram, 0x627cd0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x627c94 | 18 |
| expr_37 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x627c94 | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x627c94 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000068, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x627c94 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (unique, 0x100000b8, 8), (const, 0x29, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x627c94 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x627c9c | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0xfa, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x627c9c | 24 |
| expr_49 | ExprNode | None (ram, 0x627cd0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x627ca0 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 2), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x627ca0 | 26 |
| expr_53 | ExprNode | None (ram, 0x627cd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x627ca0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000008, 2) (unique, 0x4a700, 2), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x627ca0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000000a, 2) (unique, 0x10000008, 2), (const, 0x1, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x627ca8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000000c, 2) (unique, 0x4a700, 2), (const, 0xc000, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x627cb8 | 30 |
| expr_61 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000000c, 2), (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | store | 0x627cbc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x627cbc | 32 |
| expr_65 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x627cbc | 33 |
| expr_67 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x627cbc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | store | 0x627cc0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x627cc0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x627cc0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x627cc0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d8, 8), (const, 0x1c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x627cc4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x627cc4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x627cc4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x627cc4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | store | 0x627cc8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x627cc8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x627cc8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000058, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x627cc8 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | store | 0x627ccc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x74a00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x627ccc | 48 |
| expr_97 | ExprNode | (unique, 0x10000114, 8) (register, 0x4050, 8) | — | — |
| stmt_98 | StmtNode | return | 0x627cd0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627c60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x627c64 | if ((register, 0x108, 1)) goto (ram, 0x627cd0, 1) |  | (ram, 0x627cd0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x627c70 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x627c70 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x627c70 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x627c70 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x627c70 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x627c70 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x627c70 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 9 | 0x627c78 | (unique, 0x50c00, 4) = int_right((unique, 0x10000108, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000108, 4), (const, 0x10, 4) | inferred |
| 10 | 0x627c78 | (unique, 0x10000108, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000108, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x627c80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x627c80 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 13 | 0x627c80 | (unique, 0x100000a8, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x627c80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a8, 8), (const, 0x14, 8) | inferred |
| 15 | 0x627c84 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 16 | 0x627c84 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 17 | 0x627c88 | if ((register, 0x108, 1)) goto (ram, 0x627cd0, 1) |  | (ram, 0x627cd0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x627c94 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 19 | 0x627c94 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 20 | 0x627c94 | (unique, 0x100000b8, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x627c94 | (register, 0x4050, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x29, 8)) | (register, 0x4050, 8) | (unique, 0x100000b8, 8), (const, 0x29, 8) | inferred |
| 22 | 0x627c94 | (unique, 0x1000010c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000010c, 8) | (register, 0x4050, 8) | inferred |
| 23 | 0x627c9c | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0xfa, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0xfa, 4) | inferred |
| 24 | 0x627c9c | if ((unique, 0x1d00, 1)) goto (ram, 0x627cd0, 1) |  | (ram, 0x627cd0, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x627ca0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 2), (const, 0x0, 2) | inferred |
| 26 | 0x627ca0 | if ((unique, 0x30c00, 1)) goto (ram, 0x627cd0, 1) |  | (ram, 0x627cd0, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x627ca0 | (unique, 0x10000008, 2) = int_right((unique, 0x4a700, 2), (const, 0x1, 4)) | (unique, 0x10000008, 2) | (unique, 0x4a700, 2), (const, 0x1, 4) | inferred |
| 28 | 0x627ca0 | (unique, 0x1000000a, 2) = int_and((unique, 0x10000008, 2), (const, 0x1, 2)) | (unique, 0x1000000a, 2) | (unique, 0x10000008, 2), (const, 0x1, 2) | inferred |
| 29 | 0x627ca8 | (unique, 0x1000000c, 2) = int_and((unique, 0x4a700, 2), (const, 0xc000, 2)) | (unique, 0x1000000c, 2) | (unique, 0x4a700, 2), (const, 0xc000, 2) | inferred |
| 30 | 0x627cb8 | (unique, 0x74a00, 2) = int_or((unique, 0x1000000c, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000000c, 2), (const, 0x1, 2) | inferred |
| 31 | 0x627cbc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 32 | 0x627cbc | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 33 | 0x627cbc | (unique, 0x100000c8, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x627cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x18, 8) | inferred |
| 35 | 0x627cc0 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 36 | 0x627cc0 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 37 | 0x627cc0 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x627cc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d8, 8), (const, 0x1c, 8) | inferred |
| 39 | 0x627cc4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x627cc4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 41 | 0x627cc4 | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 42 | 0x627cc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x20, 8) | inferred |
| 43 | 0x627cc8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 44 | 0x627cc8 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 45 | 0x627cc8 | (unique, 0x100000f8, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000058, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x627cc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x28, 8) | inferred |
| 47 | 0x627ccc | *((unique, 0x10000114, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x74a00, 2) | exact |
| 48 | 0x627ccc | (unique, 0x10000114, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000114, 8) | (register, 0x4050, 8) | inferred |
| 49 | 0x627cd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x627c60\n0x627c64"]
    BB1["Block 1\n0x627c68\n0x627c88"]
    BB2["Block 2\n0x627c8c\n0x627c9c"]
    BB3["Block 3\n0x627ca0\n0x627ca0"]
    BB4["Block 4\n0x627ca4\n0x627ccc"]
    BB5["Block 5\n0x627cd0\n0x627cd0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627c60 | 0x627c64 | 0 | 2 |
| 1 | 0x627c68 | 0x627c88 | 1 | 2 |
| 2 | 0x627c8c | 0x627c9c | 1 | 2 |
| 3 | 0x627ca0 | 0x627ca0 | 1 | 2 |
| 4 | 0x627ca4 | 0x627ccc | 1 | 1 |
| 5 | 0x627cd0 | 0x627cd0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x627c60\n0x627c67"]
    BB1["Block 1\n0x627c68\n0x627c8b"]
    BB2["Block 2\n0x627c8c\n0x627c9f"]
    BB3["Block 3\n0x627ca0\n0x627ca3"]
    BB4["Block 4\n0x627ca4\n0x627ccf"]
    BB5["Block 5\n0x627cd0\n0x627cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627c60 | 0x627c67 | 2 |
| 1 | 0x627c68 | 0x627c8b | 9 |
| 2 | 0x627c8c | 0x627c9f | 5 |
| 3 | 0x627ca0 | 0x627ca3 | 1 |
| 4 | 0x627ca4 | 0x627ccf | 11 |
| 5 | 0x627cd0 | 0x627cd3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearBlip["ClearBlip"]
    ClearBlip_caller["ClearBlip"]
    ClearBlip_caller --> ClearBlip
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearBlip` | `CRadar` | `0x31e3f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402a8` | — | — | DATA | No | Yes |
| `0x31e3fc` | CRadar::ClearBlip | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a4b0` | — | — | INDIRECTION | No | Yes |
| `0x8d7aa0` | — | — | DATA | No | Yes |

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

