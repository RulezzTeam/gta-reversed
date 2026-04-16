# Function: `FUN_00734880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734880` |
| **Signature** | `undefined FUN_00734880(void)` |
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
    BB0["Block 0\n0x734880\n0x7348a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734880 | 0x7348a4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734880["FUN_00734880"]
    FUN_004c4c70_caller["FUN_004c4c70"]
    FUN_004c4c70_caller --> FUN_00734880
    FUN_004c4f70_caller["FUN_004c4f70"]
    FUN_004c4f70_caller --> FUN_00734880
    FUN_004c4f91_caller["FUN_004c4f91"]
    FUN_004c4f91_caller --> FUN_00734880
    FUN_004c4e70_caller["FUN_004c4e70"]
    FUN_004c4e70_caller --> FUN_00734880
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00734880 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` |
| `FUN_004c4f70` | `—` | `0x4c4f70` |
| `FUN_004c4f91` | `—` | `0x4c4f91` |
| `FUN_004c4e70` | `—` | `0x4c4e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x734898` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4cb5` | FUN_004c4c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e7b` | FUN_004c4e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f7c` | FUN_004c4f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4fad` | FUN_004c4f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
