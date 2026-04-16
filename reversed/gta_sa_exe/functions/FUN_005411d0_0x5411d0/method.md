# Function: `FUN_005411d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5411d0` |
| **Signature** | `undefined FUN_005411d0(void)` |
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
    BB0["Block 0\n0x5411d0\n0x5411d8"]
    BB1["Block 1\n0x5411dd\n0x5411e2"]
    BB2["Block 2\n0x5411e4\n0x5411e9"]
    BB3["Block 3\n0x5411f1\n0x5411f3"]
    BB4["Block 4\n0x5411eb\n0x5411f0"]
    BB5["Block 5\n0x5411da\n0x5411dc"]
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
| 0 | 0x5411d0 | 0x5411d8 | 0 | 2 |
| 1 | 0x5411dd | 0x5411e2 | 1 | 2 |
| 2 | 0x5411e4 | 0x5411e9 | 1 | 2 |
| 3 | 0x5411f1 | 0x5411f3 | 2 | 0 |
| 4 | 0x5411eb | 0x5411f0 | 1 | 0 |
| 5 | 0x5411da | 0x5411dc | 1 | 0 |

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
    FUN_005411d0["FUN_005411d0"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_005411d0
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_005411d0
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
| `0x666b09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bb21` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156693b` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566ae6` | FUN_015668b0 | — | DATA | No | Yes |
