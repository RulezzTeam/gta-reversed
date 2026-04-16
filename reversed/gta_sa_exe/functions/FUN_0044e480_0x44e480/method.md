# Function: `FUN_0044e480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44e480` |
| **Signature** | `undefined FUN_0044e480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x44e480\n0x44e49e"]
    BB1["Block 1\n0x44e4a9\n0x44e4bd"]
    BB2["Block 2\n0x44e4a0\n0x44e4a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44e480 | 0x44e49e | 0 | 2 |
| 1 | 0x44e4a9 | 0x44e4bd | 1 | 0 |
| 2 | 0x44e4a0 | 0x44e4a8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044e480["FUN_0044e480"]
    FUN_00487f60_caller["FUN_00487f60"]
    FUN_00487f60_caller --> FUN_0044e480
    FUN_004b3e0a_caller["FUN_004b3e0a"]
    FUN_004b3e0a_caller --> FUN_0044e480
    FUN_004505e0_caller["FUN_004505e0"]
    FUN_004505e0_caller --> FUN_0044e480
    FUN_004883f0_caller["FUN_004883f0"]
    FUN_004883f0_caller --> FUN_0044e480
    FUN_00477da0_caller["FUN_00477da0"]
    FUN_00477da0_caller --> FUN_0044e480
    FUN_005e1b10_caller["FUN_005e1b10"]
    FUN_005e1b10_caller --> FUN_0044e480
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_0044e480
    FUN_004b4709_caller["FUN_004b4709"]
    FUN_004b4709_caller --> FUN_0044e480
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00487f60` | `—` | `0x487f60` |
| `FUN_004b3e0a` | `—` | `0x4b3e0a` |
| `FUN_004505e0` | `—` | `0x4505e0` |
| `FUN_004883f0` | `—` | `0x4883f0` |
| `FUN_00477da0` | `—` | `0x477da0` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_004b4709` | `—` | `0x4b4709` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4506ca` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3e94` | FUN_004b3e0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b47c7` | FUN_004b4709 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48826b` | FUN_00487f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1dcf` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625d81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d828` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db239` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48867c` | FUN_004883f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477f1d` | FUN_00477da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
