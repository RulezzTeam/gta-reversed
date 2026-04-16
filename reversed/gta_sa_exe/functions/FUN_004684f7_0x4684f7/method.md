# Function: `FUN_004684f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4684f7` |
| **Signature** | `undefined FUN_004684f7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4684f7\n0x46850d"]
    BB1["Block 1\n0x46850f\n0x46852a"]
    BB2["Block 2\n0x468547\n0x468549"]
    BB3["Block 3\n0x46854e\n0x46855c"]
    BB4["Block 4\n0x46852c\n0x468546"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4684f7 | 0x46850d | 0 | 2 |
| 1 | 0x46850f | 0x46852a | 1 | 2 |
| 2 | 0x468547 | 0x468549 | 1 | 1 |
| 3 | 0x46854e | 0x46855c | 2 | 0 |
| 4 | 0x46852c | 0x468546 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pvStack_4` | local | 4 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4650f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004684f7["FUN_004684f7"]
    FUN_004021ed_caller["FUN_004021ed"]
    FUN_004021ed_caller --> FUN_004684f7
    operator_new_callee["operator_new"]
    FUN_004684f7 -->|"call"| operator_new_callee
    thunk_FUN_01567930_callee["thunk_FUN_01567930"]
    FUN_004684f7 -->|"call"| thunk_FUN_01567930_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004021ed` | `—` | `0x4021ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x468514` | No | No |  |
| `thunk_FUN_01567930` | `—` | `0x4650f0` | `0x46852e` | No | Yes | FUN_01567930 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4021ff` | FUN_004021ed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004684f7 | — | READ | Yes | Yes |
