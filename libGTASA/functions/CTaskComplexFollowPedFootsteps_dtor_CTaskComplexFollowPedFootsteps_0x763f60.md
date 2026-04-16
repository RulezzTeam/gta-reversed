# Function: `~CTaskComplexFollowPedFootsteps`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763f60` |
| **Signature** | `void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x763f60` .. `0x763faf` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:858
DWARF DIE: 107cdb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763f60
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:858
   DWARF DIE: 107cdb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps *
   this) */

void __thiscall
CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps
          (CTaskComplexFollowPedFootsteps *this)

{
  CPed *this_00;
  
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 1 | `0x763f80` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x93b560, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x763f80` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x763f80` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x763f80` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x763f80` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 6 | `0x763f84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x763f84` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x763f88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x763f88` | **CBRANCH** | `` | `(ram, 0x763f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x763f8c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8)` | Direct function call |
| 11 | `0x763f8c` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x763f8c` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x763f90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x763f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x763f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x763f94` | **CBRANCH** | `` | `(ram, 0x763fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x763f98` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x763f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x763f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x763fac` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 21 | `0x763fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x763fac` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 120 | 129 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 127 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763f60 | — |
| block_1 | BlockNode | B1 | 0x763f8c | — |
| block_2 | BlockNode | B2 | 0x763f90 | — |
| block_3 | BlockNode | B3 | 0x763f98 | — |
| block_4 | BlockNode | B4 | 0x763fa0 | — |
| stmt_0 | StmtNode | store | 0x763f80 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763f80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x93b560, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x763f80 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x763f80 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x763f80 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x763f80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x763f84 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x763f84 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x763f88 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x763f88 | 9 |
| expr_19 | ExprNode | None (ram, 0x763f90, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x763f8c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x763f8c | 11 |
| expr_23 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x763f8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x763f90 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x763f90 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x763f94 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x763f94 | 16 |
| expr_33 | ExprNode | None (ram, 0x763fa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x763f98 | 17 |
| expr_35 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x763f9c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x763f9c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x763fac | 20 |
| expr_41 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_42 | StmtNode | return | 0x763fac | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x763fac | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763f80 | *((unique, 0x1000004d, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | exact |
| 1 | 0x763f80 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x93b560, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x93b560, 8) | inferred |
| 2 | 0x763f80 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x763f80 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 4 | 0x763f80 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 5 | 0x763f80 | (unique, 0x10000055, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000001d, 8) | inferred |
| 6 | 0x763f84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x763f84 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x763f88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x763f88 | if ((unique, 0x31600, 1)) goto (ram, 0x763f90, 1) |  | (ram, 0x763f90, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x763f8c | (ram, 0x32e120, 8)((unique, 0x1000005d, 8), (unique, 0x10000065, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | inferred |
| 11 | 0x763f8c | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x763f8c | (unique, 0x10000065, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x763f90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x763f90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x763f94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x763f94 | if ((unique, 0x31600, 1)) goto (ram, 0x763fa0, 1) |  | (ram, 0x763fa0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x763f98 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x763f9c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x763f9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x763fac | (ram, 0x31e360, 8)((unique, 0x1000006d, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000006d, 8) | inferred |
| 21 | 0x763fac | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x763fac | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x763f60\n0x763f88"]
    BB1["Block 1\n0x763f8c\n0x763f8c"]
    BB2["Block 2\n0x763f90\n0x763f94"]
    BB3["Block 3\n0x763f98\n0x763f9c"]
    BB4["Block 4\n0x763fa0\n0x763fac"]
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
| 0 | 0x763f60 | 0x763f88 | 0 | 2 |
| 1 | 0x763f8c | 0x763f8c | 1 | 1 |
| 2 | 0x763f90 | 0x763f94 | 2 | 2 |
| 3 | 0x763f98 | 0x763f9c | 1 | 1 |
| 4 | 0x763fa0 | 0x763fac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x763f60\n0x763f8b"]
    BB1["Block 1\n0x763f8c\n0x763f8f"]
    BB2["Block 2\n0x763f90\n0x763f97"]
    BB3["Block 3\n0x763f98\n0x763f9f"]
    BB4["Block 4\n0x763fa0\n0x763faf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763f60 | 0x763f8b | 11 |
| 1 | 0x763f8c | 0x763f8f | 1 |
| 2 | 0x763f90 | 0x763f97 | 2 |
| 3 | 0x763f98 | 0x763f9f | 2 |
| 4 | 0x763fa0 | 0x763faf | 4 |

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
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x763f8c` | No | Yes | CleanUpOldReference |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x763f98` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x763fac` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884290` | — | — | INDIRECTION | No | Yes |
| `0x900cf8` | — | — | DATA | No | Yes |
| `0x93b560` | — | — | DATA | No | Yes |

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
