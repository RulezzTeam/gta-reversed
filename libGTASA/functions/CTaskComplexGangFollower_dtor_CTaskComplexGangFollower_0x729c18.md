# Function: `~CTaskComplexGangFollower`

> **Qualified Name:** `CTaskComplexGangFollower::~CTaskComplexGangFollower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729c18` |
| **Signature** | `void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x729c18` .. `0x729c83` |

## Function Metadata

**Comment:**

TaskGangs.cpp:905
DWARF DIE: f97c0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729c18
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:905
   DWARF DIE: f97c0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this) */

void __thiscall CTaskComplexGangFollower::~CTaskComplexGangFollower(CTaskComplexGangFollower *this)

{
  int32 index;
  CPed *this_00;
  
                    /* Begin: inline void ~CTaskComplexGangFollower(CTaskComplexGangFollower * this)
                        */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGangFollower_00938800;
  this_00 = this->m_pLeader;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pLeader);
  }
  if ((this->field_0x51 & 1) != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(index);
    this->field_0x51 = this->field_0x51 & 0xfe;
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x10000080, 8)` | Store value to memory address |
| 1 | `0x729c38` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x938800, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x729c38` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x729c38` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x729c38` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x729c38` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 6 | `0x729c3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x729c3c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x729c40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x729c40` | **CBRANCH** | `` | `(ram, 0x729c48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x729c44` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8)` | Direct function call |
| 11 | `0x729c44` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x729c44` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x729c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x729c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x729c4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x729c4c` | **CBRANCH** | `` | `(ram, 0x729c6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x729c4c` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x729c58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000038, 8)` | Direct function call |
| 19 | `0x729c58` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 20 | `0x729c5c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 21 | `0x729c60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x729c60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x729c64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 24 | `0x729c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 25 | `0x729c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x729c70` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000098, 8)` | Direct function call |
| 27 | `0x729c70` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x729c80` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x729c80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 53 | 55 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 199 | 168 |
| this | (register, 0x4000, 8) | ? | — | 77 | 201 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729c18 | — |
| block_1 | BlockNode | B1 | 0x729c44 | — |
| block_2 | BlockNode | B2 | 0x729c48 | — |
| block_3 | BlockNode | B3 | 0x729c50 | — |
| block_4 | BlockNode | B4 | 0x729c6c | — |
| stmt_0 | StmtNode | store | 0x729c38 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x10000080, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x729c38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x938800, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x729c38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x729c38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x729c38 | 4 |
| expr_9 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x729c38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000040, 8) | — | — |
| stmt_12 | StmtNode | load | 0x729c3c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x729c3c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x729c40 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x729c40 | 9 |
| expr_19 | ExprNode | None (ram, 0x729c48, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x729c44 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x729c44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x729c44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x729c48 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x729c48 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x729c4c | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x729c4c | 16 |
| expr_33 | ExprNode | None (ram, 0x729c6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x729c4c | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x729c58 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000038, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x729c58 | 19 |
| expr_39 | ExprNode | (unique, 0x10000038, 8) (const, 0x8608c0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x729c5c | 20 |
| expr_41 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x729c60 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x729c60 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x729c64 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_48 | StmtNode | store | 0x729c68 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x729c68 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_52 | StmtNode | call | 0x729c70 | 26 |
| expr_53 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000098, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x729c70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x729c80 | 28 |
| expr_57 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x729c80 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729c38 | *((unique, 0x10000078, 8)) = (unique, 0x10000080, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (unique, 0x10000080, 8) | exact |
| 1 | 0x729c38 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x938800, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x938800, 8) | inferred |
| 2 | 0x729c38 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x729c38 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x729c38 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 5 | 0x729c38 | (unique, 0x10000080, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000040, 8) | inferred |
| 6 | 0x729c3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x729c3c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x729c40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x729c40 | if ((unique, 0x31600, 1)) goto (ram, 0x729c48, 1) |  | (ram, 0x729c48, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x729c44 | (ram, 0x32e120, 8)((unique, 0x10000088, 8), (unique, 0x10000090, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | inferred |
| 11 | 0x729c44 | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x729c44 | (unique, 0x10000090, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x729c48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x729c48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 15 | 0x729c4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000035, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 1) | inferred |
| 16 | 0x729c4c | if ((unique, 0x30c00, 1)) goto (ram, 0x729c6c, 1) |  | (ram, 0x729c6c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x729c4c | (unique, 0x10000035, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x729c58 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000038, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000038, 8) | inferred |
| 19 | 0x729c58 | (unique, 0x10000038, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000038, 8) | (const, 0x8608c0, 8) | inferred |
| 20 | 0x729c5c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x729c60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x729c60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 23 | 0x729c64 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 24 | 0x729c68 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 25 | 0x729c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 26 | 0x729c70 | (ram, 0x31e360, 8)((unique, 0x10000098, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000098, 8) | inferred |
| 27 | 0x729c70 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x729c80 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x729c80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x729c18\n0x729c40"]
    BB1["Block 1\n0x729c44\n0x729c44"]
    BB2["Block 2\n0x729c48\n0x729c4c"]
    BB3["Block 3\n0x729c50\n0x729c68"]
    BB4["Block 4\n0x729c6c\n0x729c80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729c18 | 0x729c40 | 0 | 2 |
| 1 | 0x729c44 | 0x729c44 | 1 | 1 |
| 2 | 0x729c48 | 0x729c4c | 2 | 2 |
| 3 | 0x729c50 | 0x729c68 | 1 | 1 |
| 4 | 0x729c6c | 0x729c80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x729c18\n0x729c43"]
    BB1["Block 1\n0x729c44\n0x729c47"]
    BB2["Block 2\n0x729c48\n0x729c4f"]
    BB3["Block 3\n0x729c50\n0x729c6b"]
    BB4["Block 4\n0x729c6c\n0x729c83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729c18 | 0x729c43 | 11 |
| 1 | 0x729c44 | 0x729c47 | 1 |
| 2 | 0x729c48 | 0x729c4f | 2 |
| 3 | 0x729c50 | 0x729c6b | 7 |
| 4 | 0x729c6c | 0x729c83 | 6 |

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
| parameter | this | CTaskComplexGangFollower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000078, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGangFollower["~CTaskComplexGangFollower"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexGangFollower -->|"call"| CleanUpOldReference_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskComplexGangFollower -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexGangFollower -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGangFollower -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGangFollower -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x729c44` | No | Yes | CleanUpOldReference |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x729c58` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x729c5c` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x729c70` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x729c80` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882380` | — | — | INDIRECTION | No | Yes |
| `0x8f8a80` | — | — | DATA | No | Yes |
| `0x938808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
