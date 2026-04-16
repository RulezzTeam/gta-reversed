# Function: `CTaskSimpleJump`

> **Qualified Name:** `CTaskSimpleJump::CTaskSimpleJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746b90` |
| **Signature** | `void CTaskSimpleJump(CTaskSimpleJump * this, bool bForceEdgeSearch)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x746b90` .. `0x746bd7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1847
DWARF DIE: ffbfe5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleJump(CTaskSimpleJump * this, bool bForceEdgeSearch)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746b90
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: void CTaskSimpleJump(CTaskSimpleJump * this, bool bForceEdgeSearch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: bool | bool
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 */

/* TaskJumpFall.cpp:1847
   DWARF DIE: ffbfe5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleJump(CTaskSimpleJump * this, bool bForceEdgeSearch) */

void __thiscall CTaskSimpleJump::CTaskSimpleJump(CTaskSimpleJump *this,bool bForceEdgeSearch)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_bHasHitHead = false;
  this->m_bFacingWall = false;
  this->m_bHasPedJumped = false;
  this->m_pClimbEnt = (CEntity *)0x0;
  this->m_bForceEdgeSearch = bForceEdgeSearch;
  this->m_bUsePlayerLaunchForce = false;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleJump_0093a578;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746ba4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000071, 8)` | Direct function call |
| 1 | `0x746ba4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x746bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x746bb0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x746bb0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x746bb0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x746bb0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x746bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x746bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x746bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x746bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x746bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x746bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 13 | `0x746bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x746bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x746bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x746bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 17 | `0x746bc4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93a578, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x746bc4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x746bc4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x746bc4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x746bc4` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 22 | `0x746bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x746bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x746bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForceEdgeSearch | (register, 0x4008, 1) | ? | — | 35 | 35 | 0 |
| this | (register, 0x4000, 8) | ? | — | 96 | 110 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForceEdgeSearch | bool | 1 |
| this | CTaskSimpleJump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746b90 | — |
| stmt_0 | StmtNode | call | 0x746ba4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000071, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x746ba4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x746bb0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x746bb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x746bb0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746bb0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x746bb0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_14 | StmtNode | store | 0x746bb0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x746bb0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x746bb0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x746bb4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x746bb4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | store | 0x746bb8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x746bb8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | store | 0x746bc0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x746bc0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_32 | StmtNode | store | 0x746bc4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000079, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x746bc4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93a578, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x746bc4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x746bc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x746bc4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x746bc4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000009, 8) | — | — |
| stmt_44 | StmtNode | store | 0x746bc8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x746bc8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | return | 0x746bd4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746ba4 | (ram, 0x32b7f0, 8)((unique, 0x10000071, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000071, 8) | inferred |
| 1 | 0x746ba4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x746bb0 | *((unique, 0x10000051, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | exact |
| 3 | 0x746bb0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x746bb0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 5 | 0x746bb0 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 6 | 0x746bb0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 7 | 0x746bb0 | *((unique, 0x10000059, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | exact |
| 8 | 0x746bb0 | *((unique, 0x10000061, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | exact |
| 9 | 0x746bb0 | *((unique, 0x10000069, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | exact |
| 10 | 0x746bb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x746bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x746bb8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 13 | 0x746bb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 14 | 0x746bc0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x746bc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 16 | 0x746bc4 | *((unique, 0x10000049, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000079, 8) | exact |
| 17 | 0x746bc4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93a578, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93a578, 8) | inferred |
| 18 | 0x746bc4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x746bc4 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 20 | 0x746bc4 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 21 | 0x746bc4 | (unique, 0x10000079, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000009, 8) | inferred |
| 22 | 0x746bc8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x746bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x746bd4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x746b90\n0x746bd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746b90 | 0x746bd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x746b90\n0x746bd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746b90 | 0x746bd7 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForceEdgeSearch | bool |
| parameter | this | CTaskSimpleJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleJump["CTaskSimpleJump"]
    CTaskSimpleJump_caller["CTaskSimpleJump"]
    CTaskSimpleJump_caller --> CTaskSimpleJump
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleJump -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleJump` | `CTaskSimpleJump` | `0x32cde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x746ba4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477a0` | — | — | DATA | No | Yes |
| `0x32cdec` | CTaskSimpleJump::CTaskSimpleJump | CTaskSimpleJump | COMPUTED_CALL | Yes | Yes |
| `0x8835b8` | — | — | INDIRECTION | No | Yes |
| `0x8fd590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleJump::CTaskSimpleJump | CTaskSimpleJump | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJump`

```mermaid
classDiagram
    class CTaskSimpleJump {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CEntity * m_pClimbEnt
        CTaskSimpleJump()
        CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a568`
