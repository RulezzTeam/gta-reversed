# Function: `FUN_00561f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561f60` |
| **Signature** | `undefined FUN_00561f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x561f60\n0x561f64"]
    BB1["Block 1\n0x561f66\n0x561f6a"]
    BB2["Block 2\n0x561f6f\n0x561f74"]
    BB3["Block 3\n0x561f6c\n0x561f6e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561f60 | 0x561f64 | 0 | 2 |
| 1 | 0x561f66 | 0x561f6a | 1 | 2 |
| 2 | 0x561f6f | 0x561f74 | 2 | 0 |
| 3 | 0x561f6c | 0x561f6e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00561f60["FUN_00561f60"]
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_00561f60
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> FUN_00561f60
    FUN_00421980_caller["FUN_00421980"]
    FUN_00421980_caller --> FUN_00561f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_00421980` | `—` | `0x421980` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461bc2` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4219cc` | FUN_00421980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b76c` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
