# Function: `~CTaskComplexStareAtPed`

> **Qualified Name:** `CTaskComplexStareAtPed::~CTaskComplexStareAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d8b8` |
| **Signature** | `void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x72d8b8` .. `0x72d913` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3177
DWARF DIE: f9cc7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d8b8
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3177
   DWARF DIE: f9cc7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexStareAtPed(CTaskComplexStareAtPed * this) */

void __thiscall CTaskComplexStareAtPed::~CTaskComplexStareAtPed(CTaskComplexStareAtPed *this)

{
  int32 index;
  CPed *this_00;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexStareAtPed_00938a48;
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
| 0 | `0x72d8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Store value to memory address |
| 1 | `0x72d8d8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x938a48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d8d8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72d8d8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72d8d8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72d8d8` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 6 | `0x72d8dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x72d8dc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72d8e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x72d8e0` | **CBRANCH** | `` | `(ram, 0x72d8e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72d8e4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | Direct function call |
| 11 | `0x72d8e4` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x72d8e4` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x72d8e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x72d8e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72d8ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x72d8ec` | **CBRANCH** | `` | `(ram, 0x72d904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72d8f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000026, 8)` | Direct function call |
| 18 | `0x72d8f8` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 19 | `0x72d8fc` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 20 | `0x72d900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x72d900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72d910` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 23 | `0x72d910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x72d910` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CTaskComplexStareAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d8b8 | — |
| block_1 | BlockNode | B1 | 0x72d8e4 | — |
| block_2 | BlockNode | B2 | 0x72d8e8 | — |
| block_3 | BlockNode | B3 | 0x72d8f0 | — |
| block_4 | BlockNode | B4 | 0x72d904 | — |
| stmt_0 | StmtNode | store | 0x72d8d8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d8d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x938a48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72d8d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d8d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72d8d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d8d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72d8dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72d8dc | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72d8e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72d8e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x72d8e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72d8e4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72d8e4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d8e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x72d8e8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72d8e8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72d8ec | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x72d8ec | 16 |
| expr_33 | ExprNode | None (ram, 0x72d904, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x72d8f8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000026, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72d8f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000026, 8) (const, 0x8608c0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x72d8fc | 19 |
| expr_39 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x72d900 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d900 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72d910 | 22 |
| expr_45 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_46 | StmtNode | return | 0x72d910 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d910 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d8d8 | *((unique, 0x1000005e, 8)) = (unique, 0x10000066, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | exact |
| 1 | 0x72d8d8 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x938a48, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x938a48, 8) | inferred |
| 2 | 0x72d8d8 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72d8d8 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72d8d8 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72d8d8 | (unique, 0x10000066, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000002e, 8) | inferred |
| 6 | 0x72d8dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x72d8dc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x72d8e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72d8e0 | if ((unique, 0x31600, 1)) goto (ram, 0x72d8e8, 1) |  | (ram, 0x72d8e8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x72d8e4 | (ram, 0x32e120, 8)((unique, 0x1000006e, 8), (unique, 0x10000076, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | inferred |
| 11 | 0x72d8e4 | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x72d8e4 | (unique, 0x10000076, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x72d8e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x72d8e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 15 | 0x72d8ec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x72d8ec | if ((unique, 0x31500, 1)) goto (ram, 0x72d904, 1) |  | (ram, 0x72d904, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x72d8f8 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000026, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000026, 8) | inferred |
| 18 | 0x72d8f8 | (unique, 0x10000026, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000026, 8) | (const, 0x8608c0, 8) | inferred |
| 19 | 0x72d8fc | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x72d900 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x72d900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 22 | 0x72d910 | (ram, 0x31e360, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000007e, 8) | inferred |
| 23 | 0x72d910 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x72d910 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d8b8\n0x72d8e0"]
    BB1["Block 1\n0x72d8e4\n0x72d8e4"]
    BB2["Block 2\n0x72d8e8\n0x72d8ec"]
    BB3["Block 3\n0x72d8f0\n0x72d900"]
    BB4["Block 4\n0x72d904\n0x72d910"]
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
| 0 | 0x72d8b8 | 0x72d8e0 | 0 | 2 |
| 1 | 0x72d8e4 | 0x72d8e4 | 1 | 1 |
| 2 | 0x72d8e8 | 0x72d8ec | 2 | 2 |
| 3 | 0x72d8f0 | 0x72d900 | 1 | 1 |
| 4 | 0x72d904 | 0x72d910 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72d8b8\n0x72d8e3"]
    BB1["Block 1\n0x72d8e4\n0x72d8e7"]
    BB2["Block 2\n0x72d8e8\n0x72d8ef"]
    BB3["Block 3\n0x72d8f0\n0x72d903"]
    BB4["Block 4\n0x72d904\n0x72d913"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d8b8 | 0x72d8e3 | 11 |
| 1 | 0x72d8e4 | 0x72d8e7 | 1 |
| 2 | 0x72d8e8 | 0x72d8ef | 2 |
| 3 | 0x72d8f0 | 0x72d903 | 5 |
| 4 | 0x72d904 | 0x72d913 | 4 |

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
    _CTaskComplexStareAtPed["~CTaskComplexStareAtPed"]
    _CTaskComplexStareAtPed_caller["~CTaskComplexStareAtPed"]
    _CTaskComplexStareAtPed_caller --> _CTaskComplexStareAtPed
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexStareAtPed -->|"call"| CleanUpOldReference_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskComplexStareAtPed -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexStareAtPed -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexStareAtPed -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x3222c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72d8e4` | No | Yes | CleanUpOldReference |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72d8f8` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72d8fc` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72d910` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942210` | — | — | DATA | No | Yes |
| `0x3222cc` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | COMPUTED_CALL | Yes | Yes |
| `0x8824f0` | — | — | INDIRECTION | No | Yes |
| `0x8f90c8` | — | — | DATA | No | Yes |
| `0x938a48` | — | — | DATA | No | Yes |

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
