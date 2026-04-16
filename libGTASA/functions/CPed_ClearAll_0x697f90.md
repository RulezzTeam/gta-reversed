# Function: `ClearAll`

> **Qualified Name:** `CPed::ClearAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697f90` |
| **Signature** | `void ClearAll(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x697f90` .. `0x697fef` |

## Function Metadata

**Comment:**

Ped.cpp:2636
DWARF DIE: d52b7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearAll(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697f90
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ClearAll(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: ePedState | ePedState
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2636
   DWARF DIE: d52b7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearAll(CPed * this) */

void __thiscall CPed::ClearAll(CPed *this)

{
  ePedState eVar1;
  undefined8 uVar2;
  ulong uVar3;
  
                    /* Begin: inline bool IsPedInControl(CPed * this) */
  uVar3 = *(ulong *)&this->m_nPedFlags;
  uVar2 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
  eVar1 = this->m_nPedState;
  if ((uVar3 & 0x600) == 0) {
    if (eVar1 == PED_DIE) {
      return;
    }
    if (eVar1 == PED_ARRESTED) {
      return;
    }
  }
  else if (eVar1 != PED_DEAD) {
    return;
  }
                    /* Begin: inline void SetPedState(CPed * this, ePedState pedState) */
  this->m_nPedState = PED_NONE;
  this->m_eMoveState = PEDMOVE_NONE;
  *(ulong *)&this->m_nPedFlags = uVar3 & 0x7fffffefffffdfff | 0x2000;
  *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar2;
  (this->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x697f94` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000025, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x697f98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 4 | `0x697f98` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5 | `0x697f9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 6 | `0x697f9c` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x697fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x697fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x697fa4` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x600, 8)` | Bitwise AND |
| 10 | `0x697fa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x697fa8` | **CBRANCH** | `` | `(ram, 0x697fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x697fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 13 | `0x697fb0` | **CBRANCH** | `` | `(ram, 0x697fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x697fb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 15 | `0x697fbc` | **CBRANCH** | `` | `(ram, 0x697fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x697fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 17 | `0x697fc4` | **CBRANCH** | `` | `(ram, 0x697fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x697fd4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x7fffffefffffdfff, 8)` | Bitwise AND |
| 19 | `0x697fdc` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2000, 8)` | Bitwise OR |
| 20 | `0x697fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x697fe0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x697fe0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x697fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x697fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x4050, 8)` | Store value to memory address |
| 25 | `0x697fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4048, 8)` | Store value to memory address |
| 26 | `0x697fe4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x697fe4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x697fe4` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x697fe4` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 30 | `0x697fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x697fe8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x697fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x697fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x697fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x697fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x697fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 8) | ? | — | 15 | 43 | 28 |
| uVar2 | (register, 0x4048, 8) | ? | — | 17 | 60 | 43 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 19 | 80 | 61 |
| this | (register, 0x4000, 8) | ? | — | 134 | 150 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697f90 | — |
| block_1 | BlockNode | B1 | 0x697fb8 | — |
| block_2 | BlockNode | B2 | 0x697fec | — |
| block_3 | BlockNode | B3 | 0x697fc0 | — |
| block_4 | BlockNode | B4 | 0x697fec | — |
| block_5 | BlockNode | B5 | 0x697fac | — |
| block_6 | BlockNode | B6 | 0x697fec | — |
| block_7 | BlockNode | B7 | 0x697fc8 | — |
| stmt_0 | StmtNode | assignment | 0x697f90 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697f94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697f94 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000025, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x697f98 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x697f98 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x697f9c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x697f9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000095, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x697fa0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x697fa0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x697fa4 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x600, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x697fa8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x697fa8 | 11 |
| expr_23 | ExprNode | None (ram, 0x697fb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x697fac | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x697fb0 | 13 |
| expr_27 | ExprNode | None (ram, 0x697fc8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x697fb8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x697fbc | 15 |
| expr_31 | ExprNode | None (ram, 0x697fec, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x697fc0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x697fc4 | 17 |
| expr_35 | ExprNode | None (ram, 0x697fec, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x697fd4 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x7fffffefffffdfff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x697fdc | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x697fe0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x697fe0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x697fe0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_46 | StmtNode | store | 0x697fe0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x697fe4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x4050, 8) | — | — |
| stmt_50 | StmtNode | store | 0x697fe4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x697fe4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x697fe4 | 27 |
| expr_55 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x697fe4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x697fe4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x74100, 8) | — | — |
| stmt_60 | StmtNode | store | 0x697fe8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x697fe8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x697fe8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x180, 8) | — | — |
| stmt_66 | StmtNode | return | 0x697fec | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x697fec | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x697fec | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x697fec | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697f90 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x697f94 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x697f94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000025, 8), (const, 0x8, 8) | inferred |
| 3 | 0x697f98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 4 | 0x697f98 | (unique, 0x1000008d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008d, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x697f9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 6 | 0x697f9c | (unique, 0x10000095, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000095, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x697fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x697fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 9 | 0x697fa4 | (register, 0x4060, 8) = int_and((register, 0x4050, 8), (const, 0x600, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x600, 8) | inferred |
| 10 | 0x697fa8 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 11 | 0x697fa8 | if ((unique, 0x31600, 1)) goto (ram, 0x697fb8, 1) |  | (ram, 0x697fb8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x697fac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 13 | 0x697fb0 | if ((register, 0x108, 1)) goto (ram, 0x697fc8, 1) |  | (ram, 0x697fc8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x697fb8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 15 | 0x697fbc | if ((register, 0x108, 1)) goto (ram, 0x697fec, 1) |  | (ram, 0x697fec, 1), (register, 0x108, 1) | inferred |
| 16 | 0x697fc0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x697fc4 | if ((register, 0x108, 1)) goto (ram, 0x697fec, 1) |  | (ram, 0x697fec, 1), (register, 0x108, 1) | inferred |
| 18 | 0x697fd4 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x7fffffefffffdfff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x7fffffefffffdfff, 8) | inferred |
| 19 | 0x697fdc | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x2000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2000, 8) | inferred |
| 20 | 0x697fe0 | *((unique, 0x1000007d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 4) | exact |
| 21 | 0x697fe0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 22 | 0x697fe0 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 23 | 0x697fe0 | *((unique, 0x10000085, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 4) | exact |
| 24 | 0x697fe4 | *((unique, 0x1000009d, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (register, 0x4050, 8) | exact |
| 25 | 0x697fe4 | *((unique, 0x100000a5, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x4048, 8) | exact |
| 26 | 0x697fe4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 27 | 0x697fe4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 28 | 0x697fe4 | (unique, 0x1000009d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009d, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x697fe4 | (unique, 0x100000a5, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100000a5, 8) | (unique, 0x74100, 8) | inferred |
| 30 | 0x697fe8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x697fe8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x697fe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x180, 8) | inferred |
| 33 | 0x697fec | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x697fec | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x697fec | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x697fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x697f90\n0x697fa8"]
    BB1["Block 1\n0x697fb8\n0x697fbc"]
    BB2["Block 2\n0x697fec\n0x697fec"]
    BB3["Block 3\n0x697fc0\n0x697fc4"]
    BB4["Block 4\n0x697fec\n0x697fec"]
    BB5["Block 5\n0x697fac\n0x697fb0"]
    BB6["Block 6\n0x697fec\n0x697fec"]
    BB7["Block 7\n0x697fc8\n0x697fec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697f90 | 0x697fa8 | 0 | 2 |
| 1 | 0x697fb8 | 0x697fbc | 1 | 2 |
| 2 | 0x697fec | 0x697fec | 1 | 0 |
| 3 | 0x697fc0 | 0x697fc4 | 1 | 2 |
| 4 | 0x697fec | 0x697fec | 1 | 0 |
| 5 | 0x697fac | 0x697fb0 | 1 | 2 |
| 6 | 0x697fec | 0x697fec | 1 | 0 |
| 7 | 0x697fc8 | 0x697fec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x697f90\n0x697fab"]
    BB1["Block 1\n0x697fac\n0x697fb3"]
    BB2["Block 2\n0x697fb4\n0x697fb7"]
    BB3["Block 3\n0x697fb8\n0x697fbf"]
    BB4["Block 4\n0x697fc0\n0x697fc7"]
    BB5["Block 5\n0x697fc8\n0x697feb"]
    BB6["Block 6\n0x697fec\n0x697fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697f90 | 0x697fab | 7 |
| 1 | 0x697fac | 0x697fb3 | 2 |
| 2 | 0x697fb4 | 0x697fb7 | 1 |
| 3 | 0x697fb8 | 0x697fbf | 2 |
| 4 | 0x697fc0 | 0x697fc7 | 2 |
| 5 | 0x697fc8 | 0x697feb | 9 |
| 6 | 0x697fec | 0x697fef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAll["ClearAll"]
    ClearAll_caller["ClearAll"]
    ClearAll_caller --> ClearAll
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAll` | `CPed` | `0x32e840` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484d0` | — | — | DATA | No | Yes |
| `0x32e84c` | CPed::ClearAll | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cbe0` | — | — | INDIRECTION | No | Yes |
| `0x8e2470` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
