# Function: `FUN_01094340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094340` |
| **Signature** | `undefined FUN_01094340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1094340\n0x1094352"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094340 | 0x1094352 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1094360, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01094340["FUN_01094340"]
    _CChevronOwnerDrawMenu_caller["~CChevronOwnerDrawMenu"]
    _CChevronOwnerDrawMenu_caller --> FUN_01094340
    FUN_01094360_callee["FUN_01094360"]
    FUN_01094340 -->|"call"| FUN_01094360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CChevronOwnerDrawMenu` | `CChevronOwnerDrawMenu` | `0x1094750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01094360` | `—` | `0x1094360` | `0x109434a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094779` | CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu | CChevronOwnerDrawMenu | UNCONDITIONAL_CALL | Yes | Yes |
