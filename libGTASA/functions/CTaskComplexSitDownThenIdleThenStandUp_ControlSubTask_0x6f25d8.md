# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f25d8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6f25d8` .. `0x6f2653` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1787
DWARF DIE: ed9849
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f25d8
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: CTask * ControlSubTask(CTaskComplexSitDownThenIdleThenStandUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1787
   DWARF DIE: ed9849
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSitDownThenIdleThenStandUp * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexSitDownThenIdleThenStandUp::ControlSubTask
          (CTaskComplexSitDownThenIdleThenStandUp *this,CPed *pPed)

{
  int32 index;
  
  if ((this->m_animsReferenced == '\0') && (this->m_sitOnStep != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
    index = CAnimManager::GetAnimationBlockIndex("attractors");
    if (CAnimManager::ms_aAnimBlocks[index].m_loaded == true) {
      CAnimManager::AddAnimBlockRef(index);
      this->m_animsReferenced = '\x01';
    }
    else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(index + 0x63e7,8);
    }
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f25e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f25e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f25ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6f25ec` | **CBRANCH** | `` | `(ram, 0x6f2600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f25f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f25f0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f25f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f25fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x6f2600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6f2600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f2604` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6f2604` | **CBRANCH** | `` | `(ram, 0x6f25f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f2610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000020, 8)` | Direct function call |
| 13 | `0x6f2610` | **COPY** | `(unique, 0x10000020, 8)` | `(const, 0x85f11c, 8)` | Direct copy/assignment of a value |
| 14 | `0x6f261c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6f2624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6f2624` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f2624` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6f2624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f2628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 20 | `0x6f262c` | **CBRANCH** | `` | `(ram, 0x6f2640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6f2630` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 22 | `0x6f2638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x6f2638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f263c` | **BRANCH** | `` | `(ram, 0x6f25f0, 1)` | Unconditional jump to target address |
| 25 | `0x6f2644` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 26 | `0x6f264c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 27 | `0x6f2650` | **BRANCH** | `` | `(ram, 0x6f25f0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 49 | 88 | 39 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 212 | 217 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f25d8 | — |
| block_1 | BlockNode | B1 | 0x6f2600 | — |
| block_2 | BlockNode | B2 | 0x6f2608 | — |
| block_3 | BlockNode | B3 | 0x6f2640 | — |
| block_4 | BlockNode | B4 | 0x6f2630 | — |
| block_5 | BlockNode | B5 | 0x6f25f0 | — |
| stmt_0 | StmtNode | load | 0x6f25e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f25e8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f25ec | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f25ec | 3 |
| expr_7 | ExprNode | None (ram, 0x6f2600, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f25f0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f25f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f25f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | return | 0x6f25fc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f2600 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f2600 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f2604 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6f2604 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f25f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f2610 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000020, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f2610 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 8) (const, 0x85f11c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f261c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6f2624 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f2624 | 16 |
| expr_33 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2624 | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x6f2624 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f2628 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6f262c | 20 |
| expr_41 | ExprNode | None (ram, 0x6f2640, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6f2630 | 21 |
| expr_43 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x6f2638 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f2638 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6f263c | 24 |
| expr_49 | ExprNode | None (ram, 0x6f25f0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f2644 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6f264c | 26 |
| expr_53 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6f2650 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f25f0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f25e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f25e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x6f25ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f25ec | if ((unique, 0x31500, 1)) goto (ram, 0x6f2600, 1) |  | (ram, 0x6f2600, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f25f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f25f0 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f25f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6f25fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x6f2600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6f2600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x6f2604 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6f2604 | if ((unique, 0x31500, 1)) goto (ram, 0x6f25f0, 1) |  | (ram, 0x6f25f0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6f2610 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000020, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000020, 8) | inferred |
| 13 | 0x6f2610 | (unique, 0x10000020, 8) = copy((const, 0x85f11c, 8)) | (unique, 0x10000020, 8) | (const, 0x85f11c, 8) | inferred |
| 14 | 0x6f261c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x6f2624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6f2624 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 17 | 0x6f2624 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6f2624 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6f2628 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x6f262c | if ((register, 0x108, 1)) goto (ram, 0x6f2640, 1) |  | (ram, 0x6f2640, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6f2630 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x6f2638 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x6f2638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 24 | 0x6f263c | branch((ram, 0x6f25f0, 1)) |  | (ram, 0x6f25f0, 1) | inferred |
| 25 | 0x6f2644 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 26 | 0x6f264c | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 27 | 0x6f2650 | branch((ram, 0x6f25f0, 1)) |  | (ram, 0x6f25f0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f25d8\n0x6f25ec"]
    BB1["Block 1\n0x6f2600\n0x6f2604"]
    BB2["Block 2\n0x6f2608\n0x6f262c"]
    BB3["Block 3\n0x6f2640\n0x6f2650"]
    BB4["Block 4\n0x6f2630\n0x6f263c"]
    BB5["Block 5\n0x6f25f0\n0x6f25fc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f25d8 | 0x6f25ec | 0 | 2 |
| 1 | 0x6f2600 | 0x6f2604 | 1 | 2 |
| 2 | 0x6f2608 | 0x6f262c | 1 | 2 |
| 3 | 0x6f2640 | 0x6f2650 | 1 | 1 |
| 4 | 0x6f2630 | 0x6f263c | 1 | 1 |
| 5 | 0x6f25f0 | 0x6f25fc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f25d8\n0x6f25ef"]
    BB1["Block 1\n0x6f25f0\n0x6f25ff"]
    BB2["Block 2\n0x6f2600\n0x6f2607"]
    BB3["Block 3\n0x6f2608\n0x6f262f"]
    BB4["Block 4\n0x6f2630\n0x6f263f"]
    BB5["Block 5\n0x6f2640\n0x6f2653"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB1
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f25d8 | 0x6f25ef | 6 |
| 1 | 0x6f25f0 | 0x6f25ff | 4 |
| 2 | 0x6f2600 | 0x6f2607 | 2 |
| 3 | 0x6f2608 | 0x6f262f | 10 |
| 4 | 0x6f2630 | 0x6f263f | 4 |
| 5 | 0x6f2640 | 0x6f2653 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6f2610` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6f2630` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6f264c` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f7e0` | — | — | INDIRECTION | No | Yes |
| `0x8edb48` | — | — | DATA | No | Yes |
| `0x934aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSitDownThenIdleThenStandUp::ControlSubTask | CTaskComplexSitDownThenIdleThenStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
