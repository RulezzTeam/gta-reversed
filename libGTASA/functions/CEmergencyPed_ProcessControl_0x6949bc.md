# Function: `ProcessControl`

> **Qualified Name:** `CEmergencyPed::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6949bc` |
| **Signature** | `void ProcessControl(CEmergencyPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEmergencyPed` |
| **Class** | `CEmergencyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6949bc` .. `0x694a2b` |

## Function Metadata

**Comment:**

EmergencyPed.cpp:37
DWARF DIE: d2c5ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CEmergencyPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6949bc
 * Qualified namespace: CEmergencyPed
 * Class / struct (namespace): CEmergencyPed
 * Signature: void ProcessControl(CEmergencyPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x31f920 | CPed
 * CALLEE: Update @ 0x31f310 | CWeapon
 * TYPE: CEmergencyPed * | CEmergencyPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EmergencyPed.cpp:37
   DWARF DIE: d2c5ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CEmergencyPed * this) */

void __thiscall CEmergencyPed::ProcessControl(CEmergencyPed *this)

{
  CPed::ProcessControl(&this->super_CPed);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  if ((((*(byte *)&(this->super_CPed).super_CPhysical.super_CEntity.m_nFlags >> 6 & 1) == 0) &&
      ((this->super_CPed).m_nPedState != PED_DEAD)) &&
     (CWeapon::Update((this->super_CPed).m_WeaponSlots + (this->super_CPed).m_nCurrentWeapon,
                      (CPed *)0x0), (this->super_CPed).m_nPedState != PED_DIE)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    CWeapon::Update((this->super_CPed).m_WeaponSlots + (this->super_CPed).m_nCurrentWeapon,
                    (CPed *)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6949cc` | **CALL** | `` | `(ram, 0x31f920, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 1 | `0x6949cc` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6949d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 3 | `0x6949d0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6949d0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6949d0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6949d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6949d0` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 8 | `0x6949d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x6949d4` | **CBRANCH** | `` | `(ram, 0x694a04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6949d4` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x6949d4` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x6949d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6949d8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6949d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6949dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6949e0` | **CBRANCH** | `` | `(ram, 0x694a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6949e4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6949e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6949e4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6949e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6949f0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6949f0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000005f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6949f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6949f4` | **CALL** | `` | `(ram, 0x31f310, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 25 | `0x6949f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6949f8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6949f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6949fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 29 | `0x694a00` | **CBRANCH** | `` | `(ram, 0x694a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x694a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x694a10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x694a10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x694a10` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x694a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x694a20` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x694a20` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000097, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x694a20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x694a28` | **CALL** | `` | `(ram, 0x31f310, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 39 | `0x694a28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 212 | 245 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEmergencyPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6949bc | — |
| block_1 | BlockNode | B1 | 0x6949d8 | — |
| block_2 | BlockNode | B2 | 0x6949e4 | — |
| block_3 | BlockNode | B3 | 0x694a10 | — |
| block_4 | BlockNode | B4 | 0x694a04 | — |
| stmt_0 | StmtNode | call | 0x6949cc | 0 |
| expr_1 | ExprNode | None (ram, 0x31f920, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6949cc | 1 |
| expr_3 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6949d0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6949d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6949d0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6949d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6949d0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6949d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000137, 8) (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6949d4 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6949d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x694a04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6949d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6949d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6949d8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6949d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6949d8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0x54c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6949dc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6949e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x694a04, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6949e4 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6949e4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6949e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6949e4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x8dc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6949f0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6949f0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000005f, 8), (const, 0x730, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6949f0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cf, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_48 | StmtNode | call | 0x6949f4 | 24 |
| expr_49 | ExprNode | None (ram, 0x31f310, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6949f8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6949f8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6949f8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x54c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6949fc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x694a00 | 29 |
| expr_59 | ExprNode | None (ram, 0x694a10, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | return | 0x694a0c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x694a10 | 31 |
| expr_63 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x694a10 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x694a10 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x694a10 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x8dc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x694a20 | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x694a20 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000097, 8), (const, 0x730, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x694a20 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_76 | StmtNode | call | 0x694a28 | 38 |
| expr_77 | ExprNode | None (ram, 0x31f310, 8), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x694a28 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6949cc | (ram, 0x31f920, 8)((unique, 0x1000012f, 8)) |  | (ram, 0x31f920, 8), (unique, 0x1000012f, 8) | inferred |
| 1 | 0x6949cc | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6949d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 3 | 0x6949d0 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6949d0 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6949d0 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6949d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6949d0 | (unique, 0x10000137, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000137, 8) | (unique, 0xbc00, 8) | inferred |
| 8 | 0x6949d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6949d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x694a04, 1) |  | (ram, 0x694a04, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x6949d4 | (unique, 0x10000023, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 11 | 0x6949d4 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 12 | 0x6949d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6949d8 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6949d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0x54c, 8) | inferred |
| 15 | 0x6949dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 16 | 0x6949e0 | if ((register, 0x108, 1)) goto (ram, 0x694a04, 1) |  | (ram, 0x694a04, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6949e4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6949e4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x6949e4 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6949e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x8dc, 8) | inferred |
| 21 | 0x6949f0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6949f0 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x730, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000005f, 8), (const, 0x730, 8) | inferred |
| 23 | 0x6949f0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6949f4 | (ram, 0x31f310, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31f310, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6949f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6949f8 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6949f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x54c, 8) | inferred |
| 28 | 0x6949fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 29 | 0x694a00 | if ((register, 0x108, 1)) goto (ram, 0x694a10, 1) |  | (ram, 0x694a10, 1), (register, 0x108, 1) | inferred |
| 30 | 0x694a0c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x694a10 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x694a10 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 33 | 0x694a10 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x694a10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x8dc, 8) | inferred |
| 35 | 0x694a20 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x694a20 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x730, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000097, 8), (const, 0x730, 8) | inferred |
| 37 | 0x694a20 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 38 | 0x694a28 | (ram, 0x31f310, 8)((unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x31f310, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 39 | 0x694a28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6949bc\n0x6949d4"]
    BB1["Block 1\n0x6949d8\n0x6949e0"]
    BB2["Block 2\n0x6949e4\n0x694a00"]
    BB3["Block 3\n0x694a10\n0x694a28"]
    BB4["Block 4\n0x694a04\n0x694a0c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6949bc | 0x6949d4 | 0 | 2 |
| 1 | 0x6949d8 | 0x6949e0 | 1 | 2 |
| 2 | 0x6949e4 | 0x694a00 | 1 | 2 |
| 3 | 0x694a10 | 0x694a28 | 1 | 0 |
| 4 | 0x694a04 | 0x694a0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6949bc\n0x6949d7"]
    BB1["Block 1\n0x6949d8\n0x6949e3"]
    BB2["Block 2\n0x6949e4\n0x694a03"]
    BB3["Block 3\n0x694a04\n0x694a0f"]
    BB4["Block 4\n0x694a10\n0x694a2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6949bc | 0x6949d7 | 7 |
| 1 | 0x6949d8 | 0x6949e3 | 3 |
| 2 | 0x6949e4 | 0x694a03 | 8 |
| 3 | 0x694a04 | 0x694a0f | 3 |
| 4 | 0x694a10 | 0x694a2b | 7 |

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
| parameter | this | CEmergencyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f920, 8) |
| call_arg | callee: (ram, 0x31f310, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    Update_callee["Update"]
    ProcessControl -->|"call"| Update_callee
    Update_callee["Update"]
    ProcessControl -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CPed` | `0x31f920` | `0x6949cc` | No | Yes | ProcessControl |
| `Update` | `CWeapon` | `0x31f310` | `0x6949f4` | No | Yes | Update |
| `Update` | `CWeapon` | `0x31f310` | `0x694a28` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca28` | — | — | INDIRECTION | No | Yes |
| `0x8e1d88` | — | — | DATA | No | Yes |
| `0x931e98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEmergencyPed::ProcessControl | CEmergencyPed | WRITE | Yes | Yes |

## Class Context: `CEmergencyPed`

```mermaid
classDiagram
    class CEmergencyPed {
        CPed super_CPed
        CEmergencyPed()
        CEmergencyPed()
        virtual ProcessControl()
        InRange()
        virtual ~CEmergencyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931e30`
