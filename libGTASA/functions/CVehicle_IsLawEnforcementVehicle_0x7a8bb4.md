# Function: `IsLawEnforcementVehicle`

> **Qualified Name:** `CVehicle::IsLawEnforcementVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8bb4` |
| **Signature** | `Bool8 IsLawEnforcementVehicle(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7a8bb4` .. `0x7a8c1b` |

## Function Metadata

**Comment:**

Vehicle.cpp:3308
DWARF DIE: 11c21d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsLawEnforcementVehicle(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8bb4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 IsLawEnforcementVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3308
   DWARF DIE: 11c21d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsLawEnforcementVehicle(CVehicle * this) */

Bool8 __thiscall CVehicle::IsLawEnforcementVehicle(CVehicle *this)

{
  short sVar1;
  int iVar2;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  iVar2 = (int)sVar1;
  if (sVar1 < 0x210) {
    if (((iVar2 - 0x1abU < 0x40) &&
        ((1L << ((ulong)(iVar2 - 0x1abU) & 0x3f) & 0x8000000000000069U) != 0)) || (iVar2 == 0x20b))
    {
      return '\x01';
    }
  }
  else {
    if ((iVar2 - 0x254U < 6) && (iVar2 - 0x254U != 4)) {
      return '\x01';
    }
    if (iVar2 == 0x210) {
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8bb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7a8bb4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8bb4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000033, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8bc0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x210, 2)` | Signed integer less-than (<) |
| 5 | `0x7a8bc0` | **CBRANCH** | `` | `(ram, 0x7a8bf8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a8bc0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7a8bc4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1ab, 4)` | Integer subtraction |
| 8 | `0x7a8bc4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7a8bcc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 10 | `0x7a8bcc` | **CBRANCH** | `` | `(ram, 0x7a8be8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a8bd4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 12 | `0x7a8bd4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 13 | `0x7a8be0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000069, 8)` | Bitwise AND |
| 14 | `0x7a8be4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7a8be4` | **CBRANCH** | `` | `(ram, 0x7a8c0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a8be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20b, 4)` | Integer equality comparison (==) |
| 17 | `0x7a8bec` | **CBRANCH** | `` | `(ram, 0x7a8c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a8bf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x7a8bf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7a8bf8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x254, 4)` | Integer subtraction |
| 21 | `0x7a8c00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7a8c00` | **CBRANCH** | `` | `(ram, 0x7a8c10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a8c04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7a8c08` | **CBRANCH** | `` | `(ram, 0x7a8c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a8c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x7a8c0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x7a8c0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x7a8c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x7a8c0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x7a8c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x7a8c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x210, 4)` | Integer equality comparison (==) |
| 32 | `0x7a8c14` | **CBRANCH** | `` | `(ram, 0x7a8c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | ? | — | 18 | 169 | 151 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 169 | 168 |
| this | (register, 0x4000, 8) | ? | — | 182 | 182 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8bb4 | — |
| block_1 | BlockNode | B1 | 0x7a8bf8 | — |
| block_2 | BlockNode | B2 | 0x7a8c04 | — |
| block_3 | BlockNode | B3 | 0x7a8c0c | — |
| block_4 | BlockNode | B4 | 0x7a8c10 | — |
| block_5 | BlockNode | B5 | 0x7a8c0c | — |
| block_6 | BlockNode | B6 | 0x7a8bc4 | — |
| block_7 | BlockNode | B7 | 0x7a8bd0 | — |
| block_8 | BlockNode | B8 | 0x7a8be8 | — |
| block_9 | BlockNode | B9 | 0x7a8c0c | — |
| block_10 | BlockNode | B10 | 0x7a8bf0 | — |
| stmt_0 | StmtNode | load | 0x7a8bb4 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8bb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8bb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8bb4 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000033, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8bc0 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x210, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7a8bc0 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a8bf8, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8bc0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8bc4 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1ab, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8bc4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8bcc | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a8bcc | 10 |
| expr_21 | ExprNode | None (ram, 0x7a8be8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a8bd4 | 11 |
| expr_23 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a8bd4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a8be0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8000000000000069, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8be4 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7a8be4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a8c0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a8be8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x20b, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7a8bec | 17 |
| expr_35 | ExprNode | None (ram, 0x7a8c0c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x7a8bf4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8bf4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8bf8 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x254, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8c00 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7a8c00 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a8c10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8c04 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7a8c08 | 24 |
| expr_49 | ExprNode | None (ram, 0x7a8c10, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7a8c0c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a8c0c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a8c0c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | return | 0x7a8c0c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a8c0c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | return | 0x7a8c0c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8c10 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x210, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7a8c14 | 32 |
| expr_65 | ExprNode | None (ram, 0x7a8c0c, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8bb4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7a8bb4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a8bb4 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8bb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000033, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7a8bc0 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x210, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x210, 2) | inferred |
| 5 | 0x7a8bc0 | if ((unique, 0x2800, 1)) goto (ram, 0x7a8bf8, 1) |  | (ram, 0x7a8bf8, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x7a8bc0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x7a8bc4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1ab, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1ab, 4) | exact |
| 8 | 0x7a8bc4 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x7a8bcc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x40, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x40, 4) | inferred |
| 10 | 0x7a8bcc | if ((unique, 0x1d00, 1)) goto (ram, 0x7a8be8, 1) |  | (ram, 0x7a8be8, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x7a8bd4 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 12 | 0x7a8bd4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 13 | 0x7a8be0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x8000000000000069, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000000000000069, 8) | inferred |
| 14 | 0x7a8be4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a8be4 | if ((unique, 0x31400, 1)) goto (ram, 0x7a8c0c, 1) |  | (ram, 0x7a8c0c, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x7a8be8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x20b, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x20b, 4) | inferred |
| 17 | 0x7a8bec | if ((register, 0x108, 1)) goto (ram, 0x7a8c0c, 1) |  | (ram, 0x7a8c0c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7a8bf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x7a8bf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7a8bf8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x254, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x254, 4) | exact |
| 21 | 0x7a8c00 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 22 | 0x7a8c00 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a8c10, 1) |  | (ram, 0x7a8c10, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x7a8c04 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 24 | 0x7a8c08 | if ((register, 0x108, 1)) goto (ram, 0x7a8c10, 1) |  | (ram, 0x7a8c10, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7a8c0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x7a8c0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x7a8c0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x7a8c0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x7a8c0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x7a8c0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x7a8c10 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x210, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x210, 4) | inferred |
| 32 | 0x7a8c14 | if ((register, 0x108, 1)) goto (ram, 0x7a8c0c, 1) |  | (ram, 0x7a8c0c, 1), (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8bb4\n0x7a8bc0"]
    BB1["Block 1\n0x7a8bf8\n0x7a8c00"]
    BB2["Block 2\n0x7a8c04\n0x7a8c08"]
    BB3["Block 3\n0x7a8c0c\n0x7a8c0c"]
    BB4["Block 4\n0x7a8c10\n0x7a8c14"]
    BB5["Block 5\n0x7a8c0c\n0x7a8c0c"]
    BB6["Block 6\n0x7a8bc4\n0x7a8bcc"]
    BB7["Block 7\n0x7a8bd0\n0x7a8be4"]
    BB8["Block 8\n0x7a8be8\n0x7a8bec"]
    BB9["Block 9\n0x7a8c0c\n0x7a8c0c"]
    BB10["Block 10\n0x7a8bf0\n0x7a8bf4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8bb4 | 0x7a8bc0 | 0 | 2 |
| 1 | 0x7a8bf8 | 0x7a8c00 | 1 | 2 |
| 2 | 0x7a8c04 | 0x7a8c08 | 1 | 2 |
| 3 | 0x7a8c0c | 0x7a8c0c | 1 | 0 |
| 4 | 0x7a8c10 | 0x7a8c14 | 2 | 2 |
| 5 | 0x7a8c0c | 0x7a8c0c | 1 | 0 |
| 6 | 0x7a8bc4 | 0x7a8bcc | 1 | 2 |
| 7 | 0x7a8bd0 | 0x7a8be4 | 1 | 2 |
| 8 | 0x7a8be8 | 0x7a8bec | 2 | 2 |
| 9 | 0x7a8c0c | 0x7a8c0c | 2 | 0 |
| 10 | 0x7a8bf0 | 0x7a8bf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8bb4\n0x7a8bc3"]
    BB1["Block 1\n0x7a8bc4\n0x7a8bcf"]
    BB2["Block 2\n0x7a8bd0\n0x7a8be7"]
    BB3["Block 3\n0x7a8be8\n0x7a8bef"]
    BB4["Block 4\n0x7a8bf0\n0x7a8bf7"]
    BB5["Block 5\n0x7a8bf8\n0x7a8c03"]
    BB6["Block 6\n0x7a8c04\n0x7a8c0b"]
    BB7["Block 7\n0x7a8c0c\n0x7a8c0f"]
    BB8["Block 8\n0x7a8c10\n0x7a8c17"]
    BB9["Block 9\n0x7a8c18\n0x7a8c1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8bb4 | 0x7a8bc3 | 4 |
| 1 | 0x7a8bc4 | 0x7a8bcf | 3 |
| 2 | 0x7a8bd0 | 0x7a8be7 | 6 |
| 3 | 0x7a8be8 | 0x7a8bef | 2 |
| 4 | 0x7a8bf0 | 0x7a8bf7 | 2 |
| 5 | 0x7a8bf8 | 0x7a8c03 | 3 |
| 6 | 0x7a8c04 | 0x7a8c0b | 2 |
| 7 | 0x7a8c0c | 0x7a8c0f | 1 |
| 8 | 0x7a8c10 | 0x7a8c17 | 2 |
| 9 | 0x7a8c18 | 0x7a8c1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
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
    IsLawEnforcementVehicle["IsLawEnforcementVehicle"]
    IsLawEnforcementVehicle_caller["IsLawEnforcementVehicle"]
    IsLawEnforcementVehicle_caller --> IsLawEnforcementVehicle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944168` | — | — | DATA | No | Yes |
| `0x32617c` | CVehicle::IsLawEnforcementVehicle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858f0` | — | — | INDIRECTION | No | Yes |
| `0x906c68` | — | — | DATA | No | Yes |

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
