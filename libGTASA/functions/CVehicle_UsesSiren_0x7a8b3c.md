# Function: `UsesSiren`

> **Qualified Name:** `CVehicle::UsesSiren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8b3c` |
| **Signature** | `Bool8 UsesSiren(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7a8b3c` .. `0x7a8bb3` |

## Function Metadata

**Comment:**

Vehicle.cpp:2878
DWARF DIE: 11c2191
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 UsesSiren(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8b3c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 UsesSiren(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: short | short
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2878
   DWARF DIE: 11c2191
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 UsesSiren(CVehicle * this) */

Bool8 __thiscall CVehicle::UsesSiren(CVehicle *this)

{
  short sVar1;
  uint uVar2;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  uVar2 = (int)sVar1 - 0x197;
  if (uVar2 < 0x1b) {
    if ((1 << (ulong)(uVar2 & 0x1f) & 0x4910201U) != 0) {
      return '\x01';
    }
    if (uVar2 == 0x19) {
      return '\0';
    }
  }
  uVar2 = (int)sVar1 - 0x254;
  if (((5 < uVar2) || (uVar2 == 4)) &&
     ((0x26 < (int)sVar1 - 0x1eaU ||
      ((1L << ((ulong)((int)sVar1 - 0x1eaU) & 0x3f) & 0x4200000001U) == 0)))) {
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8b3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7a8b3c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8b3c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8b3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000038, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8b44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x197, 4)` | Integer subtraction |
| 5 | `0x7a8b44` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7a8b4c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x1b, 4)` | Unsigned integer less-than (<) |
| 7 | `0x7a8b4c` | **CBRANCH** | `` | `(ram, 0x7a8b8c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a8b50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 9 | `0x7a8b58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 10 | `0x7a8b58` | **CBRANCH** | `` | `(ram, 0x7a8b64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a8b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 12 | `0x7a8b60` | **CBRANCH** | `` | `(ram, 0x7a8ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a8b64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1ea, 4)` | Integer subtraction |
| 14 | `0x7a8b64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7a8b64` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7a8b6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x26, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x7a8b6c` | **CBRANCH** | `` | `(ram, 0x7a8bac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a8b74` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x7a8b74` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x7a8b80` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4200000001, 8)` | Bitwise AND |
| 21 | `0x7a8b84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x7a8b84` | **CBRANCH** | `` | `(ram, 0x7a8ba0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a8b90` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 24 | `0x7a8b90` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x7a8b90` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 26 | `0x7a8b98` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x4910201, 4)` | Bitwise AND |
| 27 | `0x7a8b9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x7a8b9c` | **CBRANCH** | `` | `(ram, 0x7a8ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7a8ba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x7a8ba0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x7a8ba0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x7a8ba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x7a8ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| 34 | `0x7a8ba8` | **CBRANCH** | `` | `(ram, 0x7a8b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a8bb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x7a8bb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7a8bb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7a8bb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 227 | 227 | 0 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 178 | 177 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 4 | 94 | 90 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 19 | 39 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8b3c | — |
| block_1 | BlockNode | B1 | 0x7a8b8c | — |
| block_2 | BlockNode | B2 | 0x7a8ba0 | — |
| block_3 | BlockNode | B3 | 0x7a8ba4 | — |
| block_4 | BlockNode | B4 | 0x7a8bac | — |
| block_5 | BlockNode | B5 | 0x7a8b50 | — |
| block_6 | BlockNode | B6 | 0x7a8b5c | — |
| block_7 | BlockNode | B7 | 0x7a8b64 | — |
| block_8 | BlockNode | B8 | 0x7a8b70 | — |
| block_9 | BlockNode | B9 | 0x7a8bac | — |
| block_10 | BlockNode | B10 | 0x7a8ba0 | — |
| stmt_0 | StmtNode | load | 0x7a8b3c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8b3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8b3c | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8b3c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000038, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8b44 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x197, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a8b44 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8b4c | 6 |
| expr_13 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7a8b4c | 7 |
| expr_15 | ExprNode | None (ram, 0x7a8b8c, 1), (unique, 0x2000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8b50 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8b58 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a8b58 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a8b64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a8b5c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7a8b60 | 12 |
| expr_25 | ExprNode | None (ram, 0x7a8ba0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8b64 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1ea, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8b64 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a8b64 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8b6c | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0x26, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7a8b6c | 17 |
| expr_35 | ExprNode | None (ram, 0x7a8bac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a8b74 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8b74 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8b80 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4200000001, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8b84 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7a8b84 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a8ba0, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8b90 | 23 |
| expr_47 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a8b90 | 24 |
| expr_49 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a8b90 | 25 |
| expr_51 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a8b98 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x4910201, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a8b9c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7a8b9c | 28 |
| expr_57 | ExprNode | None (ram, 0x7a8ba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | return | 0x7a8ba0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a8ba0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8ba0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | return | 0x7a8ba0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a8ba4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x19, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7a8ba8 | 34 |
| expr_69 | ExprNode | None (ram, 0x7a8b50, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | return | 0x7a8bb0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a8bb0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a8bb0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | return | 0x7a8bb0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8b3c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7a8b3c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a8b3c | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8b3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000038, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7a8b44 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x197, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x197, 4) | exact |
| 5 | 0x7a8b44 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x7a8b4c | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x1b, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x7a8b4c | if ((unique, 0x2000, 1)) goto (ram, 0x7a8b8c, 1) |  | (ram, 0x7a8b8c, 1), (unique, 0x2000, 1) | inferred |
| 8 | 0x7a8b50 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x254, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x254, 4) | exact |
| 9 | 0x7a8b58 | (unique, 0x1d00, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 10 | 0x7a8b58 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a8b64, 1) |  | (ram, 0x7a8b64, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x7a8b5c | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x7a8b60 | if ((register, 0x108, 1)) goto (ram, 0x7a8ba0, 1) |  | (ram, 0x7a8ba0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7a8b64 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1ea, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1ea, 4) | exact |
| 14 | 0x7a8b64 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 15 | 0x7a8b64 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 16 | 0x7a8b6c | (unique, 0x1d00, 1) = int_less((const, 0x26, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x26, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x7a8b6c | if ((unique, 0x1d00, 1)) goto (ram, 0x7a8bac, 1) |  | (ram, 0x7a8bac, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x7a8b74 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x7a8b74 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x7a8b80 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4200000001, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4200000001, 8) | inferred |
| 21 | 0x7a8b84 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a8b84 | if ((unique, 0x31400, 1)) goto (ram, 0x7a8ba0, 1) |  | (ram, 0x7a8ba0, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x7a8b90 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x7a8b90 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 25 | 0x7a8b90 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 26 | 0x7a8b98 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x4910201, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x4910201, 4) | inferred |
| 27 | 0x7a8b9c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 28 | 0x7a8b9c | if ((unique, 0x31500, 1)) goto (ram, 0x7a8ba4, 1) |  | (ram, 0x7a8ba4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x7a8ba0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x7a8ba0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x7a8ba0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x7a8ba0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x7a8ba4 | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (const, 0x19, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x19, 4) | inferred |
| 34 | 0x7a8ba8 | if ((register, 0x108, 1)) goto (ram, 0x7a8b50, 1) |  | (ram, 0x7a8b50, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7a8bb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x7a8bb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7a8bb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7a8bb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8b3c\n0x7a8b4c"]
    BB1["Block 1\n0x7a8b8c\n0x7a8b9c"]
    BB2["Block 2\n0x7a8ba0\n0x7a8ba0"]
    BB3["Block 3\n0x7a8ba4\n0x7a8ba8"]
    BB4["Block 4\n0x7a8bac\n0x7a8bb0"]
    BB5["Block 5\n0x7a8b50\n0x7a8b58"]
    BB6["Block 6\n0x7a8b5c\n0x7a8b60"]
    BB7["Block 7\n0x7a8b64\n0x7a8b6c"]
    BB8["Block 8\n0x7a8b70\n0x7a8b84"]
    BB9["Block 9\n0x7a8bac\n0x7a8bb0"]
    BB10["Block 10\n0x7a8ba0\n0x7a8ba0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8b3c | 0x7a8b4c | 0 | 2 |
| 1 | 0x7a8b8c | 0x7a8b9c | 1 | 2 |
| 2 | 0x7a8ba0 | 0x7a8ba0 | 1 | 0 |
| 3 | 0x7a8ba4 | 0x7a8ba8 | 1 | 2 |
| 4 | 0x7a8bac | 0x7a8bb0 | 1 | 0 |
| 5 | 0x7a8b50 | 0x7a8b58 | 2 | 2 |
| 6 | 0x7a8b5c | 0x7a8b60 | 1 | 2 |
| 7 | 0x7a8b64 | 0x7a8b6c | 2 | 2 |
| 8 | 0x7a8b70 | 0x7a8b84 | 1 | 2 |
| 9 | 0x7a8bac | 0x7a8bb0 | 2 | 0 |
| 10 | 0x7a8ba0 | 0x7a8ba0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8b3c\n0x7a8b4f"]
    BB1["Block 1\n0x7a8b50\n0x7a8b5b"]
    BB2["Block 2\n0x7a8b5c\n0x7a8b63"]
    BB3["Block 3\n0x7a8b64\n0x7a8b6f"]
    BB4["Block 4\n0x7a8b70\n0x7a8b87"]
    BB5["Block 5\n0x7a8b88\n0x7a8b8b"]
    BB6["Block 6\n0x7a8b8c\n0x7a8b9f"]
    BB7["Block 7\n0x7a8ba0\n0x7a8ba3"]
    BB8["Block 8\n0x7a8ba4\n0x7a8bab"]
    BB9["Block 9\n0x7a8bac\n0x7a8bb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8b3c | 0x7a8b4f | 5 |
| 1 | 0x7a8b50 | 0x7a8b5b | 3 |
| 2 | 0x7a8b5c | 0x7a8b63 | 2 |
| 3 | 0x7a8b64 | 0x7a8b6f | 3 |
| 4 | 0x7a8b70 | 0x7a8b87 | 6 |
| 5 | 0x7a8b88 | 0x7a8b8b | 1 |
| 6 | 0x7a8b8c | 0x7a8b9f | 5 |
| 7 | 0x7a8ba0 | 0x7a8ba3 | 1 |
| 8 | 0x7a8ba4 | 0x7a8bab | 2 |
| 9 | 0x7a8bac | 0x7a8bb3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UsesSiren["UsesSiren"]
    UsesSiren_caller["UsesSiren"]
    UsesSiren_caller --> UsesSiren
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UsesSiren` | `CVehicle` | `0x3199a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd80` | — | — | DATA | No | Yes |
| `0x3199ac` | CVehicle::UsesSiren | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858e8` | — | — | INDIRECTION | No | Yes |
| `0x906c50` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
