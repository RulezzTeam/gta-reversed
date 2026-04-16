# Function: `FUN_004f6000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f6000` |
| **Signature** | `undefined FUN_004f6000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4f6000\n0x4f600d"]
    BB1["Block 1\n0x4f601a\n0x4f6021"]
    BB2["Block 2\n0x4f6069\n0x4f607e"]
    BB3["Block 3\n0x4f6080\n0x4f6082"]
    BB4["Block 4\n0x4f6088\n0x4f609c"]
    BB5["Block 5\n0x4f609e\n0x4f609e"]
    BB6["Block 6\n0x4f6023\n0x4f6024"]
    BB7["Block 7\n0x4f60a4\n0x4f60a4"]
    BB8["Block 8\n0x4f6026\n0x4f603b"]
    BB9["Block 9\n0x4f603d\n0x4f6056"]
    BB10["Block 10\n0x4f6058\n0x4f605a"]
    BB11["Block 11\n0x4f6060\n0x4f6066"]
    BB12["Block 12\n0x4f600f\n0x4f6017"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f6000 | 0x4f600d | 0 | 2 |
| 1 | 0x4f601a | 0x4f6021 | 1 | 2 |
| 2 | 0x4f6069 | 0x4f607e | 1 | 2 |
| 3 | 0x4f6080 | 0x4f6082 | 1 | 1 |
| 4 | 0x4f6088 | 0x4f609c | 2 | 2 |
| 5 | 0x4f609e | 0x4f609e | 1 | 1 |
| 6 | 0x4f6023 | 0x4f6024 | 1 | 2 |
| 7 | 0x4f60a4 | 0x4f60a4 | 3 | 0 |
| 8 | 0x4f6026 | 0x4f603b | 1 | 2 |
| 9 | 0x4f603d | 0x4f6056 | 1 | 2 |
| 10 | 0x4f6058 | 0x4f605a | 1 | 1 |
| 11 | 0x4f6060 | 0x4f6066 | 3 | 0 |
| 12 | 0x4f600f | 0x4f6017 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 10 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f6000["FUN_004f6000"]
    FUN_004f8f10_caller["FUN_004f8f10"]
    FUN_004f8f10_caller --> FUN_004f6000
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f8f10` | `—` | `0x4f8f10` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f9062` | FUN_004f8f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f907d` | FUN_004f8f10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cbd81` | — | FUN_004f6000 | — | READ | Yes | Yes |
