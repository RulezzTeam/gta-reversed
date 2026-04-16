# Function: `AffectsPed`

> **Qualified Name:** `CEventEscalator::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bfb0` |
| **Signature** | `bool AffectsPed(CEventEscalator * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEscalator` |
| **Class** | `CEventEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x54bfb0` .. `0x54c027` |

## Function Metadata

**Comment:**

Events.cpp:7407
DWARF DIE: 7c0c22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventEscalator * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bfb0
 * Qualified namespace: CEventEscalator
 * Class / struct (namespace): CEventEscalator
 * Signature: bool AffectsPed(CEventEscalator * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventEscalator * | CEventEscalator
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7407
   DWARF DIE: 7c0c22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventEscalator * this, CPed * pPed) */

bool __thiscall CEventEscalator::AffectsPed(CEventEscalator *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = CPed::IsAlive(pPed);
  if (((!bVar1) || (bVar1 = CPed::IsPlayer(pPed), bVar1)) ||
     (pPed->m_pEntityStandingOn == (CEntity *)0x0)) {
    bVar1 = false;
  }
  else {
    uVar2 = (uint)pPed->m_pEntityStandingOn->m_nModelIndex;
    if (uVar2 == MI_ESCALATORSTEP) {
      bVar1 = true;
    }
    else {
      bVar1 = uVar2 == MI_ESCALATORSTEP8;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bfc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54bfc4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x54bfc4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x54bfc8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x54bfc8` | **CBRANCH** | `` | `(ram, 0x54c000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54bfd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x54bfd0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x54bfd0` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x54bfd4` | **CBRANCH** | `` | `(ram, 0x54c000, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54bfd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54bfd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54bfdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x54bfdc` | **CBRANCH** | `` | `(ram, 0x54c000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x54bfe4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x54bfe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54bff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 16 | `0x54bff0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x54bff0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986290, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x54bff4` | **CBRANCH** | `` | `(ram, 0x54c010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54bff8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x54bffc` | **BRANCH** | `` | `(ram, 0x54c004, 1)` | Unconditional jump to target address |
| 21 | `0x54c000` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x54c000` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54c000` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54c004` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54c004` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x54c004` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x54c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x54c00c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 29 | `0x54c00c` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |
| 30 | `0x54c00c` | **COPY** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2)` | Direct copy/assignment of a value |
| 31 | `0x54c01c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 32 | `0x54c01c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986292, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x54c024` | **BRANCH** | `` | `(ram, 0x54c004, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | ? | — | 50 | 169 | 119 |
| bVar1 | (register, 0x108, 1) | ? | — | 80 | 210 | 130 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 22 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 27 | 32 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 150 | 210 | 60 |
| bVar1 | (register, 0x4000, 1) | ? | — | 207 | 210 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 209 | 210 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 225 | 206 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventEscalator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54c004 | COPY@0x54c00c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bfb0 | — |
| block_1 | BlockNode | B1 | 0x54bfcc | — |
| block_2 | BlockNode | B2 | 0x54bfd8 | — |
| block_3 | BlockNode | B3 | 0x54c000 | — |
| block_4 | BlockNode | B4 | 0x54bfe0 | — |
| block_5 | BlockNode | B5 | 0x54c010 | — |
| block_6 | BlockNode | B6 | 0x54bff8 | — |
| block_7 | BlockNode | B7 | 0x54c004 | — |
| stmt_0 | StmtNode | call | 0x54bfc4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54bfc4 | 1 |
| expr_3 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54bfc4 | 2 |
| expr_5 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x54bfc8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x54bfc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x54c000, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x54bfd0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54bfd0 | 6 |
| expr_13 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54bfd0 | 7 |
| expr_15 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x54bfd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x54c000, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x54bfd8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54bfd8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54bfdc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x54bfdc | 12 |
| expr_25 | ExprNode | None (ram, 0x54c000, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x54bfe4 | 13 |
| expr_27 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54bfe4 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54bff0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54bff0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x54bff0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (ram, 0x986290, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x54bff4 | 18 |
| expr_37 | ExprNode | None (ram, 0x54c010, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54bff8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x54bffc | 20 |
| expr_41 | ExprNode | None (ram, 0x54c004, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x54c000 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c000 | 22 |
| expr_45 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c000 | 23 |
| expr_47 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c004 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1), (register,... | — | — |
| stmt_50 | StmtNode | assignment | 0x54c004 | 25 |
| expr_51 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c004 | 26 |
| expr_53 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | — | — |
| stmt_54 | StmtNode | return | 0x54c00c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c00c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x54c00c | 29 |
| expr_59 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c00c | 30 |
| expr_61 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x54c01c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c01c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (ram, 0x986292, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x54c024 | 33 |
| expr_67 | ExprNode | None (ram, 0x54c004, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bfc4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54bfc4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x13, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x13, 4) | inferred |
| 2 | 0x54bfc4 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x13, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x13, 4) | inferred |
| 3 | 0x54bfc8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x54bfc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54c000, 1) |  | (ram, 0x54c000, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x54bfd0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x54bfd0 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1b, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1b, 4) | inferred |
| 7 | 0x54bfd0 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x1b, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x1b, 4) | inferred |
| 8 | 0x54bfd4 | if ((register, 0x4000, 1)) goto (ram, 0x54c000, 1) |  | (ram, 0x54c000, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x54bfd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54bfd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 11 | 0x54bfdc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54bfdc | if ((unique, 0x31600, 1)) goto (ram, 0x54c000, 1) |  | (ram, 0x54c000, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x54bfe4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x54bfe4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 15 | 0x54bff0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x54bff0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x54bff0 | (register, 0x4048, 4) = int_zext((ram, 0x986290, 2)) | (register, 0x4048, 4) | (ram, 0x986290, 2) | inferred |
| 18 | 0x54bff4 | if ((register, 0x108, 1)) goto (ram, 0x54c010, 1) |  | (ram, 0x54c010, 1), (register, 0x108, 1) | inferred |
| 19 | 0x54bff8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x54bffc | branch((ram, 0x54c004, 1)) |  | (ram, 0x54c004, 1) | inferred |
| 21 | 0x54c000 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x54c000 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 23 | 0x54c000 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 24 | 0x54c004 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x54c004 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 26 | 0x54c004 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 27 | 0x54c00c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x54c00c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x54c00c | (ram, 0x986290, 2) = copy((ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2) | inferred |
| 30 | 0x54c00c | (ram, 0x986292, 2) = copy((ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2) | inferred |
| 31 | 0x54c01c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 32 | 0x54c01c | (register, 0x4048, 4) = int_zext((ram, 0x986292, 2)) | (register, 0x4048, 4) | (ram, 0x986292, 2) | inferred |
| 33 | 0x54c024 | branch((ram, 0x54c004, 1)) |  | (ram, 0x54c004, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x54bfb0\n0x54bfc8"]
    BB1["Block 1\n0x54bfcc\n0x54bfd4"]
    BB2["Block 2\n0x54bfd8\n0x54bfdc"]
    BB3["Block 3\n0x54c000\n0x54c000"]
    BB4["Block 4\n0x54bfe0\n0x54bff4"]
    BB5["Block 5\n0x54c010\n0x54c024"]
    BB6["Block 6\n0x54bff8\n0x54bffc"]
    BB7["Block 7\n0x54c004\n0x54c00c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bfb0 | 0x54bfc8 | 0 | 2 |
| 1 | 0x54bfcc | 0x54bfd4 | 1 | 2 |
| 2 | 0x54bfd8 | 0x54bfdc | 1 | 2 |
| 3 | 0x54c000 | 0x54c000 | 3 | 1 |
| 4 | 0x54bfe0 | 0x54bff4 | 1 | 2 |
| 5 | 0x54c010 | 0x54c024 | 1 | 1 |
| 6 | 0x54bff8 | 0x54bffc | 1 | 1 |
| 7 | 0x54c004 | 0x54c00c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x54bfb0\n0x54bfcb"]
    BB1["Block 1\n0x54bfcc\n0x54bfd7"]
    BB2["Block 2\n0x54bfd8\n0x54bfdf"]
    BB3["Block 3\n0x54bfe0\n0x54bff7"]
    BB4["Block 4\n0x54bff8\n0x54bfff"]
    BB5["Block 5\n0x54c000\n0x54c003"]
    BB6["Block 6\n0x54c004\n0x54c00f"]
    BB7["Block 7\n0x54c010\n0x54c027"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bfb0 | 0x54bfcb | 7 |
| 1 | 0x54bfcc | 0x54bfd7 | 3 |
| 2 | 0x54bfd8 | 0x54bfdf | 2 |
| 3 | 0x54bfe0 | 0x54bff7 | 6 |
| 4 | 0x54bff8 | 0x54bfff | 2 |
| 5 | 0x54c000 | 0x54c003 | 1 |
| 6 | 0x54c004 | 0x54c00f | 3 |
| 7 | 0x54c010 | 0x54c027 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventEscalator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x54bfc4` | No | Yes | IsAlive |
| `IsPlayer` | `CPed` | `0x328750` | `0x54bfd0` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874980` | — | — | INDIRECTION | No | Yes |
| `0x8c0a28` | — | — | DATA | No | Yes |
| `0x932e78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventEscalator::AffectsPed | CEventEscalator | WRITE | Yes | Yes |

## Class Context: `CEventEscalator`

```mermaid
classDiagram
    class CEventEscalator {
        CEvent super_CEvent
        virtual AffectsPed()
        virtual TakesPriorityOver()
        virtual GetEventPriority()
        virtual ~CEventEscalator()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932e38`
