# Function: `~CChevronOwnerDrawMenu`

> **Qualified Name:** `CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460c9c` |
| **Signature** | `void ~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `CChevronOwnerDrawMenu` |
| **Class** | `CChevronOwnerDrawMenu` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x1460c9c\n0x1460ce6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460c9c | 0x1460ce6 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1460a7c, 8) |
| call_arg | callee: (ram, 0x146170c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CChevronOwnerDrawMenu["~CChevronOwnerDrawMenu"]
    FUN_01460eac_caller["FUN_01460eac"]
    FUN_01460eac_caller --> _CChevronOwnerDrawMenu
    FUN_01460a7c_callee["FUN_01460a7c"]
    _CChevronOwnerDrawMenu -->|"call"| FUN_01460a7c_callee
    FUN_0146170c_callee["FUN_0146170c"]
    _CChevronOwnerDrawMenu -->|"call"| FUN_0146170c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01460eac` | `—` | `0x1460eac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01460a7c` | `—` | `0x1460a7c` | `0x1460cc5` | No | No |  |
| `FUN_0146170c` | `—` | `0x146170c` | `0x1460cd4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460eb6` | FUN_01460eac | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CChevronOwnerDrawMenu`

```mermaid
classDiagram
    class CChevronOwnerDrawMenu {
        ~CChevronOwnerDrawMenu()
        ~CChevronOwnerDrawMenu()
    }
    note "No inheritance relations found"
```

