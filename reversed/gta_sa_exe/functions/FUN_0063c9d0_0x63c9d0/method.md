# Function: `FUN_0063c9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c9d0` |
| **Signature** | `undefined FUN_0063c9d0(void)` |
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
    BB0["Block 0\n0x63c9d0\n0x63ca1d"]
    BB1["Block 1\n0x63ca1f\n0x63ca20"]
    BB2["Block 2\n0x63ca25\n0x63ca36"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c9d0 | 0x63ca1d | 0 | 2 |
| 1 | 0x63ca1f | 0x63ca20 | 1 | 1 |
| 2 | 0x63ca25 | 0x63ca36 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c9d0["FUN_0063c9d0"]
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_0063c9d0
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_0063c9d0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063c9d0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063c9d0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_00666360` | `—` | `0x666360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63c9ed` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63ca20` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6503ab` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66649b` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
