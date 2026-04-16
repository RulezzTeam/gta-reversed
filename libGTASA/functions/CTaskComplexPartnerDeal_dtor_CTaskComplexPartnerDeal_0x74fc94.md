# Function: `~CTaskComplexPartnerDeal`

> **Qualified Name:** `CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fc94` |
| **Signature** | `void ~CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerDeal` |
| **Class** | `CTaskComplexPartnerDeal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x74fc94` .. `0x74fceb` |

## Function Metadata

**Comment:**

TaskPartner.cpp:688
DWARF DIE: 10191ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fc94
 * Qualified namespace: CTaskComplexPartnerDeal
 * Class / struct (namespace): CTaskComplexPartnerDeal
 * Signature: void ~CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (unique, 0x100000a5, 8) | (global)
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexPartnerDeal * | CTaskComplexPartnerDeal
 * TYPE: undefined * * | undefined
 * TYPE: CPed * | CPed
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:688
   DWARF DIE: 10191ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this) */

void __thiscall CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal(CTaskComplexPartnerDeal *this)

{
  CPed *this_00;
  CPed **ppAddress;
  undefined **ppuVar1;
  
                    /* Begin: inline void ~CTaskComplexPartner(CTaskComplexPartner * this) */
  ppuVar1 = &PTR__CTaskComplexPartner_0093a800;
  (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  ppAddress = &(this->super_CTaskComplexPartner).m_pPartner;
  this_00 = *ppAddress;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
    ppuVar1 = (this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask;
  }
  (*(code *)ppuVar1[0xe])(this);
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74fcb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x74fcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x1000008d, 8)` | Store value to memory address |
| 2 | `0x74fcb4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74fcb4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74fcb4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74fcb4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74fcb4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74fcb4` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 8 | `0x74fcb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x74fcb8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74fcb8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000035, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74fcbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x74fcbc` | **CBRANCH** | `` | `(ram, 0x74fcc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x74fcc0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000095, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 14 | `0x74fcc0` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x74fcc0` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x74fcc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 17 | `0x74fcc4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74fcc4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74fcc4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74fcc4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74fcc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x74fcc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x74fcc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x74fcd0` | **CALLIND** | `` | `(unique, 0x100000a5, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x74fcd0` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 26 | `0x74fcd8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 27 | `0x74fcd8` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x74fce8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x74fce8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 146 | 103 |
| ppuVar1 | (unique, 0x23700, 8) | ? | — | 24 | 111 | 87 |
| ppuVar1 | (register, 0x4040, 8) | ? | — | 111 | 137 | 26 |
| ppuVar1 | (register, 0x4040, 8) | ? | — | 37 | 111 | 74 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 143 | 112 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 144 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerDeal * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppuVar1 | (register, 0x4040, 8) | 0x74fcc8 | PTRADD@0x74fcc8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fc94 | — |
| block_1 | BlockNode | B1 | 0x74fcc0 | — |
| block_2 | BlockNode | B2 | 0x74fcc8 | — |
| stmt_0 | StmtNode | assignment | 0x74fcb0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_2 | StmtNode | store | 0x74fcb4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74fcb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74fcb4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74fcb4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74fcb4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74fcb4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74fcb4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_16 | StmtNode | load | 0x74fcb8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74fcb8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74fcb8 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (unique, 0x10000035, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74fcbc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x74fcbc | 12 |
| expr_25 | ExprNode | None (ram, 0x74fcc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x74fcc0 | 13 |
| expr_27 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000095, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74fcc0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74fcc0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x74fcc4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74fcc4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74fcc4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74fcc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74fcc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x74fcc8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74fcc8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74fcc8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x74fcd0 | 24 |
| expr_49 | ExprNode | None (unique, 0x100000a5, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74fcd0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | call | 0x74fcd8 | 26 |
| expr_53 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74fcd8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x74fce8 | 28 |
| expr_57 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x74fce8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74fcb0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 1 | 0x74fcb4 | *((unique, 0x1000007d, 8)) = (unique, 0x1000008d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x1000008d, 8) | exact |
| 2 | 0x74fcb4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 3 | 0x74fcb4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74fcb4 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74fcb4 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74fcb4 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74fcb4 | (unique, 0x1000008d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000025, 8) | inferred |
| 8 | 0x74fcb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x74fcb8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74fcb8 | (register, 0x4008, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x10000035, 8), (const, 0x48, 8) | inferred |
| 11 | 0x74fcbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74fcbc | if ((unique, 0x31600, 1)) goto (ram, 0x74fcc8, 1) |  | (ram, 0x74fcc8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x74fcc0 | (ram, 0x32e120, 8)((unique, 0x10000095, 8), (unique, 0x1000009d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000095, 8), (unique, 0x1000009d, 8) | inferred |
| 14 | 0x74fcc0 | (unique, 0x10000095, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x74fcc0 | (unique, 0x1000009d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x74fcc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 17 | 0x74fcc4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74fcc4 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 19 | 0x74fcc4 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74fcc4 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74fcc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x74fcc8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x74fcc8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 24 | 0x74fcd0 | (unique, 0x100000a5, 8)((register, 0x4000, 8)) |  | (unique, 0x100000a5, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x74fcd0 | (unique, 0x100000a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x74fcd8 | (ram, 0x31e360, 8)((unique, 0x100000ad, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000ad, 8) | inferred |
| 27 | 0x74fcd8 | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x74fce8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x74fce8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74fc94\n0x74fcbc"]
    BB1["Block 1\n0x74fcc0\n0x74fcc4"]
    BB2["Block 2\n0x74fcc8\n0x74fce8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fc94 | 0x74fcbc | 0 | 2 |
| 1 | 0x74fcc0 | 0x74fcc4 | 1 | 1 |
| 2 | 0x74fcc8 | 0x74fce8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74fc94\n0x74fcbf"]
    BB1["Block 1\n0x74fcc0\n0x74fcc7"]
    BB2["Block 2\n0x74fcc8\n0x74fceb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74fc94 | 0x74fcbf | 11 |
| 1 | 0x74fcc0 | 0x74fcc7 | 2 |
| 2 | 0x74fcc8 | 0x74fceb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerDeal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007d, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (unique, 0x100000a5, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexPartnerDeal["~CTaskComplexPartnerDeal"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexPartnerDeal -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    _CTaskComplexPartnerDeal --->|"indirect"| None_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexPartnerDeal -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexPartnerDeal -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x74fcc0` | No | Yes | CleanUpOldReference |
| `(unique, 0x100000a5, 8)` | `—` | `(unique, 0x100000a5, 8)` | `0x74fcd0` | Yes | No |  |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x74fcd8` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x74fce8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839c0` | — | — | INDIRECTION | No | Yes |
| `0x8fe758` | — | — | DATA | No | Yes |
| `0x93a898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerDeal`

```mermaid
classDiagram
    class CTaskComplexPartnerDeal {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerDeal()
        CTaskComplexPartnerDeal()
        virtual ~CTaskComplexPartnerDeal()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a880`
