# Function: `FUN_00678c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678c80` |
| **Signature** | `undefined FUN_00678c80(void)` |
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
    BB0["Block 0\n0x678c80\n0x678c94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678c80 | 0x678c94 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x405fdf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00678c80["FUN_00678c80"]
    FUN_0067d980_caller["FUN_0067d980"]
    FUN_0067d980_caller --> FUN_00678c80
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_00678c80
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_00678c80
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00678c80 -->|"call"| FUN_0061a3b0_callee
    FUN_00405fdf_callee["FUN_00405fdf"]
    FUN_00678c80 -->|"call"| FUN_00405fdf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067d980` | `—` | `0x67d980` |
| `FUN_004c3876` | `—` | `0x4c3876` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x678c83` | No | No |  |
| `FUN_00405fdf` | `—` | `0x405fdf` | `0x678c94` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba446` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3aa8` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d9e1` | FUN_0067d980 | — | UNCONDITIONAL_CALL | Yes | Yes |
