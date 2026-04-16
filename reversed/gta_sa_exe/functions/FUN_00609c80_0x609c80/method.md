# Function: `FUN_00609c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609c80` |
| **Signature** | `undefined FUN_00609c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x609c80\n0x609c84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609c80 | 0x609c84 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407f9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609c80["FUN_00609c80"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00609c80
    FUN_0060b460_caller["FUN_0060b460"]
    FUN_0060b460_caller --> FUN_00609c80
    FUN_005e7ec0_caller["FUN_005e7ec0"]
    FUN_005e7ec0_caller --> FUN_00609c80
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00609c80
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_00609c80
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_00609c80
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_00609c80
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> FUN_00609c80
    FUN_00407f9c_callee["FUN_00407f9c"]
    FUN_00609c80 -->|"call"| FUN_00407f9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0060b460` | `—` | `0x60b460` |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407f9c` | `—` | `0x407f9c` | `0x609c84` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e9b5` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b508` | FUN_0060b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686083` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686946` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a57` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870e6` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8023` | FUN_005e7ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f21e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634c5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68876e` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d68b` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421c5` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
