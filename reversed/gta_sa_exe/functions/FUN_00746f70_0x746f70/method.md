# Function: `FUN_00746f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746f70` |
| **Signature** | `undefined FUN_00746f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x746f70\n0x746f7a"]
    BB1["Block 1\n0x746f7c\n0x746f97"]
    BB2["Block 2\n0x746f9e\n0x746f9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746f70 | 0x746f7a | 0 | 2 |
| 1 | 0x746f7c | 0x746f97 | 1 | 1 |
| 2 | 0x746f9e | 0x746f9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00746f70["FUN_00746f70"]
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00746f70
    None_callee[""]
    FUN_00746f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746f70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746f7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746f8e` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576cce` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576ebc` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f8c` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | — | FUN_00746f70 | — | READ | Yes | Yes |
