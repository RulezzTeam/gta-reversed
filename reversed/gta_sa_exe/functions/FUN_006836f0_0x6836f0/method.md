# Function: `FUN_006836f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6836f0` |
| **Signature** | `undefined FUN_006836f0(void)` |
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
    BB0["Block 0\n0x6836f0\n0x6836f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6836f0 | 0x6836f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408055, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006836f0["FUN_006836f0"]
    FUN_006839c0_caller["FUN_006839c0"]
    FUN_006839c0_caller --> FUN_006836f0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_006836f0
    FUN_00408055_callee["FUN_00408055"]
    FUN_006836f0 -->|"call"| FUN_00408055_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006839c0` | `—` | `0x6839c0` |
| `FUN_00614720` | `—` | `0x614720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408055` | `—` | `0x408055` | `0x6836f2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614e24` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614e75` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614eba` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f0b` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683a0f` | FUN_006839c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
