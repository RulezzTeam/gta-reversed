# Function: `FUN_00561fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561fa0` |
| **Signature** | `undefined FUN_00561fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x561fa0\n0x561fa4"]
    BB1["Block 1\n0x561fa9\n0x561faf"]
    BB2["Block 2\n0x561fbe\n0x561fc3"]
    BB3["Block 3\n0x561fb1\n0x561fb1"]
    BB4["Block 4\n0x561fb3\n0x561fb6"]
    BB5["Block 5\n0x561fb8\n0x561fbd"]
    BB6["Block 6\n0x561fa6\n0x561fa8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561fa0 | 0x561fa4 | 0 | 2 |
| 1 | 0x561fa9 | 0x561faf | 1 | 2 |
| 2 | 0x561fbe | 0x561fc3 | 1 | 0 |
| 3 | 0x561fb1 | 0x561fb1 | 1 | 2 |
| 4 | 0x561fb3 | 0x561fb6 | 1 | 2 |
| 5 | 0x561fb8 | 0x561fbd | 1 | 0 |
| 6 | 0x561fa6 | 0x561fa8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00561fa0["FUN_00561fa0"]
    FUN_006c79a0_caller["FUN_006c79a0"]
    FUN_006c79a0_caller --> FUN_00561fa0
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> FUN_00561fa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c79a0` | `—` | `0x6c79a0` |
| `FUN_0040b700` | `—` | `0x40b700` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40b835` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b856` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c79c0` | FUN_006c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
