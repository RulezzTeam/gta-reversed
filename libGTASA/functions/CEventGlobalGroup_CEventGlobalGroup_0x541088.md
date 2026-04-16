# Function: `CEventGlobalGroup`

> **Qualified Name:** `CEventGlobalGroup::CEventGlobalGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541088` |
| **Signature** | `void CEventGlobalGroup(CEventGlobalGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGlobalGroup` |
| **Class** | `CEventGlobalGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x541088` .. `0x5410cb` |

## Function Metadata

**Comment:**

EventGroup.cpp:425
DWARF DIE: 79d33e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventGlobalGroup(CEventGlobalGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541088
 * Qualified namespace: CEventGlobalGroup
 * Class / struct (namespace): CEventGlobalGroup
 * Signature: void CEventGlobalGroup(CEventGlobalGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:425
   DWARF DIE: 79d33e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventGlobalGroup(CEventGlobalGroup * this) */

void __thiscall CEventGlobalGroup::CEventGlobalGroup(CEventGlobalGroup *this)

{
                    /* Begin: inline void CEventGroup(CEventGroup * this, CPed * pPed)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
  (this->super_CEventGroup).m_pPed = (CPed *)0x0;
  (this->super_CEventGroup).m_iNoOfEvents = 0;
  memset((this->super_CEventGroup).m_events,0,0x80);
  (this->super_CEventGroup)._vptr_CEventGroup = (_func_int **)&PTR__CEventGroup_0092cb88;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541098` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x541098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5410a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x5410a4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5410a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5410a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5410a8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5410a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5410ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 9 | `0x5410bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 10 | `0x5410bc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92cb88, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5410bc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5410bc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5410bc` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x5410c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 74 | 80 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGlobalGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541088 | — |
| stmt_0 | StmtNode | assignment | 0x541098 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541098 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5410a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5410a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5410a4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5410a8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5410a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5410a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5410ac | 8 |
| expr_17 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5410bc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000069, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5410bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92cb88, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5410bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5410bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5410bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | return | 0x5410c8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541098 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x541098 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5410a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x5410a4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5410a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5410a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x5410a8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5410a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x10, 8) | inferred |
| 8 | 0x5410ac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 9 | 0x5410bc | *((unique, 0x10000061, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x10000069, 8) | exact |
| 10 | 0x5410bc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92cb88, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92cb88, 8) | inferred |
| 11 | 0x5410bc | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5410bc | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5410bc | (unique, 0x10000069, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x5410c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x541088\n0x5410c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541088 | 0x5410c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x541088\n0x5410cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541088 | 0x5410cb | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGlobalGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGlobalGroup["CEventGlobalGroup"]
    memset_callee["memset"]
    CEventGlobalGroup -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5410ac` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873fd8` | — | — | INDIRECTION | No | Yes |
| `0x8be570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGlobalGroup::CEventGlobalGroup | CEventGlobalGroup | WRITE | Yes | Yes |

## Class Context: `CEventGlobalGroup`

```mermaid
classDiagram
    class CEventGlobalGroup {
        CEventGroup super_CEventGroup
        AddEventsToGroup()
        GetSoundLevel()
        AddEventsToPed()
        CEventGlobalGroup()
        virtual ~CEventGlobalGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb78`
