# Function: `Flush`

> **Qualified Name:** `CEntryInfoList::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ab0` |
| **Signature** | `void Flush(CEntryInfoList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryInfoList` |
| **Class** | `CEntryInfoList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ab0` .. `0x328abf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ab0
 * Qualified namespace: CEntryInfoList
 * Class / struct (namespace): CEntryInfoList
 * Signature: void Flush(CEntryInfoList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x5cffd8 | CEntryInfoList
 * TYPE: CEntryInfoList * | CEntryInfoList
 */

void __thiscall CEntryInfoList::Flush(CEntryInfoList *this)

{
  Flush(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328abc` | **CALL** | `` | `(ram, 0x5cffd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryInfoList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ab0 | — |
| stmt_0 | StmtNode | call | 0x328abc | 0 |
| expr_1 | ExprNode | None (ram, 0x5cffd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328abc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328abc | (ram, 0x5cffd8, 8)((register, 0x4000, 8)) |  | (ram, 0x5cffd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328abc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ab0\n0x328abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ab0 | 0x328abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ab0\n0x328abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ab0 | 0x328abf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryInfoList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cffd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> Flush
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPhysical` | `CPhysical` | `0x5e051c` |
| `~CPhysical` | `CPhysical` | `0x5e0568` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CEntryInfoList` | `0x5cffd8` | `0x328abc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0554` | CPhysical::~CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e05a0` | CPhysical::~CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEntryInfoList::Flush | CEntryInfoList | DATA | Yes | Yes |

## Class Context: `CEntryInfoList`

```mermaid
classDiagram
    class CEntryInfoList {
        CEntryInfoNode * m_pHead
        Flush()
        Flush()
    }
    note "No inheritance relations found"
```

