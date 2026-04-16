# Function: `FUN_00541200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541200` |
| **Signature** | `undefined FUN_00541200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x541200\n0x541208"]
    BB1["Block 1\n0x54120d\n0x541212"]
    BB2["Block 2\n0x541214\n0x541219"]
    BB3["Block 3\n0x541221\n0x541223"]
    BB4["Block 4\n0x54121b\n0x541220"]
    BB5["Block 5\n0x54120a\n0x54120c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541200 | 0x541208 | 0 | 2 |
| 1 | 0x54120d | 0x541212 | 1 | 2 |
| 2 | 0x541214 | 0x541219 | 1 | 2 |
| 3 | 0x541221 | 0x541223 | 2 | 0 |
| 4 | 0x54121b | 0x541220 | 1 | 0 |
| 5 | 0x54120a | 0x54120c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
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
    FUN_00541200["FUN_00541200"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_00541200
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_00541200
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_015668b0` | `—` | `0x15668b0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x666b4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43be71` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566922` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156698f` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
