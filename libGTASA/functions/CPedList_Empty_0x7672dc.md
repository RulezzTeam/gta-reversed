# Function: `Empty`

> **Qualified Name:** `CPedList::Empty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7672dc` |
| **Signature** | `void Empty(CPedList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7672dc` .. `0x7672fb` |

## Function Metadata

**Comment:**

formation.cpp:17
DWARF DIE: 10951c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Empty(CPedList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7672dc
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void Empty(CPedList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:17
   DWARF DIE: 10951c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Empty(CPedList * this) */

void __thiscall CPedList::Empty(CPedList *this)

{
  this->m_nMembers = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  memset(this->m_aMembers,0,0xf0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7672e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x7672e4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7672e4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7672f0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 4 | `0x7672f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 37 | 38 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7672dc | — |
| stmt_0 | StmtNode | store | 0x7672e4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7672e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7672e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7672f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xf0... | — | — |
| stmt_8 | StmtNode | return | 0x7672f8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7672e4 | *((unique, 0x10000011, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 4) | exact |
| 1 | 0x7672e4 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x7672e4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7672f0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xf0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 4 | 0x7672f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7672dc\n0x7672f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7672dc | 0x7672f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7672dc\n0x7672fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7672dc | 0x7672fb | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000011, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Empty["Empty"]
    Empty_caller["Empty"]
    Empty_caller --> Empty
    memset_callee["memset"]
    Empty -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Empty` | `CPedList` | `0x329710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7672f0` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c38` | — | — | DATA | No | Yes |
| `0x32971c` | CPedList::Empty | CPedList | COMPUTED_CALL | Yes | Yes |
| `0x8844b0` | — | — | INDIRECTION | No | Yes |
| `0x9015b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPedList::Empty | CPedList | WRITE | Yes | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

