# Function: `GetPartnerSequence`

> **Qualified Name:** `CTaskComplexPartnerShove::GetPartnerSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7510d0` |
| **Signature** | `CTask * GetPartnerSequence(CTaskComplexPartnerShove * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerShove` |
| **Class** | `CTaskComplexPartnerShove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7510d0` .. `0x75117b` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1351
DWARF DIE: 101a379
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerShove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7510d0
 * Qualified namespace: CTaskComplexPartnerShove
 * Class / struct (namespace): CTaskComplexPartnerShove
 * Signature: CTask * GetPartnerSequence(CTaskComplexPartnerShove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskComplexPartnerShove * | CTaskComplexPartnerShove
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskPartner.cpp:1351
   DWARF DIE: 101a379
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerShove * this) */

CTask * __thiscall CTaskComplexPartnerShove::GetPartnerSequence(CTaskComplexPartnerShove *this)

{
  bool8 bVar1;
  CTaskComplexSequence *this_00;
  CTaskComplexTurnToFaceEntityOrCoord *this_01;
  CTaskSimpleRunAnim *this_02;
  AnimationId animID;
  
                    /* Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: int32 perc@[???]
                       Unresolved local var: float ratio1@[???]
                       Unresolved local var: float ratio2@[???] */
  this_00 = CTask::operator_new(0x70);
  CTaskComplexSequence::CTaskComplexSequence(this_00);
  this_01 = CTask::operator_new(0x38);
  CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
            (this_01,(CEntity *)(this->super_CTaskComplexPartner).m_pPartner,0.5,0.001);
  CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
  bVar1 = (this->super_CTaskComplexPartner).m_isLeader;
  this_02 = CTask::operator_new(0x30);
  if (bVar1 == '\0') {
    animID = ANIM_STD_HANDSUP;
  }
  else {
    animID = ANIM_STD_SHOVE;
  }
  CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_02,ANIM_STD_PED,animID,4.0,false);
  CTaskComplexSequence::AddTask(this_00,(CTask *)this_02);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7510e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x7510f0` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x7510f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3 | `0x751100` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x751100` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x751100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x751118` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000078, 8), (...` | Direct function call |
| 7 | `0x751118` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x751124` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000080, 8)` | Direct function call |
| 9 | `0x751124` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x751128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x751128` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x751128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x751130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 14 | `0x75113c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x75113c` | **CBRANCH** | `` | `(ram, 0x751148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x751140` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa4, 4)` | Direct copy/assignment of a value |
| 17 | `0x751144` | **BRANCH** | `` | `(ram, 0x75114c, 1)` | Unconditional jump to target address |
| 18 | `0x751148` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x8e, 4)` | Direct copy/assignment of a value |
| 19 | `0x75114c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x751158` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 21 | `0x751164` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000088, 8)` | Direct function call |
| 22 | `0x751164` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x751168` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x751178` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000090, 8)` | Return from current function |
| 25 | `0x751178` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 35 | 347 | 312 |
| this_02 | (register, 0x4000, 8) | ? | — | 68 | 348 | 280 |
| animID | (register, 0x4010, 4) | ? | — | 85 | 299 | 214 |
| animID | (register, 0x4010, 4) | ? | — | 297 | 299 | 2 |
| animID | (register, 0x4010, 4) | ? | — | 298 | 299 | 1 |
| this | (register, 0x4000, 8) | ? | — | 340 | 342 | 2 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 75 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 90 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerShove * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animID | (register, 0x4010, 4) | 0x75114c | CALL@0x751158 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7510d0 | — |
| block_1 | BlockNode | B1 | 0x751148 | — |
| block_2 | BlockNode | B2 | 0x751140 | — |
| block_3 | BlockNode | B3 | 0x75114c | — |
| stmt_0 | StmtNode | call | 0x7510e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7510f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7510f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | load | 0x751100 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x751100 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x751100 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | call | 0x751118 | 6 |
| expr_13 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000078, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x751118 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | call | 0x751124 | 8 |
| expr_17 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000080, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x751124 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x751128 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x751128 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x751128 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x6c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x751130 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75113c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x75113c | 15 |
| expr_31 | ExprNode | None (ram, 0x751148, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x751140 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 4) (const, 0xa4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x751144 | 17 |
| expr_35 | ExprNode | None (ram, 0x75114c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x751148 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 4) (const, 0x8e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x75114c | 19 |
| expr_39 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | call | 0x751158 | 20 |
| expr_41 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_42 | StmtNode | call | 0x751164 | 21 |
| expr_43 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000088, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x751164 | 22 |
| expr_45 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x751168 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x751178 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x10000090, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x751178 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7510e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x7510f0 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x7510f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 3 | 0x751100 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x751100 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x751100 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x48, 8) | inferred |
| 6 | 0x751118 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000078, 8), (const, 0x3f000000, 4), (const, 0x3a83126f, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000078, 8),... | inferred |
| 7 | 0x751118 | (unique, 0x10000078, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x751124 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000080, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000080, 8) | inferred |
| 9 | 0x751124 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x751128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x751128 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x751128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x6c, 8) | inferred |
| 13 | 0x751130 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 14 | 0x75113c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x75113c | if ((unique, 0x31500, 1)) goto (ram, 0x751148, 1) |  | (ram, 0x751148, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x751140 | (register, 0x4010, 4) = copy((const, 0xa4, 4)) | (register, 0x4010, 4) | (const, 0xa4, 4) | inferred |
| 17 | 0x751144 | branch((ram, 0x75114c, 1)) |  | (ram, 0x75114c, 1) | inferred |
| 18 | 0x751148 | (register, 0x4010, 4) = copy((const, 0x8e, 4)) | (register, 0x4010, 4) | (const, 0x8e, 4) | inferred |
| 19 | 0x75114c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 20 | 0x751158 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 21 | 0x751164 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000088, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000088, 8) | inferred |
| 22 | 0x751164 | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x751168 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x751178 | return (unique, 0x10000090, 8) |  | (const, 0x0, 8), (unique, 0x10000090, 8) | inferred |
| 25 | 0x751178 | (unique, 0x10000090, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7510d0\n0x75113c"]
    BB1["Block 1\n0x751148\n0x751148"]
    BB2["Block 2\n0x751140\n0x751144"]
    BB3["Block 3\n0x75114c\n0x751178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7510d0 | 0x75113c | 0 | 2 |
| 1 | 0x751148 | 0x751148 | 1 | 1 |
| 2 | 0x751140 | 0x751144 | 1 | 1 |
| 3 | 0x75114c | 0x751178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7510d0\n0x75113f"]
    BB1["Block 1\n0x751140\n0x751147"]
    BB2["Block 2\n0x751148\n0x75114b"]
    BB3["Block 3\n0x75114c\n0x75117b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7510d0 | 0x75113f | 28 |
| 1 | 0x751140 | 0x751147 | 2 |
| 2 | 0x751148 | 0x75114b | 1 |
| 3 | 0x75114c | 0x75117b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerShove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000090 |

## Call Graph

```mermaid
flowchart LR
    GetPartnerSequence["GetPartnerSequence"]
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    GetPartnerSequence -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    GetPartnerSequence -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7510e8` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x7510f0` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x7510f8` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x751118` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x751124` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x751130` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x751158` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x751164` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a78` | — | — | INDIRECTION | No | Yes |
| `0x8feaa0` | — | — | DATA | No | Yes |
| `0x93ab30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPartnerShove::GetPartnerSequence | CTaskComplexPartnerShove | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerShove`

```mermaid
classDiagram
    class CTaskComplexPartnerShove {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerShove()
        CTaskComplexPartnerShove()
        virtual ~CTaskComplexPartnerShove()
        virtual GetPartnerSequence()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aaa8`
