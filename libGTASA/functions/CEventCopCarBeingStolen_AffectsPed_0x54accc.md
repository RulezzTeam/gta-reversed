# Function: `AffectsPed`

> **Qualified Name:** `CEventCopCarBeingStolen::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54accc` |
| **Signature** | `bool AffectsPed(CEventCopCarBeingStolen * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventCopCarBeingStolen` |
| **Class** | `CEventCopCarBeingStolen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x54accc` .. `0x54ad3b` |

## Function Metadata

**Comment:**

Events.cpp:6700
DWARF DIE: 7be2c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventCopCarBeingStolen * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54accc
 * Qualified namespace: CEventCopCarBeingStolen
 * Class / struct (namespace): CEventCopCarBeingStolen
 * Signature: bool AffectsPed(CEventCopCarBeingStolen * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CEventCopCarBeingStolen * | CEventCopCarBeingStolen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6700
   DWARF DIE: 7be2c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventCopCarBeingStolen * this, CPed * pPed) */

bool __thiscall CEventCopCarBeingStolen::AffectsPed(CEventCopCarBeingStolen *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = false;
  if (this->m_pCriminal != (CPed *)0x0) {
    if ((((this->m_pTargetVehicle == (CVehicle *)0x0) ||
         (bVar1 = CPed::IsAlive(this->m_pCriminal), !bVar1)) ||
        (bVar1 = CPed::IsAlive(pPed), !bVar1)) ||
       ((pPed->m_nPedType != 6 || (this->m_pTargetVehicle != pPed->m_pMyVehicle)))) {
      bVar1 = false;
    }
    else {
      bVar1 = (bool)((pPed->m_nPedFlags).field_0x1 & 1);
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54acdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54acdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54ace4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54ace4` | **CBRANCH** | `` | `(ram, 0x54ad24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54ace4` | **COPY** | `(unique, 0x10000020, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x54ace8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x54ace8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54acec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x54acec` | **CBRANCH** | `` | `(ram, 0x54ad20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54acf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x54acf4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x54acf4` | **CBRANCH** | `` | `(ram, 0x54ad20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x54acfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x54ad00` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x54ad00` | **CBRANCH** | `` | `(ram, 0x54ad20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54ad04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x54ad04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54ad08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 18 | `0x54ad0c` | **CBRANCH** | `` | `(ram, 0x54ad20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ad10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x54ad10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54ad14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54ad14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54ad18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 24 | `0x54ad1c` | **CBRANCH** | `` | `(ram, 0x54ad30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x54ad20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x54ad24` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000020, 1), (register, 0x4000, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x54ad2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x54ad2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 29 | `0x54ad30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x54ad30` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54ad30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54ad34` | **INT_AND** | `(unique, 0x10000068, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x54ad34` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000068, 1)` | Type cast without changing bit representation |
| 34 | `0x54ad38` | **BRANCH** | `` | `(ram, 0x54ad24, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 233 | 195 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 221 | 236 | 15 |
| bVar1 | (unique, 0x10000020, 1) | ? | — | 218 | 221 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 165 | 221 | 56 |
| bVar1 | (register, 0x4000, 1) | ? | — | 219 | 221 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 33 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |
| this | (register, 0x4000, 8) | ? | — | 228 | 231 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventCopCarBeingStolen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54ad24 | COPY@0x54ad2c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54accc | — |
| block_1 | BlockNode | B1 | 0x54ace8 | — |
| block_2 | BlockNode | B2 | 0x54acf0 | — |
| block_3 | BlockNode | B3 | 0x54acf8 | — |
| block_4 | BlockNode | B4 | 0x54ad04 | — |
| block_5 | BlockNode | B5 | 0x54ad10 | — |
| block_6 | BlockNode | B6 | 0x54ad30 | — |
| block_7 | BlockNode | B7 | 0x54ad20 | — |
| block_8 | BlockNode | B8 | 0x54ad24 | — |
| stmt_0 | StmtNode | load | 0x54acdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54acdc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54ace4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54ace4 | 3 |
| expr_7 | ExprNode | None (ram, 0x54ad24, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ace4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | load | 0x54ace8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54ace8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54acec | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x54acec | 8 |
| expr_17 | ExprNode | None (ram, 0x54ad20, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x54acf0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54acf4 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x54acf4 | 11 |
| expr_23 | ExprNode | None (ram, 0x54ad20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | call | 0x54acfc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ad00 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x54ad00 | 14 |
| expr_29 | ExprNode | None (ram, 0x54ad20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x54ad04 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ad04 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ad08 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x54ad0c | 18 |
| expr_37 | ExprNode | None (ram, 0x54ad20, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x54ad10 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54ad10 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x54ad14 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54ad14 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54ad18 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x54ad1c | 24 |
| expr_49 | ExprNode | None (ram, 0x54ad30, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x54ad20 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x54ad24 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (unique, 0x10000020, 1), (register, 0x4000, 1), (unique... | — | — |
| stmt_54 | StmtNode | return | 0x54ad2c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x54ad2c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | load | 0x54ad30 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54ad30 | 30 |
| expr_61 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54ad30 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000050, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54ad34 | 32 |
| expr_65 | ExprNode | (unique, 0x10000068, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54ad34 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000068, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x54ad38 | 34 |
| expr_69 | ExprNode | None (ram, 0x54ad24, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54acdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54acdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x54ace4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54ace4 | if ((unique, 0x31600, 1)) goto (ram, 0x54ad24, 1) |  | (ram, 0x54ad24, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54ace4 | (unique, 0x10000020, 1) = copy((const, 0x0, 1)) | (unique, 0x10000020, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x54ace8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x54ace8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x54acec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54acec | if ((unique, 0x31600, 1)) goto (ram, 0x54ad20, 1) |  | (ram, 0x54ad20, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x54acf0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x54acf4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x54acf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x54ad20, 1) |  | (ram, 0x54ad20, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x54acfc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x54ad00 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x54ad00 | if ((unique, 0x30c00, 1)) goto (ram, 0x54ad20, 1) |  | (ram, 0x54ad20, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x54ad04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x54ad04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 17 | 0x54ad08 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 18 | 0x54ad0c | if ((register, 0x108, 1)) goto (ram, 0x54ad20, 1) |  | (ram, 0x54ad20, 1), (register, 0x108, 1) | inferred |
| 19 | 0x54ad10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x54ad10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x54ad14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54ad14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 23 | 0x54ad18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 24 | 0x54ad1c | if ((register, 0x108, 1)) goto (ram, 0x54ad30, 1) |  | (ram, 0x54ad30, 1), (register, 0x108, 1) | inferred |
| 25 | 0x54ad20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x54ad24 | (register, 0x4000, 1) = phi((unique, 0x10000020, 1), (register, 0x4000, 1), (unique, 0x24300, 1)) | (register, 0x4000, 1) | (unique, 0x10000020, 1), (register, 0x4000, 1), (unique, 0x24300, 1) | inferred |
| 27 | 0x54ad2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x54ad2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x54ad30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x54ad30 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 31 | 0x54ad30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000050, 8), (const, 0x1, 8) | inferred |
| 32 | 0x54ad34 | (unique, 0x10000068, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000068, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x54ad34 | (unique, 0x24300, 1) = cast((unique, 0x10000068, 1)) | (unique, 0x24300, 1) | (unique, 0x10000068, 1) | inferred |
| 34 | 0x54ad38 | branch((ram, 0x54ad24, 1)) |  | (ram, 0x54ad24, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x54accc\n0x54ace4"]
    BB1["Block 1\n0x54ace8\n0x54acec"]
    BB2["Block 2\n0x54acf0\n0x54acf4"]
    BB3["Block 3\n0x54acf8\n0x54ad00"]
    BB4["Block 4\n0x54ad04\n0x54ad0c"]
    BB5["Block 5\n0x54ad10\n0x54ad1c"]
    BB6["Block 6\n0x54ad30\n0x54ad38"]
    BB7["Block 7\n0x54ad20\n0x54ad20"]
    BB8["Block 8\n0x54ad24\n0x54ad2c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54accc | 0x54ace4 | 0 | 2 |
| 1 | 0x54ace8 | 0x54acec | 1 | 2 |
| 2 | 0x54acf0 | 0x54acf4 | 1 | 2 |
| 3 | 0x54acf8 | 0x54ad00 | 1 | 2 |
| 4 | 0x54ad04 | 0x54ad0c | 1 | 2 |
| 5 | 0x54ad10 | 0x54ad1c | 1 | 2 |
| 6 | 0x54ad30 | 0x54ad38 | 1 | 1 |
| 7 | 0x54ad20 | 0x54ad20 | 5 | 1 |
| 8 | 0x54ad24 | 0x54ad2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x54accc\n0x54ace7"]
    BB1["Block 1\n0x54ace8\n0x54acef"]
    BB2["Block 2\n0x54acf0\n0x54acf7"]
    BB3["Block 3\n0x54acf8\n0x54ad03"]
    BB4["Block 4\n0x54ad04\n0x54ad0f"]
    BB5["Block 5\n0x54ad10\n0x54ad1f"]
    BB6["Block 6\n0x54ad20\n0x54ad23"]
    BB7["Block 7\n0x54ad24\n0x54ad2f"]
    BB8["Block 8\n0x54ad30\n0x54ad3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54accc | 0x54ace7 | 7 |
| 1 | 0x54ace8 | 0x54acef | 2 |
| 2 | 0x54acf0 | 0x54acf7 | 2 |
| 3 | 0x54acf8 | 0x54ad03 | 3 |
| 4 | 0x54ad04 | 0x54ad0f | 3 |
| 5 | 0x54ad10 | 0x54ad1f | 4 |
| 6 | 0x54ad20 | 0x54ad23 | 1 |
| 7 | 0x54ad24 | 0x54ad2f | 3 |
| 8 | 0x54ad30 | 0x54ad3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventCopCarBeingStolen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x54acf0` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x54acfc` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874810` | — | — | INDIRECTION | No | Yes |
| `0x8c0508` | — | — | DATA | No | Yes |
| `0x92e258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCopCarBeingStolen::AffectsPed | CEventCopCarBeingStolen | WRITE | Yes | Yes |

## Class Context: `CEventCopCarBeingStolen`

```mermaid
classDiagram
    class CEventCopCarBeingStolen {
        CEvent super_CEvent
        CPed * m_pCriminal
        CVehicle * m_pTargetVehicle
        ~CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e218`
