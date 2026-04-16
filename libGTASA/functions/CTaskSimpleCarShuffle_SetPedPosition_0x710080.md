# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarShuffle::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710080` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarShuffle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarShuffle` |
| **Class** | `CTaskSimpleCarShuffle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x710080` .. `0x7100df` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2205
DWARF DIE: f222cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarShuffle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710080
 * Qualified namespace: CTaskSimpleCarShuffle
 * Class / struct (namespace): CTaskSimpleCarShuffle
 * Signature: bool SetPedPosition(CTaskSimpleCarShuffle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x320870 | CTaskUtilityLineUpPedWithCar
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * TYPE: CTaskSimpleCarShuffle * | CTaskSimpleCarShuffle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2205
   DWARF DIE: f222cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarShuffle * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarShuffle::SetPedPosition(CTaskSimpleCarShuffle *this,CPed *pPed)

{
  CAnimBlendAssociation *pAnim;
  CTaskUtilityLineUpPedWithCar *this_00;
  
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    this_00 = this->m_pUtility;
    pAnim = this->m_pAnim;
  }
  else {
    pAnim = this->m_pAnim;
    if ((pAnim == (CAnimBlendAssociation *)0x0) || (pAnim->m_fBlendAmount <= 0.9)) {
      CPed::SetPedPositionInCar(pPed);
      return true;
    }
    this_00 = this->m_pUtility;
  }
  CTaskUtilityLineUpPedWithCar::ProcessPed(this_00,pPed,this->m_pTargetVehicle,pAnim);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x710088` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71008c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x71008c` | **CBRANCH** | `` | `(ram, 0x71009c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71008c` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x710090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x710090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x710094` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x710094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x710098` | **BRANCH** | `` | `(ram, 0x7100bc, 1)` | Unconditional jump to target address |
| 11 | `0x71009c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71009c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7100a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x7100a0` | **CBRANCH** | `` | `(ram, 0x7100cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7100a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7100a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7100b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 18 | `0x7100b4` | **CBRANCH** | `` | `(ram, 0x7100cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7100b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7100b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7100bc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7100bc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7100bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7100bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7100c4` | **CALL** | `` | `(ram, 0x320870, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 26 | `0x7100d0` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x7100dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x7100dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x7100dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x7100dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 224 | 229 | 5 |
| pAnim | (register, 0x4018, 8) | ? | — | 24 | 143 | 119 |
| pAnim | (register, 0x4018, 8) | ? | — | 18 | 143 | 125 |
| pAnim | (register, 0x4018, 8) | ? | — | 37 | 227 | 190 |
| this_00 | (register, 0x4040, 8) | ? | — | 24 | 147 | 123 |
| this_00 | (register, 0x4040, 8) | ? | — | 16 | 147 | 131 |
| this_00 | (register, 0x4040, 8) | ? | — | 69 | 147 | 78 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 222 | 198 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarShuffle * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAnim | (register, 0x4018, 8) | 0x7100bc | CALL@0x7100c4 |
| this_00 | (register, 0x4040, 8) | 0x7100bc | CALL@0x7100c4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710080 | — |
| block_1 | BlockNode | B1 | 0x71009c | — |
| block_2 | BlockNode | B2 | 0x7100a4 | — |
| block_3 | BlockNode | B3 | 0x7100cc | — |
| block_4 | BlockNode | B4 | 0x7100b8 | — |
| block_5 | BlockNode | B5 | 0x710090 | — |
| block_6 | BlockNode | B6 | 0x7100bc | — |
| stmt_0 | StmtNode | load | 0x710088 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710088 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x710088 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71008c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x71008c | 4 |
| expr_9 | ExprNode | None (ram, 0x71009c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71008c | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x710090 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710090 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x710094 | 8 |
| expr_17 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x710094 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x710098 | 10 |
| expr_21 | ExprNode | None (ram, 0x7100bc, 1) | — | — |
| stmt_22 | StmtNode | load | 0x71009c | 11 |
| expr_23 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71009c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7100a0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7100a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7100cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7100a8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7100a8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7100b4 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7100b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x7100cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7100b8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7100b8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7100bc | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7100bc | 22 |
| expr_45 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7100bc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7100bc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7100c4 | 25 |
| expr_51 | ExprNode | None (ram, 0x320870, 8), (register, 0x4040, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_52 | StmtNode | call | 0x7100d0 | 26 |
| expr_53 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | return | 0x7100dc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7100dc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7100dc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | return | 0x7100dc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x710088 | (unique, 0x10000026, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000026, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x710088 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x1, 8) | inferred |
| 3 | 0x71008c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000020, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 1), (const, 0x0, 1) | inferred |
| 4 | 0x71008c | if ((unique, 0x30c00, 1)) goto (ram, 0x71009c, 1) |  | (ram, 0x71009c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x71008c | (unique, 0x10000020, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x710090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x710090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x710094 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x710094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x710098 | branch((ram, 0x7100bc, 1)) |  | (ram, 0x7100bc, 1) | inferred |
| 11 | 0x71009c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71009c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x7100a0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7100a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7100cc, 1) |  | (ram, 0x7100cc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x7100a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7100a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7100b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 18 | 0x7100b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7100cc, 1) |  | (ram, 0x7100cc, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x7100b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7100b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x7100bc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7100bc | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 23 | 0x7100bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x7100bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x7100c4 | (ram, 0x320870, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x320870, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 26 | 0x7100d0 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x7100dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x7100dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x7100dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x7100dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x710080\n0x71008c"]
    BB1["Block 1\n0x71009c\n0x7100a0"]
    BB2["Block 2\n0x7100a4\n0x7100b4"]
    BB3["Block 3\n0x7100cc\n0x7100dc"]
    BB4["Block 4\n0x7100b8\n0x7100b8"]
    BB5["Block 5\n0x710090\n0x710098"]
    BB6["Block 6\n0x7100bc\n0x7100dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710080 | 0x71008c | 0 | 2 |
| 1 | 0x71009c | 0x7100a0 | 1 | 2 |
| 2 | 0x7100a4 | 0x7100b4 | 1 | 2 |
| 3 | 0x7100cc | 0x7100dc | 2 | 0 |
| 4 | 0x7100b8 | 0x7100b8 | 1 | 1 |
| 5 | 0x710090 | 0x710098 | 1 | 1 |
| 6 | 0x7100bc | 0x7100dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x710080\n0x71008f"]
    BB1["Block 1\n0x710090\n0x71009b"]
    BB2["Block 2\n0x71009c\n0x7100a3"]
    BB3["Block 3\n0x7100a4\n0x7100b7"]
    BB4["Block 4\n0x7100b8\n0x7100bb"]
    BB5["Block 5\n0x7100bc\n0x7100cb"]
    BB6["Block 6\n0x7100cc\n0x7100d3"]
    BB7["Block 7\n0x7100d4\n0x7100df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710080 | 0x71008f | 4 |
| 1 | 0x710090 | 0x71009b | 3 |
| 2 | 0x71009c | 0x7100a3 | 2 |
| 3 | 0x7100a4 | 0x7100b7 | 5 |
| 4 | 0x7100b8 | 0x7100bb | 1 |
| 5 | 0x7100bc | 0x7100cb | 4 |
| 6 | 0x7100cc | 0x7100d3 | 2 |
| 7 | 0x7100d4 | 0x7100df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarShuffle * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320870, 8) |
| call_arg | callee: (ram, 0x330cf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    ProcessPed_callee["ProcessPed"]
    SetPedPosition -->|"call"| ProcessPed_callee
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x320870` | `0x7100c4` | No | Yes | ProcessPed |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x7100d0` | No | Yes | SetPedPositionInCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8810b0` | — | — | INDIRECTION | No | Yes |
| `0x8f3db8` | — | — | DATA | No | Yes |
| `0x936fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskSimpleCarShuffle::SetPedPosition | CTaskSimpleCarShuffle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarShuffle`

```mermaid
classDiagram
    class CTaskSimpleCarShuffle {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarShuffle()
        CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936f60`
