# Function: `FUN_004c9800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9800` |
| **Signature** | `undefined FUN_004c9800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9800\n0x4c9826"]
    BB1["Block 1\n0x4c9828\n0x4c9834"]
    BB2["Block 2\n0x4c9837\n0x4c9837"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9800 | 0x4c9826 | 0 | 2 |
| 1 | 0x4c9828 | 0x4c9834 | 1 | 1 |
| 2 | 0x4c9837 | 0x4c9837 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9800["FUN_004c9800"]
    FUN_006d6480_caller["FUN_006d6480"]
    FUN_006d6480_caller --> FUN_004c9800
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004c9800 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004c9800 -->|"call"| FUN_00821b40_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c9800 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4c9813` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4c981b` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c982f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d64e4` | FUN_006d6480 | — | UNCONDITIONAL_CALL | Yes | Yes |
