# Function: `FUN_004e9db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9db0` |
| **Signature** | `undefined FUN_004e9db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9db0\n0x4e9dbc"]
    BB1["Block 1\n0x4e9dbe\n0x4e9de0"]
    BB2["Block 2\n0x4e9dfa\n0x4e9e06"]
    BB3["Block 3\n0x4e9e0b\n0x4e9e0c"]
    BB4["Block 4\n0x4e9de2\n0x4e9df7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9db0 | 0x4e9dbc | 0 | 2 |
| 1 | 0x4e9dbe | 0x4e9de0 | 1 | 2 |
| 2 | 0x4e9dfa | 0x4e9e06 | 1 | 1 |
| 3 | 0x4e9e0b | 0x4e9e0c | 2 | 0 |
| 4 | 0x4e9de2 | 0x4e9df7 | 1 | 0 |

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
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d94a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d94a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e9db0["FUN_004e9db0"]
    FUN_00506f90_caller["FUN_00506f90"]
    FUN_00506f90_caller --> FUN_004e9db0
    FUN_004d94a0_callee["FUN_004d94a0"]
    FUN_004e9db0 -->|"call"| FUN_004d94a0_callee
    FUN_004d94a0_callee["FUN_004d94a0"]
    FUN_004e9db0 -->|"call"| FUN_004d94a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506f90` | `—` | `0x506f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d94a0` | `—` | `0x4d94a0` | `0x4e9df1` | No | No |  |
| `FUN_004d94a0` | `—` | `0x4d94a0` | `0x4e9e06` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506f95` | FUN_00506f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
