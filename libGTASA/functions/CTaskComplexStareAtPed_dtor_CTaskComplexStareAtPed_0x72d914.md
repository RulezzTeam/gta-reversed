# Function: `~CTaskComplexStareAtPed`

> **Qualified Name:** `CTaskComplexStareAtPed::~CTaskComplexStareAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d914` |
| **Signature** | `void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x72d914` .. `0x72d977` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3177
DWARF DIE: f9cce5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d914
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3177
   DWARF DIE: f9cce5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this) */

void __thiscall CTaskComplexStareAtPed::~CTaskComplexStareAtPed(CTaskComplexStareAtPed *this)

{
  int32 index;
  CPed *this_00;
  
                    /* Begin: inline void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexStareAtPed_00938a48;
  this_00 = this->m_pPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPed);
  }
  if (this->m_animsReferenced != '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(index);
    this->m_animsReferenced = '\0';
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 1 | `0x72d934` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x938a48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d934` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72d934` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72d934` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72d934` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 6 | `0x72d938` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x72d938` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72d93c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x72d93c` | **CBRANCH** | `` | `(ram, 0x72d944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72d940` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 11 | `0x72d940` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x72d940` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x72d944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x72d944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72d948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x72d948` | **CBRANCH** | `` | `(ram, 0x72d960, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72d954` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000002f, 8)` | Direct function call |
| 18 | `0x72d954` | **COPY** | `(unique, 0x1000002f, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 19 | `0x72d958` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 20 | `0x72d95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x72d95c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72d964` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000087, 8)` | Direct function call |
| 23 | `0x72d964` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x72d974` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x72d974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 50 | 52 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 179 | 148 |
| this | (register, 0x4000, 8) | ? | — | 70 | 181 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStareAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d914 | — |
| block_1 | BlockNode | B1 | 0x72d940 | — |
| block_2 | BlockNode | B2 | 0x72d944 | — |
| block_3 | BlockNode | B3 | 0x72d94c | — |
| block_4 | BlockNode | B4 | 0x72d960 | — |
| stmt_0 | StmtNode | store | 0x72d934 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d934 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x938a48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72d934 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d934 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72d934 | 4 |
| expr_9 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d934 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000037, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72d938 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72d938 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72d93c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72d93c | 9 |
| expr_19 | ExprNode | None (ram, 0x72d944, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72d940 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d940 | 11 |
| expr_23 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d940 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x72d944 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72d944 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72d948 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x72d948 | 16 |
| expr_33 | ExprNode | None (ram, 0x72d960, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x72d954 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d954 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002f, 8) (const, 0x8608c0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x72d958 | 19 |
| expr_39 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x72d95c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d95c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72d964 | 22 |
| expr_45 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000087, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72d964 | 23 |
| expr_47 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x72d974 | 24 |
| expr_49 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x72d974 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d934 | *((unique, 0x10000067, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | exact |
| 1 | 0x72d934 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x938a48, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x938a48, 8) | inferred |
| 2 | 0x72d934 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72d934 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72d934 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72d934 | (unique, 0x1000006f, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000037, 8) | inferred |
| 6 | 0x72d938 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x72d938 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x72d93c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72d93c | if ((unique, 0x31600, 1)) goto (ram, 0x72d944, 1) |  | (ram, 0x72d944, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x72d940 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 11 | 0x72d940 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x72d940 | (unique, 0x1000007f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x72d944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x72d944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 15 | 0x72d948 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x72d948 | if ((unique, 0x31500, 1)) goto (ram, 0x72d960, 1) |  | (ram, 0x72d960, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x72d954 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000002f, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | inferred |
| 18 | 0x72d954 | (unique, 0x1000002f, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000002f, 8) | (const, 0x8608c0, 8) | inferred |
| 19 | 0x72d958 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x72d95c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x72d95c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 22 | 0x72d964 | (ram, 0x31e360, 8)((unique, 0x10000087, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000087, 8) | inferred |
| 23 | 0x72d964 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x72d974 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x72d974 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d914\n0x72d93c"]
    BB1["Block 1\n0x72d940\n0x72d940"]
    BB2["Block 2\n0x72d944\n0x72d948"]
    BB3["Block 3\n0x72d94c\n0x72d95c"]
    BB4["Block 4\n0x72d960\n0x72d974"]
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
| 0 | 0x72d914 | 0x72d93c | 0 | 2 |
| 1 | 0x72d940 | 0x72d940 | 1 | 1 |
| 2 | 0x72d944 | 0x72d948 | 2 | 2 |
| 3 | 0x72d94c | 0x72d95c | 1 | 1 |
| 4 | 0x72d960 | 0x72d974 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d914\n0x72d93f"]
    BB1["Block 1\n0x72d940\n0x72d943"]
    BB2["Block 2\n0x72d944\n0x72d94b"]
    BB3["Block 3\n0x72d94c\n0x72d95f"]
    BB4["Block 4\n0x72d960\n0x72d977"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d914 | 0x72d93f | 11 |
| 1 | 0x72d940 | 0x72d943 | 1 |
| 2 | 0x72d944 | 0x72d94b | 2 |
| 3 | 0x72d94c | 0x72d95f | 5 |
| 4 | 0x72d960 | 0x72d977 | 6 |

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
| parameter | this | CTaskComplexStareAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000067, 8) |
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
    _CTaskComplexStareAtPed["~CTaskComplexStareAtPed"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexStareAtPed -->|"call"| CleanUpOldReference_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskComplexStareAtPed -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexStareAtPed -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexStareAtPed -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexStareAtPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72d940` | No | Yes | CleanUpOldReference |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72d954` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72d958` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72d964` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x72d974` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8824f8` | — | — | INDIRECTION | No | Yes |
| `0x8f90e8` | — | — | DATA | No | Yes |
| `0x938a50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStareAtPed`

```mermaid
classDiagram
    class CTaskComplexStareAtPed {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pPed
        int32 m_timeout
        CTaskTimer m_timer
        CTaskComplexStareAtPed()
        ~CTaskComplexStareAtPed()
        CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938a38`
