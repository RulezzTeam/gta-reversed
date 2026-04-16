# Function: `ClearSimButtonPressCheckers`

> **Qualified Name:** `CControllerConfigManager::ClearSimButtonPressCheckers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7a14` |
| **Signature** | `void ClearSimButtonPressCheckers(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5c7a14` .. `0x5c7a1f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:2173
DWARF DIE: 9966a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearSimButtonPressCheckers(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7a14
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void ClearSimButtonPressCheckers(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:2173
   DWARF DIE: 9966a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearSimButtonPressCheckers(CControllerConfigManager * this) */

void __thiscall
CControllerConfigManager::ClearSimButtonPressCheckers(CControllerConfigManager *this)

{
                    /* Unresolved local var: int ArrToEnter@[???] */
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[0] = false;
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[1] = false;
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[2] = false;
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[3] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[0] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[1] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[2] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[3] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[0] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[1] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[2] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[3] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[0] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[1] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[2] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[3] = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x4fd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c7a18` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5c7a18` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c7a18` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5c7a18` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c7a18` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5c7a18` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x4fd0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c7a18` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5c7a18` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c7a18` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5c7a18` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c7a18` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5c7a18` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5c7a18` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x4fd4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c7a18` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x5c7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5c7a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 14 | 51 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7a14 | — |
| stmt_0 | StmtNode | store | 0x5c7a18 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | store | 0x5c7a18 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7a18 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x4fd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7a18 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7a18 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x4fd8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7a18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7a18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x4fd8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7a18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7a18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x4fd8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7a18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7a18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x4fdc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c7a18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x5c7a18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x4fdc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7a18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c7a18 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x4fdc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c7a18 | 15 |
| expr_31 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x5c7a18 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x4fdc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c7a18 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | store | 0x5c7a18 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x5c7a18 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5c7a18 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x5c7a18 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x5c7a18 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x5c7a18 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5c7a18 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7a18 | 25 |
| expr_51 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7a18 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7a18 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c7a18 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x5c7a18 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c7a18 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7a18 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x4fd0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7a18 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7a18 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7a18 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x5c7a18 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c7a18 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x5c7a18 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c7a18 | 38 |
| expr_77 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x5c7a18 | 39 |
| expr_79 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x4fd4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c7a18 | 40 |
| expr_81 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | store | 0x5c7a18 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x5c7a18 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5c7a18 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5c7a18 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x5c7a18 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5c7a18 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x5c7a18 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5c7a1c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7a18 | *((unique, 0x10000020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | exact |
| 1 | 0x5c7a18 | *((unique, 0x100000a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | exact |
| 2 | 0x5c7a18 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 3 | 0x5c7a18 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000018, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 4 | 0x5c7a18 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 5 | 0x5c7a18 | (unique, 0x10000030, 8) = ptradd((unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5c7a18 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 7 | 0x5c7a18 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5c7a18 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd8, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x4fd8, 8) | inferred |
| 9 | 0x5c7a18 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 10 | 0x5c7a18 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 11 | 0x5c7a18 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 12 | 0x5c7a18 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 13 | 0x5c7a18 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x5c7a18 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 15 | 0x5c7a18 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5c7a18 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 17 | 0x5c7a18 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5c7a18 | *((unique, 0x10000030, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | exact |
| 19 | 0x5c7a18 | *((unique, 0x10000040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 1) | exact |
| 20 | 0x5c7a18 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 21 | 0x5c7a18 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 22 | 0x5c7a18 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 23 | 0x5c7a18 | *((unique, 0x10000080, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | exact |
| 24 | 0x5c7a18 | *((unique, 0x10000090, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | exact |
| 25 | 0x5c7a18 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 26 | 0x5c7a18 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5c7a18 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 28 | 0x5c7a18 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5c7a18 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 30 | 0x5c7a18 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x5c7a18 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x4fd0, 8) | inferred |
| 32 | 0x5c7a18 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5c7a18 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 34 | 0x5c7a18 | (unique, 0x100000e0, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 35 | 0x5c7a18 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 36 | 0x5c7a18 | (unique, 0x100000f0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 37 | 0x5c7a18 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 38 | 0x5c7a18 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5c7a18 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fd4, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x4fd4, 8) | inferred |
| 40 | 0x5c7a18 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 41 | 0x5c7a18 | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 42 | 0x5c7a18 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 43 | 0x5c7a18 | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 44 | 0x5c7a18 | *((unique, 0x100000e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | exact |
| 45 | 0x5c7a18 | *((unique, 0x100000f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | exact |
| 46 | 0x5c7a18 | *((unique, 0x10000100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | exact |
| 47 | 0x5c7a18 | *((unique, 0x10000110, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | exact |
| 48 | 0x5c7a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7a14\n0x5c7a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7a14 | 0x5c7a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7a14\n0x5c7a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7a14 | 0x5c7a1f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSimButtonPressCheckers["ClearSimButtonPressCheckers"]
    ClearSimButtonPressCheckers_caller["ClearSimButtonPressCheckers"]
    ClearSimButtonPressCheckers_caller --> ClearSimButtonPressCheckers
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSimButtonPressCheckers` | `CControllerConfigManager` | `0x32dbc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e90` | — | — | DATA | No | Yes |
| `0x32dbcc` | CControllerConfigManager::ClearSimButtonPressCheckers | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x8780d8` | — | — | INDIRECTION | No | Yes |
| `0x8ce418` | — | — | DATA | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

