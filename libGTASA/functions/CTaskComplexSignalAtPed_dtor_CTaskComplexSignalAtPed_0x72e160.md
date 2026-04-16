# Function: `~CTaskComplexSignalAtPed`

> **Qualified Name:** `CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e160` |
| **Signature** | `void ~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x72e160` .. `0x72e1c3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3493
DWARF DIE: f9d6f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e160
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: void ~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3493
   DWARF DIE: f9d6f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this) */

void __thiscall CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed *this)

{
  bool8 bVar1;
  int32 index;
  CPed *this_00;
  
                    /* Begin: inline void ~CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this)
                        */
  bVar1 = this->m_animsReferenced;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSignalAtPed_00938b28;
  if (bVar1 != '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(index);
    this->m_animsReferenced = '\0';
  }
  this_00 = this->m_pPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPed);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x72e174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 3 | `0x72e180` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x938b28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72e180` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72e180` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72e180` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72e180` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 8 | `0x72e184` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x72e184` | **CBRANCH** | `` | `(ram, 0x72e19c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72e190` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000002f, 8)` | Direct function call |
| 11 | `0x72e190` | **COPY** | `(unique, 0x1000002f, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 12 | `0x72e194` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x72e198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x72e198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72e1a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 16 | `0x72e1a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72e1a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x72e1a4` | **CBRANCH** | `` | `(ram, 0x72e1ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x72e1a8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 20 | `0x72e1a8` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x72e1a8` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x72e1b0` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000087, 8)` | Direct function call |
| 23 | `0x72e1b0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x72e1c0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x72e1c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 70 | 188 | 118 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 186 | 134 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 32 | 13 |
| index | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSignalAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e160 | — |
| block_1 | BlockNode | B1 | 0x72e188 | — |
| block_2 | BlockNode | B2 | 0x72e19c | — |
| block_3 | BlockNode | B3 | 0x72e1a8 | — |
| block_4 | BlockNode | B4 | 0x72e1ac | — |
| stmt_0 | StmtNode | load | 0x72e174 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e174 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_4 | StmtNode | store | 0x72e180 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72e180 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x938b28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e180 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72e180 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e180 | 6 |
| expr_13 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72e180 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000037, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72e184 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x72e184 | 9 |
| expr_19 | ExprNode | None (ram, 0x72e19c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72e190 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72e190 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 8) (const, 0x8608c0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x72e194 | 12 |
| expr_25 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x72e198 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x72e198 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_30 | StmtNode | load | 0x72e1a0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72e1a0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72e1a4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x72e1a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x72e1ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x72e1a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e1a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72e1a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72e1b0 | 22 |
| expr_45 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000087, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72e1b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x72e1c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x72e1c0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x72e174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 2 | 0x72e180 | *((unique, 0x10000067, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | exact |
| 3 | 0x72e180 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x938b28, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x938b28, 8) | inferred |
| 4 | 0x72e180 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72e180 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72e180 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72e180 | (unique, 0x1000006f, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000037, 8) | inferred |
| 8 | 0x72e184 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x72e184 | if ((unique, 0x31500, 1)) goto (ram, 0x72e19c, 1) |  | (ram, 0x72e19c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x72e190 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000002f, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000002f, 8) | inferred |
| 11 | 0x72e190 | (unique, 0x1000002f, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000002f, 8) | (const, 0x8608c0, 8) | inferred |
| 12 | 0x72e194 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x72e198 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x72e198 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 15 | 0x72e1a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 16 | 0x72e1a0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x72e1a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72e1a4 | if ((unique, 0x31600, 1)) goto (ram, 0x72e1ac, 1) |  | (ram, 0x72e1ac, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x72e1a8 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 20 | 0x72e1a8 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x72e1a8 | (unique, 0x1000007f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x72e1b0 | (ram, 0x31e360, 8)((unique, 0x10000087, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000087, 8) | inferred |
| 23 | 0x72e1b0 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x72e1c0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x72e1c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72e160\n0x72e184"]
    BB1["Block 1\n0x72e188\n0x72e198"]
    BB2["Block 2\n0x72e19c\n0x72e1a4"]
    BB3["Block 3\n0x72e1a8\n0x72e1a8"]
    BB4["Block 4\n0x72e1ac\n0x72e1c0"]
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
| 0 | 0x72e160 | 0x72e184 | 0 | 2 |
| 1 | 0x72e188 | 0x72e198 | 1 | 1 |
| 2 | 0x72e19c | 0x72e1a4 | 2 | 2 |
| 3 | 0x72e1a8 | 0x72e1a8 | 1 | 1 |
| 4 | 0x72e1ac | 0x72e1c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72e160\n0x72e187"]
    BB1["Block 1\n0x72e188\n0x72e19b"]
    BB2["Block 2\n0x72e19c\n0x72e1a7"]
    BB3["Block 3\n0x72e1a8\n0x72e1ab"]
    BB4["Block 4\n0x72e1ac\n0x72e1c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e160 | 0x72e187 | 10 |
| 1 | 0x72e188 | 0x72e19b | 5 |
| 2 | 0x72e19c | 0x72e1a7 | 3 |
| 3 | 0x72e1a8 | 0x72e1ab | 1 |
| 4 | 0x72e1ac | 0x72e1c3 | 6 |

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
| parameter | this | CTaskComplexSignalAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSignalAtPed["~CTaskComplexSignalAtPed"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskComplexSignalAtPed -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexSignalAtPed -->|"call"| RemoveAnimBlockRef_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexSignalAtPed -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexSignalAtPed -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexSignalAtPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72e190` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72e194` | No | Yes | RemoveAnimBlockRef |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72e1a8` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72e1b0` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x72e1c0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882560` | — | — | INDIRECTION | No | Yes |
| `0x8f9288` | — | — | DATA | No | Yes |
| `0x938b30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
