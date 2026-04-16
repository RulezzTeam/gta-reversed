# Function: `FUN_01460a7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460a7c` |
| **Signature** | `undefined FUN_01460a7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1460a7c\n0x1460a8e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460a7c | 0x1460a8e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1460a9c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01460a7c["FUN_01460a7c"]
    _CChevronOwnerDrawMenu_caller["~CChevronOwnerDrawMenu"]
    _CChevronOwnerDrawMenu_caller --> FUN_01460a7c
    FUN_01460a9c_callee["FUN_01460a9c"]
    FUN_01460a7c -->|"call"| FUN_01460a9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CChevronOwnerDrawMenu` | `CChevronOwnerDrawMenu` | `0x1460c9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01460a9c` | `—` | `0x1460a9c` | `0x1460a86` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460cc5` | CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu | CChevronOwnerDrawMenu | UNCONDITIONAL_CALL | Yes | Yes |
