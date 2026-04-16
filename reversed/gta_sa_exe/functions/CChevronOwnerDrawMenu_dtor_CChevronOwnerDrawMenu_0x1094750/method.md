# Function: `~CChevronOwnerDrawMenu`

> **Qualified Name:** `CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094750` |
| **Signature** | `void ~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `CChevronOwnerDrawMenu` |
| **Class** | `CChevronOwnerDrawMenu` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: virtual __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(void)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CChevronOwnerDrawMenu * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1094750\n0x109479a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094750 | 0x109479a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `this` | param | 1 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CChevronOwnerDrawMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1094340, 8) |
| call_arg | callee: (ram, 0x1094130, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CChevronOwnerDrawMenu["~CChevronOwnerDrawMenu"]
    FUN_01094560_caller["FUN_01094560"]
    FUN_01094560_caller --> _CChevronOwnerDrawMenu
    FUN_01094340_callee["FUN_01094340"]
    _CChevronOwnerDrawMenu -->|"call"| FUN_01094340_callee
    FUN_01094130_callee["FUN_01094130"]
    _CChevronOwnerDrawMenu -->|"call"| FUN_01094130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094560` | `—` | `0x1094560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01094340` | `—` | `0x1094340` | `0x1094779` | No | No |  |
| `FUN_01094130` | `—` | `0x1094130` | `0x1094788` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109456a` | FUN_01094560 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CChevronOwnerDrawMenu`

```mermaid
classDiagram
    class CChevronOwnerDrawMenu {
        ~CChevronOwnerDrawMenu()
        ~CChevronOwnerDrawMenu()
    }
    note "No inheritance relations found"
```

