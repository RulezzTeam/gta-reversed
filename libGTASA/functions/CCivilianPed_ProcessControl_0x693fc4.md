# Function: `ProcessControl`

> **Qualified Name:** `CCivilianPed::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x693fc4` |
| **Signature** | `void ProcessControl(CCivilianPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCivilianPed` |
| **Class** | `CCivilianPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x693fc4` .. `0x694023` |

## Function Metadata

**Comment:**

CivilianPed.cpp:40
DWARF DIE: d19f5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CCivilianPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x693fc4
 * Qualified namespace: CCivilianPed
 * Class / struct (namespace): CCivilianPed
 * Signature: void ProcessControl(CCivilianPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x31f920 | CPed
 * CALLEE: Update @ 0x31f310 | CWeapon
 * TYPE: CCivilianPed * | CCivilianPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CivilianPed.cpp:40
   DWARF DIE: d19f5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CCivilianPed * this) */

void __thiscall CCivilianPed::ProcessControl(CCivilianPed *this)

{
  if ((((this->super_CPed).CharCreatedBy != '\x03') &&
      (CPed::ProcessControl(&this->super_CPed),
      (*(byte *)&(this->super_CPed).super_CPhysical.super_CEntity.m_nFlags >> 6 & 1) == 0)) &&
     ((this->super_CPed).m_nPedState != PED_DEAD)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    CWeapon::Update((this->super_CPed).m_WeaponSlots + (this->super_CPed).m_nCurrentWeapon,
                    &this->super_CPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x693fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x693fd4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x693fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x693fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 4 | `0x693fdc` | **CBRANCH** | `` | `(ram, 0x693ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x693fe4` | **CALL** | `` | `(ram, 0x31f920, 8), (unique, 0x100000d6, 8)` | Direct function call |
| 6 | `0x693fe4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x693fe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 8 | `0x693fe8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x693fe8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x693fe8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x693fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x693fe8` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13 | `0x693fec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x693fec` | **CBRANCH** | `` | `(ram, 0x693ffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x693fec` | **INT_RIGHT** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x693fec` | **INT_AND** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000001a, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x693ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x693ff0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x693ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x693ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 21 | `0x693ff8` | **CBRANCH** | `` | `(ram, 0x694008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x694004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x694008` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x694008` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x694008` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x694008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x694018` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x694018` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000066, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x694018` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x694020` | **CALL** | `` | `(ram, 0x31f310, 8), (unique, 0x23700, 8), (unique, 0x100000e6, 8)` | Direct function call |
| 31 | `0x694020` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x694020` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 173 | 198 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCivilianPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x693fc4 | — |
| block_1 | BlockNode | B1 | 0x693fe0 | — |
| block_2 | BlockNode | B2 | 0x693ff0 | — |
| block_3 | BlockNode | B3 | 0x694008 | — |
| block_4 | BlockNode | B4 | 0x693ffc | — |
| stmt_0 | StmtNode | load | 0x693fd4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x693fd4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x693fd4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0x548, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x693fd8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x693fdc | 4 |
| expr_9 | ExprNode | None (ram, 0x693ffc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x693fe4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31f920, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x693fe4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x693fe8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x693fe8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x693fe8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x693fe8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x693fe8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x693fe8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000de, 8) (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x693fec | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001b, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x693fec | 14 |
| expr_29 | ExprNode | None (ram, 0x693ffc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x693fec | 15 |
| expr_31 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x693fec | 16 |
| expr_33 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x1000001a, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x693ff0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x693ff0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x693ff0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x54c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x693ff4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x693ff8 | 21 |
| expr_43 | ExprNode | None (ram, 0x694008, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x694004 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x694008 | 23 |
| expr_47 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x694008 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x694008 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x694008 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x8dc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x694018 | 27 |
| expr_55 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x694018 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000066, 8), (const, 0x730, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x694018 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_60 | StmtNode | call | 0x694020 | 30 |
| expr_61 | ExprNode | None (ram, 0x31f310, 8), (unique, 0x23700, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_62 | StmtNode | return | 0x694020 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x694020 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x693fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x693fd4 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x693fd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0x548, 8) | inferred |
| 3 | 0x693fd8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 4 | 0x693fdc | if ((register, 0x108, 1)) goto (ram, 0x693ffc, 1) |  | (ram, 0x693ffc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x693fe4 | (ram, 0x31f920, 8)((unique, 0x100000d6, 8)) |  | (ram, 0x31f920, 8), (unique, 0x100000d6, 8) | inferred |
| 6 | 0x693fe4 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x693fe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 8 | 0x693fe8 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x693fe8 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x693fe8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x693fe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x28, 8) | inferred |
| 12 | 0x693fe8 | (unique, 0x100000de, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000de, 8) | (unique, 0xbc00, 8) | inferred |
| 13 | 0x693fec | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001b, 1), (const, 0x0, 1) | inferred |
| 14 | 0x693fec | if ((unique, 0x30c00, 1)) goto (ram, 0x693ffc, 1) |  | (ram, 0x693ffc, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x693fec | (unique, 0x1000001a, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 16 | 0x693fec | (unique, 0x1000001b, 1) = int_and((unique, 0x1000001a, 1), (const, 0x1, 1)) | (unique, 0x1000001b, 1) | (unique, 0x1000001a, 1), (const, 0x1, 1) | inferred |
| 17 | 0x693ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x693ff0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x693ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x54c, 8) | inferred |
| 20 | 0x693ff4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 21 | 0x693ff8 | if ((register, 0x108, 1)) goto (ram, 0x694008, 1) |  | (ram, 0x694008, 1), (register, 0x108, 1) | inferred |
| 22 | 0x694004 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x694008 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x694008 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 25 | 0x694008 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x694008 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x8dc, 8) | inferred |
| 27 | 0x694018 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x694018 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x730, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000066, 8), (const, 0x730, 8) | inferred |
| 29 | 0x694018 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x694020 | (ram, 0x31f310, 8)((unique, 0x23700, 8), (unique, 0x100000e6, 8)) |  | (ram, 0x31f310, 8), (unique, 0x23700, 8), (unique, 0x100000e6, 8) | inferred |
| 31 | 0x694020 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x694020 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x693fc4\n0x693fdc"]
    BB1["Block 1\n0x693fe0\n0x693fec"]
    BB2["Block 2\n0x693ff0\n0x693ff8"]
    BB3["Block 3\n0x694008\n0x694020"]
    BB4["Block 4\n0x693ffc\n0x694004"]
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
| 0 | 0x693fc4 | 0x693fdc | 0 | 2 |
| 1 | 0x693fe0 | 0x693fec | 1 | 2 |
| 2 | 0x693ff0 | 0x693ff8 | 1 | 2 |
| 3 | 0x694008 | 0x694020 | 1 | 0 |
| 4 | 0x693ffc | 0x694004 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x693fc4\n0x693fdf"]
    BB1["Block 1\n0x693fe0\n0x693fef"]
    BB2["Block 2\n0x693ff0\n0x693ffb"]
    BB3["Block 3\n0x693ffc\n0x694007"]
    BB4["Block 4\n0x694008\n0x694023"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x693fc4 | 0x693fdf | 7 |
| 1 | 0x693fe0 | 0x693fef | 4 |
| 2 | 0x693ff0 | 0x693ffb | 3 |
| 3 | 0x693ffc | 0x694007 | 3 |
| 4 | 0x694008 | 0x694023 | 7 |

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
| parameter | this | CCivilianPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f920, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CPed` | `0x31f920` | `0x693fe4` | No | Yes | ProcessControl |
| `Update` | `CWeapon` | `0x31f310` | `0x694020` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c9c0` | — | — | INDIRECTION | No | Yes |
| `0x8e1be8` | — | — | DATA | No | Yes |
| `0x931c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCivilianPed::ProcessControl | CCivilianPed | WRITE | Yes | Yes |

## Class Context: `CCivilianPed`

```mermaid
classDiagram
    class CCivilianPed {
        CPed super_CPed
        CCivilianPed()
        CCivilianPed()
        virtual ~CCivilianPed()
        virtual ~CCivilianPed()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931b98`
