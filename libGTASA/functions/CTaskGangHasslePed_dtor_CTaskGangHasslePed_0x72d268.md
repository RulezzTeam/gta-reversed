# Function: `~CTaskGangHasslePed`

> **Qualified Name:** `CTaskGangHasslePed::~CTaskGangHasslePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d268` |
| **Signature** | `void ~CTaskGangHasslePed(CTaskGangHasslePed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x72d268` .. `0x72d2c3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2984
DWARF DIE: f9c45a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskGangHasslePed(CTaskGangHasslePed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d268
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: void ~CTaskGangHasslePed(CTaskGangHasslePed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2984
   DWARF DIE: f9c45a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskGangHasslePed(CTaskGangHasslePed * this) */

void __thiscall CTaskGangHasslePed::~CTaskGangHasslePed(CTaskGangHasslePed *this)

{
  int32 index;
  CPed *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskGangHasslePed_009389d0;
  this_00 = this->m_pPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPed);
  }
  if (this->m_animsReferenced != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(index);
    this->m_animsReferenced = '\0';
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Store value to memory address |
| 1 | `0x72d288` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9389d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d288` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72d288` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72d288` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72d288` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 6 | `0x72d28c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x72d28c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72d290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x72d290` | **CBRANCH** | `` | `(ram, 0x72d298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72d294` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | Direct function call |
| 11 | `0x72d294` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x72d294` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x72d298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x72d298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72d29c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x72d29c` | **CBRANCH** | `` | `(ram, 0x72d2b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72d2a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000026, 8)` | Direct function call |
| 18 | `0x72d2a8` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 19 | `0x72d2ac` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 20 | `0x72d2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x72d2b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72d2c0` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 23 | `0x72d2c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x72d2c0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 157 | 166 | 9 |
| index | (register, 0x4000, 4) | ? | — | 50 | 52 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 164 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHasslePed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d268 | — |
| block_1 | BlockNode | B1 | 0x72d294 | — |
| block_2 | BlockNode | B2 | 0x72d298 | — |
| block_3 | BlockNode | B3 | 0x72d2a0 | — |
| block_4 | BlockNode | B4 | 0x72d2b4 | — |
| stmt_0 | StmtNode | store | 0x72d288 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d288 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9389d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72d288 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d288 | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72d288 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d288 | 5 |
| expr_11 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72d28c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72d28c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72d290 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72d290 | 9 |
| expr_19 | ExprNode | None (ram, 0x72d298, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72d294 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d294 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d294 | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x72d298 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72d298 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72d29c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x72d29c | 16 |
| expr_33 | ExprNode | None (ram, 0x72d2b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x72d2a8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000026, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d2a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000026, 8) (const, 0x8608c0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x72d2ac | 19 |
| expr_39 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x72d2b0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d2b0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72d2c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_46 | StmtNode | return | 0x72d2c0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d2c0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d288 | *((unique, 0x1000005e, 8)) = (unique, 0x10000066, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | exact |
| 1 | 0x72d288 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9389d0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9389d0, 8) | inferred |
| 2 | 0x72d288 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72d288 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72d288 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72d288 | (unique, 0x10000066, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000002e, 8) | inferred |
| 6 | 0x72d28c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x72d28c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x72d290 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72d290 | if ((unique, 0x31600, 1)) goto (ram, 0x72d298, 1) |  | (ram, 0x72d298, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x72d294 | (ram, 0x32e120, 8)((unique, 0x1000006e, 8), (unique, 0x10000076, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | inferred |
| 11 | 0x72d294 | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x72d294 | (unique, 0x10000076, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x72d298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x72d298 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x72d29c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x72d29c | if ((unique, 0x31500, 1)) goto (ram, 0x72d2b4, 1) |  | (ram, 0x72d2b4, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x72d2a8 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000026, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000026, 8) | inferred |
| 18 | 0x72d2a8 | (unique, 0x10000026, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000026, 8) | (const, 0x8608c0, 8) | inferred |
| 19 | 0x72d2ac | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x72d2b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x72d2b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x72d2c0 | (ram, 0x31e360, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000007e, 8) | inferred |
| 23 | 0x72d2c0 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x72d2c0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d268\n0x72d290"]
    BB1["Block 1\n0x72d294\n0x72d294"]
    BB2["Block 2\n0x72d298\n0x72d29c"]
    BB3["Block 3\n0x72d2a0\n0x72d2b0"]
    BB4["Block 4\n0x72d2b4\n0x72d2c0"]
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
| 0 | 0x72d268 | 0x72d290 | 0 | 2 |
| 1 | 0x72d294 | 0x72d294 | 1 | 1 |
| 2 | 0x72d298 | 0x72d29c | 2 | 2 |
| 3 | 0x72d2a0 | 0x72d2b0 | 1 | 1 |
| 4 | 0x72d2b4 | 0x72d2c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d268\n0x72d293"]
    BB1["Block 1\n0x72d294\n0x72d297"]
    BB2["Block 2\n0x72d298\n0x72d29f"]
    BB3["Block 3\n0x72d2a0\n0x72d2b3"]
    BB4["Block 4\n0x72d2b4\n0x72d2c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d268 | 0x72d293 | 11 |
| 1 | 0x72d294 | 0x72d297 | 1 |
| 2 | 0x72d298 | 0x72d29f | 2 |
| 3 | 0x72d2a0 | 0x72d2b3 | 5 |
| 4 | 0x72d2b4 | 0x72d2c3 | 4 |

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
| parameter | this | CTaskGangHasslePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskGangHasslePed["~CTaskGangHasslePed"]
    _CTaskGangHasslePed_caller["~CTaskGangHasslePed"]
    _CTaskGangHasslePed_caller --> _CTaskGangHasslePed
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskGangHasslePed -->|"call"| CleanUpOldReference_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskGangHasslePed -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskGangHasslePed -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskGangHasslePed -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x31bbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72d294` | No | Yes | CleanUpOldReference |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72d2a8` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72d2ac` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72d2c0` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee88` | — | — | DATA | No | Yes |
| `0x31bbbc` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | COMPUTED_CALL | Yes | Yes |
| `0x8824c0` | — | — | INDIRECTION | No | Yes |
| `0x8f8ff0` | — | — | DATA | No | Yes |
| `0x9389d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | WRITE | Yes | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`
