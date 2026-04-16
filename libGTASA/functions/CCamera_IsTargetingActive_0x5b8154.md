# Function: `IsTargetingActive`

> **Qualified Name:** `CCamera::IsTargetingActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8154` |
| **Signature** | `bool IsTargetingActive(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5b8154` .. `0x5b81db` |

## Function Metadata

**Comment:**

Camera.cpp:14411
DWARF DIE: 97fde8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTargetingActive(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b8154
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool IsTargetingActive(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14411
   DWARF DIE: 97fde8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTargetingActive(CCamera * this) */

bool __thiscall CCamera::IsTargetingActive(CCamera *this)

{
  uint uVar1;
  bool bVar2;
  CPlayerPed *pCVar3;
  
  pCVar3 = FindPlayerPed(-1);
  if ((pCVar3 == (CPlayerPed *)0x0) ||
     ((pCVar3 = FindPlayerPed(-1),
      ((byte)((pCVar3->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) == 0 &&
      (pCVar3 = FindPlayerPed(-1), (pCVar3->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0)))) {
                    /* Begin: inline bool Using1stPersonWeaponMode(CCamera * this) */
    uVar1 = (ushort)(this->PlayerWeaponMode).Mode - 7;
    if (uVar1 < 0x3b) {
      bVar2 = (bool)((byte)(0x40010c008000003 >> ((ulong)(uVar1 & 0xffff) & 0x3f)) & 1);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x5b816c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x5b816c` | **CBRANCH** | `` | `(ram, 0x5b819c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b8174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x5b8178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5b8178` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b8178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b817c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5b817c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b8180` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5b8180` | **CBRANCH** | `` | `(ram, 0x5b8194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b8180` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x10000070, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x5b8180` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x5b8180` | **CAST** | `(unique, 0x10000070, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x5b8188` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 15 | `0x5b818c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5b818c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b818c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b8190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x5b8190` | **CBRANCH** | `` | `(ram, 0x5b819c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5b8194` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x5b8198` | **BRANCH** | `` | `(ram, 0x5b81d0, 1)` | Unconditional jump to target address |
| 22 | `0x5b819c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 23 | `0x5b819c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b819c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b81a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 26 | `0x5b81a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000071, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5b81a0` | **CAST** | `(unique, 0x10000071, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 28 | `0x5b81a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3b, 4)` | Unsigned integer less-than (<) |
| 29 | `0x5b81a8` | **CBRANCH** | `` | `(ram, 0x5b81cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5b81b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 31 | `0x5b81b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5b81c0` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 33 | `0x5b81c0` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x40010c008000003, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 34 | `0x5b81c4` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000026, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x5b81c4` | **SUBPIECE** | `(unique, 0x10000026, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5b81c4` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000073, 1)` | Type cast without changing bit representation |
| 37 | `0x5b81c8` | **BRANCH** | `` | `(ram, 0x5b81d0, 1)` | Unconditional jump to target address |
| 38 | `0x5b81cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x5b81d0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x24300, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5b81d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x5b81d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x24300, 1) | ? | — | 237 | 251 | 14 |
| bVar2 | (register, 0x4000, 1) | ? | — | 177 | 237 | 60 |
| bVar2 | (register, 0x4000, 1) | ? | — | 234 | 237 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 236 | 237 | 1 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 58 | 78 | 20 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 24 | 240 | 216 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 37 | 243 | 206 |
| this | (register, 0x4000, 8) | ? | — | 245 | 245 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x5b81d0 | COPY@0x5b81d8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b8154 | — |
| block_1 | BlockNode | B1 | 0x5b8170 | — |
| block_2 | BlockNode | B2 | 0x5b8184 | — |
| block_3 | BlockNode | B3 | 0x5b819c | — |
| block_4 | BlockNode | B4 | 0x5b81cc | — |
| block_5 | BlockNode | B5 | 0x5b81ac | — |
| block_6 | BlockNode | B6 | 0x5b8194 | — |
| block_7 | BlockNode | B7 | 0x5b81d0 | — |
| stmt_0 | StmtNode | call | 0x5b8168 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b816c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5b816c | 2 |
| expr_5 | ExprNode | None (ram, 0x5b819c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5b8174 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5b8178 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b8178 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b8178 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x540, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5b817c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b817c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b8180 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5b8180 | 10 |
| expr_21 | ExprNode | None (ram, 0x5b8194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b8180 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000070, 1), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b8180 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b8180 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5b8188 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | load | 0x5b818c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b818c | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b818c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x8e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b8190 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5b8190 | 19 |
| expr_39 | ExprNode | None (ram, 0x5b819c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b8194 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5b8198 | 21 |
| expr_43 | ExprNode | None (ram, 0x5b81d0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5b819c | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b819c | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b819c | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b81a0 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b81a0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x10000071, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b81a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 2) (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b81a8 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5b81a8 | 29 |
| expr_59 | ExprNode | None (ram, 0x5b81cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b81b8 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b81b8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b81c0 | 32 |
| expr_65 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b81c0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x40010c008000003, 8), (unique, 0x50700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b81c4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000026, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b81c4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000026, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b81c4 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000073, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x5b81c8 | 37 |
| expr_75 | ExprNode | None (ram, 0x5b81d0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b81cc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b81d0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x24300, 1), (register,... | — | — |
| stmt_80 | StmtNode | return | 0x5b81d8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b81d8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b8168 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5b816c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5b816c | if ((unique, 0x31600, 1)) goto (ram, 0x5b819c, 1) |  | (ram, 0x5b819c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5b8174 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x5b8178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5b8178 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b8178 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x540, 8) | inferred |
| 7 | 0x5b817c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5b817c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 9 | 0x5b8180 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5b8180 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b8194, 1) |  | (ram, 0x5b8194, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x5b8180 | (unique, 0x10000023, 1) = int_right((unique, 0x10000070, 1), (const, 0x3, 4)) | (unique, 0x10000023, 1) | (unique, 0x10000070, 1), (const, 0x3, 4) | inferred |
| 12 | 0x5b8180 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 13 | 0x5b8180 | (unique, 0x10000070, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000070, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x5b8188 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 15 | 0x5b818c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5b818c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5b818c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x8e0, 8) | inferred |
| 18 | 0x5b8190 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5b8190 | if ((unique, 0x31600, 1)) goto (ram, 0x5b819c, 1) |  | (ram, 0x5b819c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x5b8194 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x5b8198 | branch((ram, 0x5b81d0, 1)) |  | (ram, 0x5b81d0, 1) | inferred |
| 22 | 0x5b819c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 23 | 0x5b819c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 24 | 0x5b819c | (unique, 0x10000058, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b81a0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 26 | 0x5b81a0 | (register, 0x4040, 4) = int_zext((unique, 0x10000071, 2)) | (register, 0x4040, 4) | (unique, 0x10000071, 2) | inferred |
| 27 | 0x5b81a0 | (unique, 0x10000071, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000071, 2) | (unique, 0x4a500, 2) | inferred |
| 28 | 0x5b81a8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3b, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3b, 4) | inferred |
| 29 | 0x5b81a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5b81cc, 1) |  | (ram, 0x5b81cc, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x5b81b8 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 31 | 0x5b81b8 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 32 | 0x5b81c0 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 33 | 0x5b81c0 | (register, 0x4040, 8) = int_right((const, 0x40010c008000003, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x40010c008000003, 8), (unique, 0x50700, 8) | inferred |
| 34 | 0x5b81c4 | (unique, 0x10000073, 1) = int_and((unique, 0x10000026, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000026, 1), (const, 0x1, 1) | inferred |
| 35 | 0x5b81c4 | (unique, 0x10000026, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000026, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 36 | 0x5b81c4 | (unique, 0x24300, 1) = cast((unique, 0x10000073, 1)) | (unique, 0x24300, 1) | (unique, 0x10000073, 1) | inferred |
| 37 | 0x5b81c8 | branch((ram, 0x5b81d0, 1)) |  | (ram, 0x5b81d0, 1) | inferred |
| 38 | 0x5b81cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x5b81d0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x24300, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x24300, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x5b81d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x5b81d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8154\n0x5b816c"]
    BB1["Block 1\n0x5b8170\n0x5b8180"]
    BB2["Block 2\n0x5b8184\n0x5b8190"]
    BB3["Block 3\n0x5b819c\n0x5b81a8"]
    BB4["Block 4\n0x5b81cc\n0x5b81cc"]
    BB5["Block 5\n0x5b81ac\n0x5b81c8"]
    BB6["Block 6\n0x5b8194\n0x5b8198"]
    BB7["Block 7\n0x5b81d0\n0x5b81d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8154 | 0x5b816c | 0 | 2 |
| 1 | 0x5b8170 | 0x5b8180 | 1 | 2 |
| 2 | 0x5b8184 | 0x5b8190 | 1 | 2 |
| 3 | 0x5b819c | 0x5b81a8 | 2 | 2 |
| 4 | 0x5b81cc | 0x5b81cc | 1 | 1 |
| 5 | 0x5b81ac | 0x5b81c8 | 1 | 1 |
| 6 | 0x5b8194 | 0x5b8198 | 2 | 1 |
| 7 | 0x5b81d0 | 0x5b81d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8154\n0x5b816f"]
    BB1["Block 1\n0x5b8170\n0x5b8183"]
    BB2["Block 2\n0x5b8184\n0x5b8193"]
    BB3["Block 3\n0x5b8194\n0x5b819b"]
    BB4["Block 4\n0x5b819c\n0x5b81ab"]
    BB5["Block 5\n0x5b81ac\n0x5b81cb"]
    BB6["Block 6\n0x5b81cc\n0x5b81cf"]
    BB7["Block 7\n0x5b81d0\n0x5b81db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b8154 | 0x5b816f | 7 |
| 1 | 0x5b8170 | 0x5b8183 | 5 |
| 2 | 0x5b8184 | 0x5b8193 | 4 |
| 3 | 0x5b8194 | 0x5b819b | 2 |
| 4 | 0x5b819c | 0x5b81ab | 4 |
| 5 | 0x5b81ac | 0x5b81cb | 8 |
| 6 | 0x5b81cc | 0x5b81cf | 1 |
| 7 | 0x5b81d0 | 0x5b81db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTargetingActive["IsTargetingActive"]
    IsTargetingActive_caller["IsTargetingActive"]
    IsTargetingActive_caller --> IsTargetingActive
    FindPlayerPed_callee["FindPlayerPed"]
    IsTargetingActive -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsTargetingActive -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsTargetingActive -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTargetingActive` | `CCamera` | `0x32ce70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b8168` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b8174` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b8188` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477e8` | — | — | DATA | No | Yes |
| `0x32ce7c` | CCamera::IsTargetingActive | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c10` | — | — | INDIRECTION | No | Yes |
| `0x8cd150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::IsTargetingActive | CCamera | WRITE | Yes | Yes |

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
