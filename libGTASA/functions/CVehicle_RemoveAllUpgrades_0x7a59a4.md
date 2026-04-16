# Function: `RemoveAllUpgrades`

> **Qualified Name:** `CVehicle::RemoveAllUpgrades`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a59a4` |
| **Signature** | `void RemoveAllUpgrades(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7a59a4` .. `0x7a59f3` |

## Function Metadata

**Comment:**

Vehicle.cpp:8422
DWARF DIE: 11ba919
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveAllUpgrades(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a59a4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemoveAllUpgrades(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8422
   DWARF DIE: 11ba919
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveAllUpgrades(CVehicle * this) */

void __thiscall CVehicle::RemoveAllUpgrades(CVehicle *this)

{
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,RemoveAllUpgradesCB,
             (void *)0x0);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[0xc] = -1;
  this->m_upgrades[0xd] = -1;
  this->m_upgrades[0xe] = -1;
  this->m_upgrades[8] = -1;
  this->m_upgrades[9] = -1;
  this->m_upgrades[10] = -1;
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[4] = -1;
  this->m_upgrades[5] = -1;
  this->m_upgrades[6] = -1;
  this->m_upgrades[7] = -1;
  this->m_upgrades[0] = -1;
  this->m_upgrades[1] = -1;
  this->m_upgrades[2] = -1;
  this->m_upgrades[3] = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a59b8` | **LOAD** | `(unique, 0x10000189, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a59b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a59b8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a59b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a59b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 5 | `0x7a59c4` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 6 | `0x7a59c4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7b0f34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a59d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0xffff, 2)` | Store value to memory address |
| 8 | `0x7a59d8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a59d8` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7a59d8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a59d8` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7a59d8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a59d8` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7a59d8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a59d8` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7a59d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 17 | `0x7a59d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 18 | `0x7a59d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x7a59dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x7a59dc` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a59dc` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7a59dc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a59dc` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7a59dc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a59dc` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7a59dc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a59dc` | **PTRADD** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7a59dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 29 | `0x7a59dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x7a59dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0xffff, 2)` | Store value to memory address |
| 31 | `0x7a59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0xffff, 2)` | Store value to memory address |
| 32 | `0x7a59e0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a59e0` | **PTRADD** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7a59e0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a59e0` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7a59e0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a59e0` | **PTRADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7a59e0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a59e0` | **PTRADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7a59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0xffff, 2)` | Store value to memory address |
| 41 | `0x7a59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0xffff, 2)` | Store value to memory address |
| 42 | `0x7a59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xffff, 2)` | Store value to memory address |
| 43 | `0x7a59e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0xffff, 2)` | Store value to memory address |
| 44 | `0x7a59e4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a59e4` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7a59e4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a59e4` | **PTRADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7a59e4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a59e4` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7a59e4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a59e4` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7a59e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0xffff, 2)` | Store value to memory address |
| 53 | `0x7a59e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xffff, 2)` | Store value to memory address |
| 54 | `0x7a59e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffff, 2)` | Store value to memory address |
| 55 | `0x7a59f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 137 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 17

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a59a4 | — |
| stmt_0 | StmtNode | load | 0x7a59b8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000189, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a59b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a59b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a59b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a59b8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000189, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7a59c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (con... | — | — |
| stmt_12 | StmtNode | assignment | 0x7a59c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7b0f34, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7a59d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a59d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a59d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x7a59d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a59d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x7a59d8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a59d8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | assignment | 0x7a59d8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a59d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_32 | StmtNode | store | 0x7a59d8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0xffff, 2) | — | — |
| stmt_34 | StmtNode | store | 0x7a59d8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | store | 0x7a59d8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | store | 0x7a59dc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a59dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a59dc | 21 |
| expr_43 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x7a59dc | 22 |
| expr_45 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a59dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x7a59dc | 24 |
| expr_49 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a59dc | 25 |
| expr_51 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_52 | StmtNode | assignment | 0x7a59dc | 26 |
| expr_53 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a59dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | store | 0x7a59dc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | store | 0x7a59dc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | store | 0x7a59dc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | store | 0x7a59e0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a59e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a59e0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a59e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a59e0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_72 | StmtNode | assignment | 0x7a59e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a59e0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x7a59e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a59e0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | store | 0x7a59e0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | store | 0x7a59e0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | store | 0x7a59e0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | store | 0x7a59e4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a59e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a59e4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x7a59e4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a59e4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x7a59e4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a59e4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_100 | StmtNode | assignment | 0x7a59e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a59e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_104 | StmtNode | store | 0x7a59e4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | store | 0x7a59e4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | store | 0x7a59e4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | return | 0x7a59f0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a59b8 | (unique, 0x10000189, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000189, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a59b8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a59b8 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a59b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7a59b8 | (register, 0x4000, 8) = cast((unique, 0x10000189, 8)) | (register, 0x4000, 8) | (unique, 0x10000189, 8) | inferred |
| 5 | 0x7a59c4 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 6 | 0x7a59c4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0f34, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7b0f34, 8) | inferred |
| 7 | 0x7a59d8 | *((unique, 0x10000091, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0xffff, 2) | exact |
| 8 | 0x7a59d8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 9 | 0x7a59d8 | (unique, 0x10000091, 8) = ptradd((unique, 0x10000089, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 10 | 0x7a59d8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 11 | 0x7a59d8 | (unique, 0x100000a1, 8) = ptradd((unique, 0x10000099, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 12 | 0x7a59d8 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 13 | 0x7a59d8 | (unique, 0x100000b1, 8) = ptradd((unique, 0x100000a9, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 14 | 0x7a59d8 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 15 | 0x7a59d8 | (unique, 0x100000c1, 8) = ptradd((unique, 0x100000b9, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 16 | 0x7a59d8 | *((unique, 0x100000a1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0xffff, 2) | exact |
| 17 | 0x7a59d8 | *((unique, 0x100000b1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0xffff, 2) | exact |
| 18 | 0x7a59d8 | *((unique, 0x100000c1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0xffff, 2) | exact |
| 19 | 0x7a59dc | *((unique, 0x100000d1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffff, 2) | exact |
| 20 | 0x7a59dc | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 21 | 0x7a59dc | (unique, 0x100000d1, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7a59dc | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 23 | 0x7a59dc | (unique, 0x100000e1, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 24 | 0x7a59dc | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 25 | 0x7a59dc | (unique, 0x100000f1, 8) = ptradd((unique, 0x100000e9, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7a59dc | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 27 | 0x7a59dc | (unique, 0x10000101, 8) = ptradd((unique, 0x100000f9, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 28 | 0x7a59dc | *((unique, 0x100000e1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0xffff, 2) | exact |
| 29 | 0x7a59dc | *((unique, 0x100000f1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0xffff, 2) | exact |
| 30 | 0x7a59dc | *((unique, 0x10000101, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0xffff, 2) | exact |
| 31 | 0x7a59e0 | *((unique, 0x10000111, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0xffff, 2) | exact |
| 32 | 0x7a59e0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 33 | 0x7a59e0 | (unique, 0x10000111, 8) = ptradd((unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7a59e0 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 35 | 0x7a59e0 | (unique, 0x10000121, 8) = ptradd((unique, 0x10000119, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7a59e0 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 37 | 0x7a59e0 | (unique, 0x10000131, 8) = ptradd((unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 38 | 0x7a59e0 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 39 | 0x7a59e0 | (unique, 0x10000141, 8) = ptradd((unique, 0x10000139, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 40 | 0x7a59e0 | *((unique, 0x10000121, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0xffff, 2) | exact |
| 41 | 0x7a59e0 | *((unique, 0x10000131, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0xffff, 2) | exact |
| 42 | 0x7a59e0 | *((unique, 0x10000141, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xffff, 2) | exact |
| 43 | 0x7a59e4 | *((unique, 0x10000151, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0xffff, 2) | exact |
| 44 | 0x7a59e4 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 45 | 0x7a59e4 | (unique, 0x10000151, 8) = ptradd((unique, 0x10000149, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 46 | 0x7a59e4 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 47 | 0x7a59e4 | (unique, 0x10000161, 8) = ptradd((unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 48 | 0x7a59e4 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 49 | 0x7a59e4 | (unique, 0x10000171, 8) = ptradd((unique, 0x10000169, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 50 | 0x7a59e4 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 51 | 0x7a59e4 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 52 | 0x7a59e4 | *((unique, 0x10000161, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0xffff, 2) | exact |
| 53 | 0x7a59e4 | *((unique, 0x10000171, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xffff, 2) | exact |
| 54 | 0x7a59e4 | *((unique, 0x10000181, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (const, 0xffff, 2) | exact |
| 55 | 0x7a59f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a59a4\n0x7a59f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a59a4 | 0x7a59f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a59a4\n0x7a59f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a59a4 | 0x7a59f3 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllUpgrades["RemoveAllUpgrades"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RemoveAllUpgrades -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7a59c4` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8857b8` | — | — | INDIRECTION | No | Yes |
| `0x906760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::RemoveAllUpgrades | CVehicle | WRITE | Yes | Yes |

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
