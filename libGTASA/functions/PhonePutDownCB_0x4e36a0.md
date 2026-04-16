# Function: `PhonePutDownCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e36a0` |
| **Signature** | `void PhonePutDownCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4e36a0` .. `0x4e372b` |

## Function Metadata

**Comment:**

phones.cpp:68
DWARF DIE: 5a9a87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e36a0
 * Signature: void PhonePutDownCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * TYPE: void * | void
 * TYPE: CPad * | CPad
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* phones.cpp:68
   DWARF DIE: 5a9a87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void PhonePutDownCB(CAnimBlendAssociation *pAnim,void *pData)

{
  CPad *pCVar1;
  
                    /* Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
  pAnim->m_bitsFlag = pAnim->m_bitsFlag | 4;
  pAnim->m_fBlendDelta = -1000.0;
  pCVar1 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsPhones(CPad * this) */
  pCVar1->DisablePlayerControls = pCVar1->DisablePlayerControls & 0xffbf;
  if (0.5 < pAnim->m_fBlendAmount) {
    *(ulong *)((long)pData + 0x584) = *(ulong *)((long)pData + 0x584) | 0x4000;
  }
  if (*(int *)((long)pData + 0x54c) == 0x13) {
    CPed::SetPedState(pData,PED_IDLE);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e36b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4e36b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e36c0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 3 | `0x4e36c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 4 | `0x4e36c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e36c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 6 | `0x4e36c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e36cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x4e36d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4e36d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e36dc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 11 | `0x4e36e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 12 | `0x4e36e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e36e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4e36e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e36ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x4e36ec` | **CBRANCH** | `` | `(ram, 0x4e3700, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e36f0` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x584, 8)` | Integer addition |
| 18 | `0x4e36f0` | **CAST** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x4e36f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 20 | `0x4e36f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x4e36f8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000, 8)` | Bitwise OR |
| 22 | `0x4e36fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8)` | Store value to memory address |
| 23 | `0x4e3700` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x54c, 8)` | Integer addition |
| 24 | `0x4e3700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4e3700` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x4e3700` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 27 | `0x4e3704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 28 | `0x4e3708` | **CBRANCH** | `` | `(ram, 0x4e3720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4e371c` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 30 | `0x4e371c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x4e3728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 113 | 253 | 140 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 247 | 212 |
| pAnim | (register, 0x4000, 8) | ? | — | 243 | 248 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e36a0 | — |
| block_1 | BlockNode | B1 | 0x4e36f0 | — |
| block_2 | BlockNode | B2 | 0x4e3700 | — |
| block_3 | BlockNode | B3 | 0x4e3720 | — |
| block_4 | BlockNode | B4 | 0x4e370c | — |
| stmt_0 | StmtNode | load | 0x4e36b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e36b0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e36c0 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_6 | StmtNode | store | 0x4e36c4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e36c4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4e36c8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e36c8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4e36cc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4e36d0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e36d0 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e36dc | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffbf, 2) | — | — |
| stmt_22 | StmtNode | store | 0x4e36e0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e36e0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4e36e4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e36e4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e36ec | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4e36ec | 16 |
| expr_33 | ExprNode | None (ram, 0x4e3700, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e36f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e36f0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e36f0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000059, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4e36f4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e36f8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4e36fc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e3700 | 23 |
| expr_47 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x54c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4e3700 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e3700 | 25 |
| expr_51 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e3700 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e3704 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x13, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4e3708 | 28 |
| expr_57 | ExprNode | None (ram, 0x4e3720, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4e371c | 29 |
| expr_59 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | return | 0x4e371c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x4e3728 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e36b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4e36b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 2 | 0x4e36c0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 3 | 0x4e36c4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 4 | 0x4e36c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 5 | 0x4e36c8 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 6 | 0x4e36c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 7 | 0x4e36cc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4e36d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x4e36d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 10 | 0x4e36dc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffbf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffbf, 2) | inferred |
| 11 | 0x4e36e0 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 12 | 0x4e36e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 13 | 0x4e36e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4e36e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x4e36ec | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4e36ec | if ((unique, 0x2b00, 1)) goto (ram, 0x4e3700, 1) |  | (ram, 0x4e3700, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x4e36f0 | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (const, 0x584, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x584, 8) | exact |
| 18 | 0x4e36f0 | (unique, 0x10000051, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x4e36f0 | (unique, 0x23700, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x23700, 8) | (unique, 0x10000059, 8) | inferred |
| 20 | 0x4e36f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x4e36f8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000, 8) | inferred |
| 22 | 0x4e36fc | *((unique, 0x23700, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8) | exact |
| 23 | 0x4e3700 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x54c, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x54c, 8) | exact |
| 24 | 0x4e3700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4e3700 | (unique, 0x10000061, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x4e3700 | (unique, 0xc000, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8) | inferred |
| 27 | 0x4e3704 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x13, 4) | inferred |
| 28 | 0x4e3708 | if ((register, 0x108, 1)) goto (ram, 0x4e3720, 1) |  | (ram, 0x4e3720, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4e371c | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 30 | 0x4e371c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x4e3728 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e36a0\n0x4e36ec"]
    BB1["Block 1\n0x4e36f0\n0x4e36fc"]
    BB2["Block 2\n0x4e3700\n0x4e3708"]
    BB3["Block 3\n0x4e3720\n0x4e3728"]
    BB4["Block 4\n0x4e370c\n0x4e371c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e36a0 | 0x4e36ec | 0 | 2 |
| 1 | 0x4e36f0 | 0x4e36fc | 1 | 1 |
| 2 | 0x4e3700 | 0x4e3708 | 2 | 2 |
| 3 | 0x4e3720 | 0x4e3728 | 1 | 0 |
| 4 | 0x4e370c | 0x4e371c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e36a0\n0x4e36ef"]
    BB1["Block 1\n0x4e36f0\n0x4e36ff"]
    BB2["Block 2\n0x4e3700\n0x4e370b"]
    BB3["Block 3\n0x4e370c\n0x4e371f"]
    BB4["Block 4\n0x4e3720\n0x4e372b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e36a0 | 0x4e36ef | 20 |
| 1 | 0x4e36f0 | 0x4e36ff | 4 |
| 2 | 0x4e3700 | 0x4e370b | 3 |
| 3 | 0x4e370c | 0x4e371f | 5 |
| 4 | 0x4e3720 | 0x4e372b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PhonePutDownCB["PhonePutDownCB"]
    GetPad_callee["GetPad"]
    PhonePutDownCB -->|"call"| GetPad_callee
    SetPedState_callee["SetPedState"]
    PhonePutDownCB -->|"call"| SetPedState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x4e36cc` | No | Yes | GetPad |
| `SetPedState` | `CPed` | `0x31cd70` | `0x4e371c` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950788` | — | — | DATA | No | Yes |
| `0x989ce0` | — | — | DATA | No | Yes |
| `0x8724a8` | — | — | INDIRECTION | No | Yes |
| `0x8b7348` | — | — | DATA | No | Yes |
| `0x4e39b8` | CPhoneInfo::Update | CPhoneInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | PhonePutDownCB | — | WRITE | Yes | Yes |
