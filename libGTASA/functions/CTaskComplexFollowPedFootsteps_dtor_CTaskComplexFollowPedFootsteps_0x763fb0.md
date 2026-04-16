# Function: `~CTaskComplexFollowPedFootsteps`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763fb0` |
| **Signature** | `void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x763fb0` .. `0x764007` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:858
DWARF DIE: 107cdf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763fb0
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:858
   DWARF DIE: 107cdf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps *
   this) */

void __thiscall
CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps
          (CTaskComplexFollowPedFootsteps *this)

{
  CPed *this_00;
  
                    /* Begin: inline void
                       ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowPedFootsteps_0093b560;
  this_00 = this->m_pTargetPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetPed);
  }
  if (this->m_PointRoute != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(this->m_PointRoute);
    this->m_PointRoute = (CPointRoute *)0x0;
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 1 | `0x763fd0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x93b560, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x763fd0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x763fd0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x763fd0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x763fd0` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x763fd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x763fd4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x763fd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x763fd8` | **CBRANCH** | `` | `(ram, 0x763fe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x763fdc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 11 | `0x763fdc` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x763fdc` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x763fe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x763fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x763fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x763fe4` | **CBRANCH** | `` | `(ram, 0x763ff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x763fe8` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x763fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x763fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x763ff4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000076, 8)` | Direct function call |
| 21 | `0x763ff4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x764004` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x764004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 142 | 111 |
| this | (register, 0x4000, 8) | ? | — | 58 | 144 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763fb0 | — |
| block_1 | BlockNode | B1 | 0x763fdc | — |
| block_2 | BlockNode | B2 | 0x763fe0 | — |
| block_3 | BlockNode | B3 | 0x763fe8 | — |
| block_4 | BlockNode | B4 | 0x763ff0 | — |
| stmt_0 | StmtNode | store | 0x763fd0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763fd0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x93b560, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x763fd0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x763fd0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x763fd0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x763fd0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | load | 0x763fd4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x763fd4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x763fd8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x763fd8 | 9 |
| expr_19 | ExprNode | None (ram, 0x763fe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x763fdc | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x763fdc | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x763fdc | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x763fe0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x763fe0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x763fe4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x763fe4 | 16 |
| expr_33 | ExprNode | None (ram, 0x763ff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x763fe8 | 17 |
| expr_35 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x763fec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x763fec | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x763ff4 | 20 |
| expr_41 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000076, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x763ff4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x764004 | 22 |
| expr_45 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x764004 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763fd0 | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 1 | 0x763fd0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x93b560, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x93b560, 8) | inferred |
| 2 | 0x763fd0 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x763fd0 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x763fd0 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x763fd0 | (unique, 0x1000005e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x763fd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x763fd4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x763fd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x763fd8 | if ((unique, 0x31600, 1)) goto (ram, 0x763fe0, 1) |  | (ram, 0x763fe0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x763fdc | (ram, 0x32e120, 8)((unique, 0x10000066, 8), (unique, 0x1000006e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | inferred |
| 11 | 0x763fdc | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x763fdc | (unique, 0x1000006e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x763fe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x763fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x763fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x763fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x763ff0, 1) |  | (ram, 0x763ff0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x763fe8 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x763fec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x763fec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x763ff4 | (ram, 0x31e360, 8)((unique, 0x10000076, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000076, 8) | inferred |
| 21 | 0x763ff4 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x764004 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x764004 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x763fb0\n0x763fd8"]
    BB1["Block 1\n0x763fdc\n0x763fdc"]
    BB2["Block 2\n0x763fe0\n0x763fe4"]
    BB3["Block 3\n0x763fe8\n0x763fec"]
    BB4["Block 4\n0x763ff0\n0x764004"]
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
| 0 | 0x763fb0 | 0x763fd8 | 0 | 2 |
| 1 | 0x763fdc | 0x763fdc | 1 | 1 |
| 2 | 0x763fe0 | 0x763fe4 | 2 | 2 |
| 3 | 0x763fe8 | 0x763fec | 1 | 1 |
| 4 | 0x763ff0 | 0x764004 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x763fb0\n0x763fdb"]
    BB1["Block 1\n0x763fdc\n0x763fdf"]
    BB2["Block 2\n0x763fe0\n0x763fe7"]
    BB3["Block 3\n0x763fe8\n0x763fef"]
    BB4["Block 4\n0x763ff0\n0x764007"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763fb0 | 0x763fdb | 11 |
| 1 | 0x763fdc | 0x763fdf | 1 |
| 2 | 0x763fe0 | 0x763fe7 | 2 |
| 3 | 0x763fe8 | 0x763fef | 2 |
| 4 | 0x763ff0 | 0x764007 | 6 |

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
| parameter | this | CTaskComplexFollowPedFootsteps * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexFollowPedFootsteps["~CTaskComplexFollowPedFootsteps"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexFollowPedFootsteps -->|"call"| CleanUpOldReference_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowPedFootsteps -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexFollowPedFootsteps -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowPedFootsteps -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x763fdc` | No | Yes | CleanUpOldReference |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x763fe8` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x763ff4` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x764004` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884298` | — | — | INDIRECTION | No | Yes |
| `0x900d18` | — | — | DATA | No | Yes |
| `0x93b568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
