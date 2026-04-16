# Function: `FUN_006acbcd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6acbcd` |
| **Signature** | `undefined FUN_006acbcd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6acbcd\n0x6acbcd"]
    BB1["Block 1\n0x6acbcf\n0x6acbda"]
    BB2["Block 2\n0x6acbe0\n0x6acbe5"]
    BB3["Block 3\n0x6acbeb\n0x6acbf3"]
    BB4["Block 4\n0x6acbf9\n0x6acc86"]
    BB5["Block 5\n0x6acc8b\n0x6accba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6acbcd | 0x6acbcd | 0 | 2 |
| 1 | 0x6acbcf | 0x6acbda | 1 | 2 |
| 2 | 0x6acbe0 | 0x6acbe5 | 1 | 2 |
| 3 | 0x6acbeb | 0x6acbf3 | 1 | 2 |
| 4 | 0x6acbf9 | 0x6acc86 | 2 | 1 |
| 5 | 0x6acc8b | 0x6accba | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `in_stack_00000064` | local | 7 |
| `in_stack_00000068` | local | 7 |
| `in_stack_0000006c` | local | 7 |
| `in_stack_00000188` | local | 7 |
| `in_stack_00000190` | local | 7 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| call_arg | callee: (ram, 0x6dbbb0, 8) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| call_arg | callee: (ram, 0x6dbbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006acbcd["FUN_006acbcd"]
    FUN_0040649c_caller["FUN_0040649c"]
    FUN_0040649c_caller --> FUN_006acbcd
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006acbcd -->|"call"| FUN_004c7d20_callee
    FUN_006dbbb0_callee["FUN_006dbbb0"]
    FUN_006acbcd -->|"call"| FUN_006dbbb0_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006acbcd -->|"call"| FUN_004c7d20_callee
    FUN_006dbbb0_callee["FUN_006dbbb0"]
    FUN_006acbcd -->|"call"| FUN_006dbbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006acbcd -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040649c` | `—` | `0x40649c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6acc08` | No | No |  |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` | `0x6acc3f` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6acc4f` | No | No |  |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` | `0x6acc86` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6acc9d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4064a2` | FUN_0040649c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6acbf9` | FUN_006acbcd | FUN_006acbcd | — | CONDITIONAL_JUMP | No | Yes |
