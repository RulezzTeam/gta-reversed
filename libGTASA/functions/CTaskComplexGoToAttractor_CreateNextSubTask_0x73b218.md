# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGoToAttractor::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b218` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGoToAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToAttractor` |
| **Class** | `CTaskComplexGoToAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x73b218` .. `0x73b273` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5299
DWARF DIE: fc89a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b218
 * Qualified namespace: CTaskComplexGoToAttractor
 * Class / struct (namespace): CTaskComplexGoToAttractor
 * Signature: CTask * CreateNextSubTask(CTaskComplexGoToAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: BroadcastArrival @ 0x32b3b0 | CPedAttractorManager
 * CALLEE: GetHeadOfQueue @ 0x330a00 | CPedAttractor
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5299
   DWARF DIE: fc89a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToAttractor * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoToAttractor::CreateNextSubTask(CTaskComplexGoToAttractor *this,CPed *pPed)

{
  CPedAttractorManager *this_00;
  CPed *pCVar1;
  
  this_00 = GetPedAttractorManager();
  CPedAttractorManager::BroadcastArrival(this_00,pPed,this->m_pAttractor);
  if ((((byte)(pPed->m_nPedFlags).field_0xa >> 5 & 1) != 0) &&
     (pCVar1 = CPedAttractor::GetHeadOfQueue(this->m_pAttractor), pCVar1 != pPed)) {
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
         *(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0xffffffffffdfffff;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 1 | `0x73b230` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73b230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73b238` | **CALL** | `` | `(ram, 0x32b3b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 4 | `0x73b23c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73b23c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73b23c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002f, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73b240` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x73b240` | **CBRANCH** | `` | `(ram, 0x73b264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73b240` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x1000007f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x73b240` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x73b240` | **CAST** | `(unique, 0x1000007f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x73b244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x73b244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73b248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330a00, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x73b24c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 16 | `0x73b250` | **CBRANCH** | `` | `(ram, 0x73b264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x73b258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 18 | `0x73b258` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73b258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73b258` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 21 | `0x73b25c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffdfffff, 8)` | Bitwise AND |
| 22 | `0x73b260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x4048, 8)` | Store value to memory address |
| 23 | `0x73b260` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73b260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73b260` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 26 | `0x73b268` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x73b270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 175 | 148 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 39 | 44 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 27 | 5 |
| this | (register, 0x4000, 8) | ? | — | 169 | 172 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this | CTaskComplexGoToAttractor * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b218 | — |
| block_1 | BlockNode | B1 | 0x73b244 | — |
| block_2 | BlockNode | B2 | 0x73b254 | — |
| block_3 | BlockNode | B3 | 0x73b264 | — |
| stmt_0 | StmtNode | call | 0x73b22c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73b230 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73b230 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x73b238 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b3b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_8 | StmtNode | load | 0x73b23c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73b23c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b23c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002f, 8), (const, 0xa, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73b240 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x73b240 | 8 |
| expr_17 | ExprNode | None (ram, 0x73b264, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x73b240 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000007f, 1), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b240 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x73b240 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x73b244 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73b244 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x73b248 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x330a00, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73b24c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x73b250 | 16 |
| expr_33 | ExprNode | None (ram, 0x73b264, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x73b258 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73b258 | 18 |
| expr_37 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73b258 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73b258 | 20 |
| expr_41 | ExprNode | (unique, 0x10000080, 8) (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73b25c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffdfffff, 8) | — | — |
| stmt_44 | StmtNode | store | 0x73b260 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73b260 | 23 |
| expr_47 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73b260 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73b260 | 25 |
| expr_51 | ExprNode | (unique, 0x10000088, 8) (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73b268 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x73b270 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b22c | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 1 | 0x73b230 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73b230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x73b238 | (ram, 0x32b3b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32b3b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x73b23c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73b23c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x73b23c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002f, 8), (const, 0xa, 8) | inferred |
| 7 | 0x73b240 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 8 | 0x73b240 | if ((unique, 0x30c00, 1)) goto (ram, 0x73b264, 1) |  | (ram, 0x73b264, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x73b240 | (unique, 0x10000023, 1) = int_right((unique, 0x1000007f, 1), (const, 0x5, 4)) | (unique, 0x10000023, 1) | (unique, 0x1000007f, 1), (const, 0x5, 4) | inferred |
| 10 | 0x73b240 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 11 | 0x73b240 | (unique, 0x1000007f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000007f, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x73b244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x73b244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x73b248 | (register, 0x4000, 8) = (ram, 0x330a00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330a00, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x73b24c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x73b250 | if ((register, 0x108, 1)) goto (ram, 0x73b264, 1) |  | (ram, 0x73b264, 1), (register, 0x108, 1) | inferred |
| 17 | 0x73b258 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 18 | 0x73b258 | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 19 | 0x73b258 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 20 | 0x73b258 | (unique, 0x10000080, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000080, 8) | (unique, 0xc200, 8) | inferred |
| 21 | 0x73b25c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffdfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffdfffff, 8) | inferred |
| 22 | 0x73b260 | *((unique, 0x10000088, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x4048, 8) | exact |
| 23 | 0x73b260 | (unique, 0x10000057, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 24 | 0x73b260 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73b260 | (unique, 0x10000088, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000088, 8) | (unique, 0xc200, 8) | inferred |
| 26 | 0x73b268 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x73b270 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x73b218\n0x73b240"]
    BB1["Block 1\n0x73b244\n0x73b250"]
    BB2["Block 2\n0x73b254\n0x73b260"]
    BB3["Block 3\n0x73b264\n0x73b270"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b218 | 0x73b240 | 0 | 2 |
| 1 | 0x73b244 | 0x73b250 | 1 | 2 |
| 2 | 0x73b254 | 0x73b260 | 1 | 1 |
| 3 | 0x73b264 | 0x73b270 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x73b218\n0x73b243"]
    BB1["Block 1\n0x73b244\n0x73b253"]
    BB2["Block 2\n0x73b254\n0x73b263"]
    BB3["Block 3\n0x73b264\n0x73b273"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b218 | 0x73b243 | 11 |
| 1 | 0x73b244 | 0x73b253 | 4 |
| 2 | 0x73b254 | 0x73b263 | 4 |
| 3 | 0x73b264 | 0x73b273 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x32b3b0, 8) |
| call_arg | callee: (ram, 0x330a00, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateNextSubTask -->|"call"| GetPedAttractorManager_callee
    BroadcastArrival_callee["BroadcastArrival"]
    CreateNextSubTask -->|"call"| BroadcastArrival_callee
    GetHeadOfQueue_callee["GetHeadOfQueue"]
    CreateNextSubTask -->|"call"| GetHeadOfQueue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x73b22c` | No | Yes | GetPedAttractorManager |
| `BroadcastArrival` | `CPedAttractorManager` | `0x32b3b0` | `0x73b238` | No | Yes | BroadcastArrival |
| `GetHeadOfQueue` | `CPedAttractor` | `0x330a00` | `0x73b248` | No | Yes | GetHeadOfQueue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882cb8` | — | — | INDIRECTION | No | Yes |
| `0x8fb0a8` | — | — | DATA | No | Yes |
| `0x939590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToAttractor::CreateNextSubTask | CTaskComplexGoToAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToAttractor`

```mermaid
classDiagram
    class CTaskComplexGoToAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CVector m_vAttractPos
        float m_fAttractHeading
        float m_fAttractTime
        CTaskComplexGoToAttractor()
        CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939530`
