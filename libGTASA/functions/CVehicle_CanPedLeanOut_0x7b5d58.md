# Function: `CanPedLeanOut`

> **Qualified Name:** `CVehicle::CanPedLeanOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5d58` |
| **Signature** | `bool CanPedLeanOut(CVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7b5d58` .. `0x7b5dd3` |

## Function Metadata

**Comment:**

Vehicle.cpp:11455
DWARF DIE: 11d0dd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanPedLeanOut(CVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b5d58
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool CanPedLeanOut(CVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:11455
   DWARF DIE: 11d0dd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanPedLeanOut(CVehicle * this, CPed * pPed) */

bool __thiscall CVehicle::CanPedLeanOut(CVehicle *this,CPed *pPed)

{
  uint uVar1;
  
                    /* Unresolved local var: int AnimGroup@[???] */
  uVar1 = (uint)this->pHandling->AnimGroup;
  if (uVar1 - 0xe < 5) {
    return false;
  }
  if (uVar1 == 0xd) {
    if (this->pPassengers[0] != pPed) {
      return this->pDriver == pPed;
    }
    return true;
  }
  uVar1 = this->m_vehicleType;
  if ((uVar1 < 7) && ((1 << (ulong)(uVar1 & 0x1f) & 0x58U) != 0)) {
    return false;
  }
  return uVar1 != 5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7b5d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b5d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7b5d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b5d60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Integer subtraction |
| 5 | `0x7b5d60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7b5d64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 7 | `0x7b5d68` | **CBRANCH** | `` | `(ram, 0x7b5d74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b5d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x7b5d70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7b5d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 11 | `0x7b5d78` | **CBRANCH** | `` | `(ram, 0x7b5d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b5d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7b5d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b5d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7b5d84` | **CBRANCH** | `` | `(ram, 0x7b5dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b5d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7b5d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b5d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x7b5d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x7b5d94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 21 | `0x7b5d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x7b5d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b5da0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 24 | `0x7b5da0` | **CBRANCH** | `` | `(ram, 0x7b5dc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b5da8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 26 | `0x7b5da8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7b5da8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 28 | `0x7b5db0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x58, 4)` | Bitwise AND |
| 29 | `0x7b5db4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7b5db4` | **CBRANCH** | `` | `(ram, 0x7b5dc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7b5dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x7b5dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7b5dc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x7b5dc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x7b5dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7b5dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x7b5dd0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 156 | 160 | 4 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 64 | 98 | 34 |
| uVar1 | (register, 0x4040, 4) | ? | — | 5 | 117 | 112 |
| pPed | (register, 0x4008, 8) | ? | — | 40 | 52 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b5d58 | — |
| block_1 | BlockNode | B1 | 0x7b5d74 | — |
| block_2 | BlockNode | B2 | 0x7b5d98 | — |
| block_3 | BlockNode | B3 | 0x7b5da4 | — |
| block_4 | BlockNode | B4 | 0x7b5dc8 | — |
| block_5 | BlockNode | B5 | 0x7b5db8 | — |
| block_6 | BlockNode | B6 | 0x7b5d7c | — |
| block_7 | BlockNode | B7 | 0x7b5dc0 | — |
| block_8 | BlockNode | B8 | 0x7b5d88 | — |
| block_9 | BlockNode | B9 | 0x7b5d6c | — |
| stmt_0 | StmtNode | load | 0x7b5d58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b5d58 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b5d5c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b5d5c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b5d60 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xe, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b5d60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b5d64 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7b5d68 | 7 |
| expr_15 | ExprNode | None (ram, 0x7b5d74, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7b5d70 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b5d70 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b5d74 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7b5d78 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b5d98, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7b5d7c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b5d7c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b5d80 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7b5d84 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b5dc0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7b5d88 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b5d88 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b5d8c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | return | 0x7b5d94 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b5d94 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7b5d98 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b5d98 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b5da0 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7b5da0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b5dc8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b5da8 | 25 |
| expr_51 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b5da8 | 26 |
| expr_53 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b5da8 | 27 |
| expr_55 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b5db0 | 28 |
| expr_57 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b5db4 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7b5db4 | 30 |
| expr_61 | ExprNode | None (ram, 0x7b5dc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | return | 0x7b5dbc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b5dbc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | return | 0x7b5dc4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b5dc4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b5dc8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_72 | StmtNode | return | 0x7b5dd0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b5dd0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b5d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7b5d58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 2 | 0x7b5d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7b5d5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 4 | 0x7b5d60 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xe, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xe, 4) | exact |
| 5 | 0x7b5d60 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x7b5d64 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 7 | 0x7b5d68 | if ((register, 0x105, 1)) goto (ram, 0x7b5d74, 1) |  | (ram, 0x7b5d74, 1), (register, 0x105, 1) | inferred |
| 8 | 0x7b5d70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x7b5d70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7b5d74 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 11 | 0x7b5d78 | if ((register, 0x108, 1)) goto (ram, 0x7b5d98, 1) |  | (ram, 0x7b5d98, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7b5d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7b5d7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 14 | 0x7b5d80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7b5d84 | if ((register, 0x108, 1)) goto (ram, 0x7b5dc0, 1) |  | (ram, 0x7b5dc0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b5d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7b5d88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 18 | 0x7b5d8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x7b5d94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x7b5d94 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 21 | 0x7b5d98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x7b5d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 23 | 0x7b5da0 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 24 | 0x7b5da0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b5dc8, 1) |  | (ram, 0x7b5dc8, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x7b5da8 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 26 | 0x7b5da8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 27 | 0x7b5da8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 28 | 0x7b5db0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x58, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x58, 4) | inferred |
| 29 | 0x7b5db4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7b5db4 | if ((unique, 0x31500, 1)) goto (ram, 0x7b5dc8, 1) |  | (ram, 0x7b5dc8, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x7b5dbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x7b5dbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7b5dc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x7b5dc4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x7b5dc8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 36 | 0x7b5dd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x7b5dd0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5d58\n0x7b5d68"]
    BB1["Block 1\n0x7b5d74\n0x7b5d78"]
    BB2["Block 2\n0x7b5d98\n0x7b5da0"]
    BB3["Block 3\n0x7b5da4\n0x7b5db4"]
    BB4["Block 4\n0x7b5dc8\n0x7b5dd0"]
    BB5["Block 5\n0x7b5db8\n0x7b5dbc"]
    BB6["Block 6\n0x7b5d7c\n0x7b5d84"]
    BB7["Block 7\n0x7b5dc0\n0x7b5dc4"]
    BB8["Block 8\n0x7b5d88\n0x7b5d94"]
    BB9["Block 9\n0x7b5d6c\n0x7b5d70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b5d58 | 0x7b5d68 | 0 | 2 |
| 1 | 0x7b5d74 | 0x7b5d78 | 1 | 2 |
| 2 | 0x7b5d98 | 0x7b5da0 | 1 | 2 |
| 3 | 0x7b5da4 | 0x7b5db4 | 1 | 2 |
| 4 | 0x7b5dc8 | 0x7b5dd0 | 2 | 0 |
| 5 | 0x7b5db8 | 0x7b5dbc | 1 | 0 |
| 6 | 0x7b5d7c | 0x7b5d84 | 1 | 2 |
| 7 | 0x7b5dc0 | 0x7b5dc4 | 1 | 0 |
| 8 | 0x7b5d88 | 0x7b5d94 | 1 | 0 |
| 9 | 0x7b5d6c | 0x7b5d70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5d58\n0x7b5d6b"]
    BB1["Block 1\n0x7b5d6c\n0x7b5d73"]
    BB2["Block 2\n0x7b5d74\n0x7b5d7b"]
    BB3["Block 3\n0x7b5d7c\n0x7b5d87"]
    BB4["Block 4\n0x7b5d88\n0x7b5d97"]
    BB5["Block 5\n0x7b5d98\n0x7b5da3"]
    BB6["Block 6\n0x7b5da4\n0x7b5db7"]
    BB7["Block 7\n0x7b5db8\n0x7b5dbf"]
    BB8["Block 8\n0x7b5dc0\n0x7b5dc7"]
    BB9["Block 9\n0x7b5dc8\n0x7b5dd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b5d58 | 0x7b5d6b | 5 |
| 1 | 0x7b5d6c | 0x7b5d73 | 2 |
| 2 | 0x7b5d74 | 0x7b5d7b | 2 |
| 3 | 0x7b5d7c | 0x7b5d87 | 3 |
| 4 | 0x7b5d88 | 0x7b5d97 | 4 |
| 5 | 0x7b5d98 | 0x7b5da3 | 3 |
| 6 | 0x7b5da4 | 0x7b5db7 | 5 |
| 7 | 0x7b5db8 | 0x7b5dbf | 2 |
| 8 | 0x7b5dc0 | 0x7b5dc7 | 2 |
| 9 | 0x7b5dc8 | 0x7b5dd3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedLeanOut["CanPedLeanOut"]
    CanPedLeanOut_caller["CanPedLeanOut"]
    CanPedLeanOut_caller --> CanPedLeanOut
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedLeanOut` | `CVehicle` | `0x3296e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c20` | — | — | DATA | No | Yes |
| `0x3296ec` | CVehicle::CanPedLeanOut | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885cb8` | — | — | INDIRECTION | No | Yes |
| `0x907d08` | — | — | DATA | No | Yes |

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
