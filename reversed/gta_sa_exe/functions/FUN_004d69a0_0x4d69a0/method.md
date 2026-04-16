# Function: `FUN_004d69a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d69a0` |
| **Signature** | `undefined FUN_004d69a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d69a0\n0x4d69b9"]
    BB1["Block 1\n0x4d69b9\n0x4d69b9"]
    BB2["Block 2\n0x4d69c0\n0x4d69c8"]
    BB3["Block 3\n0x4d69ca\n0x4d69d2"]
    BB4["Block 4\n0x4d69d4\n0x4d69d9"]
    BB5["Block 5\n0x4d69dc\n0x4d69e0"]
    BB6["Block 6\n0x4d69e2\n0x4d69e6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d69a0 | 0x4d69b9 | 0 | 1 |
| 1 | 0x4d69b9 | 0x4d69b9 | 2 | 2 |
| 2 | 0x4d69c0 | 0x4d69c8 | 1 | 2 |
| 3 | 0x4d69ca | 0x4d69d2 | 1 | 2 |
| 4 | 0x4d69d4 | 0x4d69d9 | 1 | 1 |
| 5 | 0x4d69dc | 0x4d69e0 | 3 | 1 |
| 6 | 0x4d69e2 | 0x4d69e6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d69a0["FUN_004d69a0"]
    FUN_0045b170_caller["FUN_0045b170"]
    FUN_0045b170_caller --> FUN_004d69a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045b170` | `—` | `0x45b170` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45b385` | FUN_0045b170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f878` | — | FUN_004d69a0 | — | READ | Yes | Yes |
