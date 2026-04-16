# Function: `IsTargetingActive`

> **Qualified Name:** `CCamera::IsTargetingActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf290` |
| **Signature** | `bool IsTargetingActive(CCamera * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5bf290` .. `0x5bf2ef` |

## Function Metadata

**Comment:**

Camera.cpp:14416
DWARF DIE: 983d95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsTargetingActive(CCamera * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf290
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool IsTargetingActive(CCamera * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCamera * | CCamera
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14416
   DWARF DIE: 983d95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsTargetingActive(CCamera * this, CPlayerPed * pPlayerPed) */

bool __thiscall CCamera::IsTargetingActive(CCamera *this,CPlayerPed *pPlayerPed)

{
  uint uVar1;
  
  if (pPlayerPed != (CPlayerPed *)0x0) {
    if (((byte)((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) != 0) {
      return true;
    }
    if ((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) {
      return true;
    }
  }
                    /* Begin: inline bool Using1stPersonWeaponMode(CCamera * this) */
  uVar1 = (ushort)(this->PlayerWeaponMode).Mode - 7;
  if (uVar1 < 0x3b) {
    return (bool)((byte)(0x40010c008000003 >> ((ulong)(uVar1 & 0xffff) & 0x3f)) & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5bf290` | **CBRANCH** | `` | `(ram, 0x5bf2b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5bf294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5bf294` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000f, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bf298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5bf298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf29c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000009, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x5bf29c` | **CBRANCH** | `` | `(ram, 0x5bf2e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5bf29c` | **INT_RIGHT** | `(unique, 0x10000008, 1)` | `(unique, 0x10000057, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5bf29c` | **INT_AND** | `(unique, 0x10000009, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x5bf29c` | **CAST** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x5bf2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5bf2a0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5bf2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf2a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5bf2a4` | **CBRANCH** | `` | `(ram, 0x5bf2b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5bf2ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5bf2ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x5bf2b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 20 | `0x5bf2b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bf2b0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bf2b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 23 | `0x5bf2b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000058, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5bf2b4` | **CAST** | `(unique, 0x10000058, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 25 | `0x5bf2bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3b, 4)` | Unsigned integer less-than (<) |
| 26 | `0x5bf2bc` | **CBRANCH** | `` | `(ram, 0x5bf2e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5bf2cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 28 | `0x5bf2cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5bf2d4` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 30 | `0x5bf2d4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x40010c008000003, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x5bf2d8` | **INT_AND** | `(unique, 0x1000005a, 1)` | `(unique, 0x1000000a, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x5bf2d8` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000005a, 1)` | Type cast without changing bit representation |
| 33 | `0x5bf2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x5bf2dc` | **SUBPIECE** | `(unique, 0x1000000a, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5bf2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x5bf2e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x5bf2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x5bf2ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 0 | 94 | 94 |
| this | (register, 0x4000, 8) | ? | — | 96 | 96 | 0 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 22 | 42 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf290 | — |
| block_1 | BlockNode | B1 | 0x5bf294 | — |
| block_2 | BlockNode | B2 | 0x5bf2e0 | — |
| block_3 | BlockNode | B3 | 0x5bf2a0 | — |
| block_4 | BlockNode | B4 | 0x5bf2b0 | — |
| block_5 | BlockNode | B5 | 0x5bf2e8 | — |
| block_6 | BlockNode | B6 | 0x5bf2c0 | — |
| block_7 | BlockNode | B7 | 0x5bf2a8 | — |
| stmt_0 | StmtNode | assignment | 0x5bf290 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5bf290 | 1 |
| expr_3 | ExprNode | None (ram, 0x5bf2b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5bf294 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf294 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf294 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000f, 8), (const, 0x540, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5bf298 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf298 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf29c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000009, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5bf29c | 8 |
| expr_17 | ExprNode | None (ram, 0x5bf2e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf29c | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 1) (unique, 0x10000057, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf29c | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf29c | 11 |
| expr_23 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5bf2a0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf2a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000027, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf2a0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x8e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf2a4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5bf2a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5bf2b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5bf2ac | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf2ac | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5bf2b0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf2b0 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bf2b0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bf2b4 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bf2b4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x10000058, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf2b4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 2) (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bf2bc | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5bf2bc | 26 |
| expr_53 | ExprNode | None (ram, 0x5bf2e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf2cc | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf2cc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bf2d4 | 29 |
| expr_59 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bf2d4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x40010c008000003, 8), (unique, 0x50700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf2d8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x1000000a, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf2d8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (unique, 0x1000005a, 1) | — | — |
| stmt_66 | StmtNode | return | 0x5bf2dc | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bf2dc | 34 |
| expr_69 | ExprNode | (unique, 0x1000000a, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | return | 0x5bf2e4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bf2e4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | return | 0x5bf2ec | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bf2ec | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf290 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5bf290 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf2b0, 1) |  | (ram, 0x5bf2b0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5bf294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5bf294 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5bf294 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000f, 8), (const, 0x540, 8) | inferred |
| 5 | 0x5bf298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5bf298 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 7 | 0x5bf29c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000009, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000009, 1), (const, 0x0, 1) | inferred |
| 8 | 0x5bf29c | if ((unique, 0x30c00, 1)) goto (ram, 0x5bf2e0, 1) |  | (ram, 0x5bf2e0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5bf29c | (unique, 0x10000008, 1) = int_right((unique, 0x10000057, 1), (const, 0x3, 4)) | (unique, 0x10000008, 1) | (unique, 0x10000057, 1), (const, 0x3, 4) | inferred |
| 10 | 0x5bf29c | (unique, 0x10000009, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x10000009, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 11 | 0x5bf29c | (unique, 0x10000057, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5bf2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5bf2a0 | (unique, 0x10000027, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5bf2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x8e0, 8) | inferred |
| 15 | 0x5bf2a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5bf2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf2b0, 1) |  | (ram, 0x5bf2b0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5bf2ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5bf2ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x5bf2b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 20 | 0x5bf2b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 21 | 0x5bf2b0 | (unique, 0x1000003f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5bf2b4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 23 | 0x5bf2b4 | (register, 0x4040, 4) = int_zext((unique, 0x10000058, 2)) | (register, 0x4040, 4) | (unique, 0x10000058, 2) | inferred |
| 24 | 0x5bf2b4 | (unique, 0x10000058, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000058, 2) | (unique, 0x4a500, 2) | inferred |
| 25 | 0x5bf2bc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3b, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x5bf2bc | if ((unique, 0x1d00, 1)) goto (ram, 0x5bf2e8, 1) |  | (ram, 0x5bf2e8, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x5bf2cc | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 28 | 0x5bf2cc | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 29 | 0x5bf2d4 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 30 | 0x5bf2d4 | (register, 0x4040, 8) = int_right((const, 0x40010c008000003, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x40010c008000003, 8), (unique, 0x50700, 8) | inferred |
| 31 | 0x5bf2d8 | (unique, 0x1000005a, 1) = int_and((unique, 0x1000000a, 1), (const, 0x1, 1)) | (unique, 0x1000005a, 1) | (unique, 0x1000000a, 1), (const, 0x1, 1) | inferred |
| 32 | 0x5bf2d8 | (register, 0x4000, 1) = cast((unique, 0x1000005a, 1)) | (register, 0x4000, 1) | (unique, 0x1000005a, 1) | inferred |
| 33 | 0x5bf2dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x5bf2dc | (unique, 0x1000000a, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000000a, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 35 | 0x5bf2e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x5bf2e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x5bf2ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x5bf2ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf290\n0x5bf290"]
    BB1["Block 1\n0x5bf294\n0x5bf29c"]
    BB2["Block 2\n0x5bf2e0\n0x5bf2e4"]
    BB3["Block 3\n0x5bf2a0\n0x5bf2a4"]
    BB4["Block 4\n0x5bf2b0\n0x5bf2bc"]
    BB5["Block 5\n0x5bf2e8\n0x5bf2ec"]
    BB6["Block 6\n0x5bf2c0\n0x5bf2dc"]
    BB7["Block 7\n0x5bf2a8\n0x5bf2ac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf290 | 0x5bf290 | 0 | 2 |
| 1 | 0x5bf294 | 0x5bf29c | 1 | 2 |
| 2 | 0x5bf2e0 | 0x5bf2e4 | 1 | 0 |
| 3 | 0x5bf2a0 | 0x5bf2a4 | 1 | 2 |
| 4 | 0x5bf2b0 | 0x5bf2bc | 2 | 2 |
| 5 | 0x5bf2e8 | 0x5bf2ec | 1 | 0 |
| 6 | 0x5bf2c0 | 0x5bf2dc | 1 | 0 |
| 7 | 0x5bf2a8 | 0x5bf2ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf290\n0x5bf293"]
    BB1["Block 1\n0x5bf294\n0x5bf29f"]
    BB2["Block 2\n0x5bf2a0\n0x5bf2a7"]
    BB3["Block 3\n0x5bf2a8\n0x5bf2af"]
    BB4["Block 4\n0x5bf2b0\n0x5bf2bf"]
    BB5["Block 5\n0x5bf2c0\n0x5bf2df"]
    BB6["Block 6\n0x5bf2e0\n0x5bf2e7"]
    BB7["Block 7\n0x5bf2e8\n0x5bf2ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf290 | 0x5bf293 | 1 |
| 1 | 0x5bf294 | 0x5bf29f | 3 |
| 2 | 0x5bf2a0 | 0x5bf2a7 | 2 |
| 3 | 0x5bf2a8 | 0x5bf2af | 2 |
| 4 | 0x5bf2b0 | 0x5bf2bf | 4 |
| 5 | 0x5bf2c0 | 0x5bf2df | 8 |
| 6 | 0x5bf2e0 | 0x5bf2e7 | 2 |
| 7 | 0x5bf2e8 | 0x5bf2ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | this | CCamera * |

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
    IsTargetingActive["IsTargetingActive"]
    IsTargetingActive_caller["IsTargetingActive"]
    IsTargetingActive_caller --> IsTargetingActive
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTargetingActive` | `CCamera` | `0x3202e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941220` | — | — | DATA | No | Yes |
| `0x3202ec` | CCamera::IsTargetingActive | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e08` | — | — | INDIRECTION | No | Yes |
| `0x8cd948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5bf2b0` | CCamera::IsTargetingActive | CCamera::IsTargetingActive | CCamera | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
