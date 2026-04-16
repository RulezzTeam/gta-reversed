# Function: `FUN_0116b050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b050` |
| **Signature** | `undefined FUN_0116b050(void)` |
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
    BB0["Block 0\n0x116b050\n0x116b05e"]
    BB1["Block 1\n0x116b064\n0x116b06a"]
    BB2["Block 2\n0x116b060\n0x116b062"]
    BB3["Block 3\n0x116b06c\n0x116b06f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b050 | 0x116b05e | 0 | 2 |
| 1 | 0x116b064 | 0x116b06a | 1 | 1 |
| 2 | 0x116b060 | 0x116b062 | 1 | 1 |
| 3 | 0x116b06c | 0x116b06f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b050["FUN_0116b050"]
    FUN_0116b070_caller["FUN_0116b070"]
    FUN_0116b070_caller --> FUN_0116b050
    FUN_0116b2e0_caller["FUN_0116b2e0"]
    FUN_0116b2e0_caller --> FUN_0116b050
    FUN_0116b350_caller["FUN_0116b350"]
    FUN_0116b350_caller --> FUN_0116b050
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b070` | `—` | `0x116b070` |
| `FUN_0116b2e0` | `—` | `0x116b2e0` |
| `FUN_0116b350` | `—` | `0x116b350` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116b20a` | FUN_0116b070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b2ec` | FUN_0116b2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b35c` | FUN_0116b350 | — | UNCONDITIONAL_CALL | Yes | Yes |
