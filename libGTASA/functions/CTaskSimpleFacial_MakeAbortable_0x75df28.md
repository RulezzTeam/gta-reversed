# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleFacial::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75df28` |
| **Signature** | `bool MakeAbortable(CTaskSimpleFacial * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFacial` |
| **Class** | `CTaskSimpleFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x75df28` .. `0x75df73` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:298
DWARF DIE: 105e138
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleFacial * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75df28
 * Qualified namespace: CTaskSimpleFacial
 * Class / struct (namespace): CTaskSimpleFacial
 * Signature: bool MakeAbortable(CTaskSimpleFacial * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: CTaskSimpleFacial * | CTaskSimpleFacial
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:298
   DWARF DIE: 105e138
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleFacial * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleFacial::MakeAbortable(CTaskSimpleFacial *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CAnimBlendAssociation *pCVar1;
  uint32 id;
  
                    /* Unresolved local var: AnimationId animId@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
                    /* Begin: inline AnimationId GetAnimId(int32 type) */
  if ((uint)this->m_type < 9) {
    id = *(uint32 *)(&DAT_00860f10 + (long)this->m_type * 4);
  }
  else {
    id = 0xffffffff;
  }
  pCVar1 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,id);
  if (pCVar1 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar1->m_fBlendDelta = -4.0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75df28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x75df28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x75df28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75df30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000004e, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 4 | `0x75df30` | **CBRANCH** | `` | `(ram, 0x75df44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x75df30` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 6 | `0x75df3c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 7 | `0x75df3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x75df3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 9 | `0x75df3c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x860f10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75df3c` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x75df40` | **BRANCH** | `` | `(ram, 0x75df48, 1)` | Unconditional jump to target address |
| 12 | `0x75df44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x75df48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x75df50` | **LOAD** | `(unique, 0x1000005a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x75df50` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75df50` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75df50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75df50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 19 | `0x75df58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4)` | Direct function call |
| 20 | `0x75df60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x75df60` | **CBRANCH** | `` | `(ram, 0x75df6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x75df68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 23 | `0x75df68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75df70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x75df70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 106 | 106 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 42 | 109 | 67 |
| id | (unique, 0x49a00, 4) | ? | — | 28 | 100 | 72 |
| id | (register, 0x4040, 4) | ? | — | 42 | 100 | 58 |
| id | (register, 0x4040, 4) | ? | — | 100 | 101 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 107 | 107 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFacial * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| id | (register, 0x4040, 4) | 0x75df48 | CALL@0x75df58 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75df28 | — |
| block_1 | BlockNode | B1 | 0x75df44 | — |
| block_2 | BlockNode | B2 | 0x75df34 | — |
| block_3 | BlockNode | B3 | 0x75df48 | — |
| block_4 | BlockNode | B4 | 0x75df64 | — |
| block_5 | BlockNode | B5 | 0x75df6c | — |
| stmt_0 | StmtNode | load | 0x75df28 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75df28 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x75df28 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75df30 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000004e, 4), (const, 0x9, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x75df30 | 4 |
| expr_9 | ExprNode | None (ram, 0x75df44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x75df30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x75df3c | 6 |
| expr_13 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75df3c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x75df3c | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75df3c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x860f10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75df3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x75df40 | 11 |
| expr_23 | ExprNode | None (ram, 0x75df48, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x75df44 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x75df48 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | load | 0x75df50 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75df50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75df50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75df50 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75df50 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_38 | StmtNode | call | 0x75df58 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x75df60 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x75df60 | 21 |
| expr_43 | ExprNode | None (ram, 0x75df6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | store | 0x75df68 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75df68 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_48 | StmtNode | return | 0x75df70 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x75df70 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75df28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x75df28 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x75df28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x75df30 | (unique, 0x1d00, 1) = int_less((unique, 0x1000004e, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000004e, 4), (const, 0x9, 4) | inferred |
| 4 | 0x75df30 | if ((unique, 0x1d00, 1)) goto (ram, 0x75df44, 1) |  | (ram, 0x75df44, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x75df30 | (unique, 0x1000004e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000004e, 4) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x75df3c | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x75df3c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 8 | 0x75df3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 9 | 0x75df3c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x860f10, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x860f10, 8) | inferred |
| 10 | 0x75df3c | (unique, 0x10000052, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000052, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x75df40 | branch((ram, 0x75df48, 1)) |  | (ram, 0x75df48, 1) | inferred |
| 12 | 0x75df44 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x75df48 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x75df50 | (unique, 0x1000005a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x75df50 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75df50 | (unique, 0x10000036, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x75df50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x20, 8) | inferred |
| 18 | 0x75df50 | (register, 0x4000, 8) = cast((unique, 0x1000005a, 8)) | (register, 0x4000, 8) | (unique, 0x1000005a, 8) | inferred |
| 19 | 0x75df58 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x4040, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4) | inferred |
| 20 | 0x75df60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x75df60 | if ((unique, 0x31600, 1)) goto (ram, 0x75df6c, 1) |  | (ram, 0x75df6c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x75df68 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 23 | 0x75df68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 24 | 0x75df70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x75df70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x75df28\n0x75df30"]
    BB1["Block 1\n0x75df44\n0x75df44"]
    BB2["Block 2\n0x75df34\n0x75df40"]
    BB3["Block 3\n0x75df48\n0x75df60"]
    BB4["Block 4\n0x75df64\n0x75df68"]
    BB5["Block 5\n0x75df6c\n0x75df70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75df28 | 0x75df30 | 0 | 2 |
| 1 | 0x75df44 | 0x75df44 | 1 | 1 |
| 2 | 0x75df34 | 0x75df40 | 1 | 1 |
| 3 | 0x75df48 | 0x75df60 | 2 | 2 |
| 4 | 0x75df64 | 0x75df68 | 1 | 1 |
| 5 | 0x75df6c | 0x75df70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x75df28\n0x75df33"]
    BB1["Block 1\n0x75df34\n0x75df43"]
    BB2["Block 2\n0x75df44\n0x75df47"]
    BB3["Block 3\n0x75df48\n0x75df63"]
    BB4["Block 4\n0x75df64\n0x75df6b"]
    BB5["Block 5\n0x75df6c\n0x75df73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75df28 | 0x75df33 | 3 |
| 1 | 0x75df34 | 0x75df43 | 4 |
| 2 | 0x75df44 | 0x75df47 | 1 |
| 3 | 0x75df48 | 0x75df63 | 7 |
| 4 | 0x75df64 | 0x75df6b | 2 |
| 5 | 0x75df6c | 0x75df73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFacial * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75df58` | No | Yes | RpAnimBlendClumpGetAssociation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ec8` | — | — | INDIRECTION | No | Yes |
| `0x8ffd08` | — | — | DATA | No | Yes |
| `0x93b068` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFacial`

```mermaid
classDiagram
    class CTaskSimpleFacial {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int32 m_type
        int32 m_duration
        CreateTask()
        CTaskSimpleFacial()
        CreateTask()
        CTaskSimpleFacial()
        virtual ~CTaskSimpleFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b020`
