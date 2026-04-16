# Function: `FUN_00541dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541dd0` |
| **Signature** | `undefined FUN_00541dd0(void)` |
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
    BB0["Block 0\n0x541dd0\n0x541dd2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541dd0 | 0x541dd2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40380d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00541dd0["FUN_00541dd0"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00541dd0
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00541dd0
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00541dd0
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_00541dd0
    FUN_0057c5e0_caller["FUN_0057c5e0"]
    FUN_0057c5e0_caller --> FUN_00541dd0
    FUN_0040380d_callee["FUN_0040380d"]
    FUN_00541dd0 -->|"call"| FUN_0040380d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040380d` | `—` | `0x40380d` | `0x541dd2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d7c5` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b17` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541e50` | thunk_FUN_00541dd0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x57c607` | FUN_0057c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bee6` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e78b` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
