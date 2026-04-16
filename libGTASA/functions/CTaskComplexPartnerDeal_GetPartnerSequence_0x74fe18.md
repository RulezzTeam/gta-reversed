# Function: `GetPartnerSequence`

> **Qualified Name:** `CTaskComplexPartnerDeal::GetPartnerSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fe18` |
| **Signature** | `CTask * GetPartnerSequence(CTaskComplexPartnerDeal * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerDeal` |
| **Class** | `CTaskComplexPartnerDeal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x74fe18` .. `0x74fec3` |

## Function Metadata

**Comment:**

TaskPartner.cpp:744
DWARF DIE: 101933b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerDeal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fe18
 * Qualified namespace: CTaskComplexPartnerDeal
 * Class / struct (namespace): CTaskComplexPartnerDeal
 * Signature: CTask * GetPartnerSequence(CTaskComplexPartnerDeal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CTaskComplexPartnerDeal * | CTaskComplexPartnerDeal
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskPartner.cpp:744
   DWARF DIE: 101933b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerDeal * this) */

CTask * __thiscall CTaskComplexPartnerDeal::GetPartnerSequence(CTaskComplexPartnerDeal *this)

{
  bool8 bVar1;
  CTaskComplexSequence *this_00;
  CTaskComplexTurnToFaceEntityOrCoord *this_01;
  CTaskSimpleRunAnim *this_02;
  AnimationId animID;
  
                    /* Unresolved local var: CTaskComplexSequence * pTaskSeq@[???] */
  this_00 = CTask::operator_new(0x70);
  CTaskComplexSequence::CTaskComplexSequence(this_00);
  bVar1 = (this->super_CTaskComplexPartner).m_isLeader;
  this_01 = CTask::operator_new(0x38);
  CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
            (this_01,(CEntity *)(this->super_CTaskComplexPartner).m_pPartner,0.5,0.02);
  CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
  this_02 = CTask::operator_new(0x30);
  if (bVar1 == '\0') {
    animID = ANIM_GANG_DRUGS_BUY;
  }
  else {
    animID = ANIM_GANG_DRUGS_DEAL;
  }
  CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_02,ANIM_GANG_PED,animID,4.0,false);
  CTaskComplexSequence::AddTask(this_00,(CTask *)this_02);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74fe30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x74fe38` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x74fe3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x74fe3c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74fe3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74fe44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 6 | `0x74fe4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74fe4c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74fe4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74fe64` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000078, 8), (...` | Direct function call |
| 10 | `0x74fe64` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x74fe70` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000080, 8)` | Direct function call |
| 12 | `0x74fe70` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x74fe78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 14 | `0x74fe88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x74fe88` | **CBRANCH** | `` | `(ram, 0x74fe94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74fe8c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x11f, 4)` | Direct copy/assignment of a value |
| 17 | `0x74fe90` | **BRANCH** | `` | `(ram, 0x74fe98, 1)` | Unconditional jump to target address |
| 18 | `0x74fe94` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x120, 4)` | Direct copy/assignment of a value |
| 19 | `0x74fe98` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x74fea0` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (registe...` | Direct function call |
| 21 | `0x74feac` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000088, 8)` | Direct function call |
| 22 | `0x74feac` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x74feb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x74fec0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000090, 8)` | Return from current function |
| 25 | `0x74fec0` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 338 | 340 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 89 | 62 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 32 | 76 | 44 |
| animID | (register, 0x4010, 4) | ? | — | 84 | 297 | 213 |
| animID | (register, 0x4010, 4) | ? | — | 295 | 297 | 2 |
| animID | (register, 0x4010, 4) | ? | — | 296 | 297 | 1 |
| this_02 | (register, 0x4000, 8) | ? | — | 68 | 346 | 278 |
| this_01 | (register, 0x4000, 8) | ? | — | 38 | 345 | 307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerDeal * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animID | (register, 0x4010, 4) | 0x74fe98 | CALL@0x74fea0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fe18 | — |
| block_1 | BlockNode | B1 | 0x74fe94 | — |
| block_2 | BlockNode | B2 | 0x74fe8c | — |
| block_3 | BlockNode | B3 | 0x74fe98 | — |
| stmt_0 | StmtNode | call | 0x74fe30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x74fe38 | 1 |
| expr_3 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74fe3c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74fe3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74fe3c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x6c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x74fe44 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74fe4c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74fe4c | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74fe4c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74fe64 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000078, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x74fe64 | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x74fe70 | 11 |
| expr_23 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000080, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74fe70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x74fe78 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74fe88 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x74fe88 | 15 |
| expr_31 | ExprNode | None (ram, 0x74fe94, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74fe8c | 16 |
| expr_33 | ExprNode | (register, 0x4010, 4) (const, 0x11f, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x74fe90 | 17 |
| expr_35 | ExprNode | None (ram, 0x74fe98, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74fe94 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 4) (const, 0x120, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x74fe98 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | call | 0x74fea0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (register, ... | — | — |
| stmt_42 | StmtNode | call | 0x74feac | 21 |
| expr_43 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000088, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74feac | 22 |
| expr_45 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74feb0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x74fec0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x10000090, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74fec0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74fe30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x74fe38 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x74fe3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x74fe3c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74fe3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x6c, 8) | inferred |
| 5 | 0x74fe44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 6 | 0x74fe4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74fe4c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74fe4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x48, 8) | inferred |
| 9 | 0x74fe64 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000078, 8), (const, 0x3f000000, 4), (const, 0x3ca3d70a, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000078, 8),... | inferred |
| 10 | 0x74fe64 | (unique, 0x10000078, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x74fe70 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000080, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000080, 8) | inferred |
| 12 | 0x74fe70 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x74fe78 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 14 | 0x74fe88 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x74fe88 | if ((unique, 0x31500, 1)) goto (ram, 0x74fe94, 1) |  | (ram, 0x74fe94, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x74fe8c | (register, 0x4010, 4) = copy((const, 0x11f, 4)) | (register, 0x4010, 4) | (const, 0x11f, 4) | inferred |
| 17 | 0x74fe90 | branch((ram, 0x74fe98, 1)) |  | (ram, 0x74fe98, 1) | inferred |
| 18 | 0x74fe94 | (register, 0x4010, 4) = copy((const, 0x120, 4)) | (register, 0x4010, 4) | (const, 0x120, 4) | inferred |
| 19 | 0x74fe98 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 20 | 0x74fea0 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x34, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (regis... | inferred |
| 21 | 0x74feac | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000088, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000088, 8) | inferred |
| 22 | 0x74feac | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x74feb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x74fec0 | return (unique, 0x10000090, 8) |  | (const, 0x0, 8), (unique, 0x10000090, 8) | inferred |
| 25 | 0x74fec0 | (unique, 0x10000090, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x74fe18\n0x74fe88"]
    BB1["Block 1\n0x74fe94\n0x74fe94"]
    BB2["Block 2\n0x74fe8c\n0x74fe90"]
    BB3["Block 3\n0x74fe98\n0x74fec0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fe18 | 0x74fe88 | 0 | 2 |
| 1 | 0x74fe94 | 0x74fe94 | 1 | 1 |
| 2 | 0x74fe8c | 0x74fe90 | 1 | 1 |
| 3 | 0x74fe98 | 0x74fec0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x74fe18\n0x74fe8b"]
    BB1["Block 1\n0x74fe8c\n0x74fe93"]
    BB2["Block 2\n0x74fe94\n0x74fe97"]
    BB3["Block 3\n0x74fe98\n0x74fec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74fe18 | 0x74fe8b | 29 |
| 1 | 0x74fe8c | 0x74fe93 | 2 |
| 2 | 0x74fe94 | 0x74fe97 | 1 |
| 3 | 0x74fe98 | 0x74fec3 | 11 |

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
| parameter | this | CTaskComplexPartnerDeal * |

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
| `operator_new` | `CTask` | `0x32c460` | `0x74fe30` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x74fe38` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x74fe44` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x74fe64` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x74fe70` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x74fe78` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x74fea0` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x74feac` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839d8` | — | — | INDIRECTION | No | Yes |
| `0x8fe7b8` | — | — | DATA | No | Yes |
| `0x93a908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPartnerDeal::GetPartnerSequence | CTaskComplexPartnerDeal | WRITE | Yes | Yes |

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
