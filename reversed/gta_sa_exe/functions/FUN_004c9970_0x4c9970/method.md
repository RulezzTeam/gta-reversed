# Function: `FUN_004c9970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9970` |
| **Signature** | `undefined FUN_004c9970(void)` |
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
    BB0["Block 0\n0x4c9970\n0x4c998d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9970 | 0x4c998d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7306a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9970["FUN_004c9970"]
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_004c9970
    FUN_00763a80_caller["FUN_00763a80"]
    FUN_00763a80_caller --> FUN_004c9970
    FUN_007306a0_callee["FUN_007306a0"]
    FUN_004c9970 -->|"call"| FUN_007306a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_00763a80` | `—` | `0x763a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007306a0` | `—` | `0x7306a0` | `0x4c997c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x763c3c` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764387` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
