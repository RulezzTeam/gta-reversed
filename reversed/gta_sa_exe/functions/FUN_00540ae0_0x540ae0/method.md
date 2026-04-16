# Function: `FUN_00540ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540ae0` |
| **Signature** | `undefined FUN_00540ae0(void)` |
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
    BB0["Block 0\n0x540ae0\n0x540ae8"]
    BB1["Block 1\n0x540aea\n0x540af6"]
    BB2["Block 2\n0x540b0f\n0x540b17"]
    BB3["Block 3\n0x540b06\n0x540b0e"]
    BB4["Block 4\n0x540afd\n0x540b05"]
    BB5["Block 5\n0x540b18\n0x540b1a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540ae0 | 0x540ae8 | 0 | 2 |
| 1 | 0x540aea | 0x540af6 | 1 | 4 |
| 2 | 0x540b0f | 0x540b17 | 1 | 0 |
| 3 | 0x540b06 | 0x540b0e | 1 | 0 |
| 4 | 0x540afd | 0x540b05 | 1 | 0 |
| 5 | 0x540b18 | 0x540b1a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540ae0["FUN_00540ae0"]
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00540ae0
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00540ae0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_00522d4c` | `—` | `0x522d4c` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523595` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5243b7` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60abb8` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
