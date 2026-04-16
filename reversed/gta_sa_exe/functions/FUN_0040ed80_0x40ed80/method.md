# Function: `FUN_0040ed80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ed80` |
| **Signature** | `undefined FUN_0040ed80(void)` |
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
    BB0["Block 0\n0x40ed80\n0x40edce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ed80 | 0x40edce | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x410860, 8) |
| call_arg | callee: (ram, 0x405170, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040ed80["FUN_0040ed80"]
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_0040ed80
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_0040ed80
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_0040ed80
    thunk_FUN_00410865_callee["thunk_FUN_00410865"]
    FUN_0040ed80 -->|"call"| thunk_FUN_00410865_callee
    thunk_FUN_00405175_callee["thunk_FUN_00405175"]
    FUN_0040ed80 -->|"call"| thunk_FUN_00405175_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_0040ed80 -->|"call"| thunk_FUN_0040ea15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00410865` | `—` | `0x410860` | `0x40ed9e` | No | Yes | FUN_00410865 |
| `thunk_FUN_00405175` | `—` | `0x405170` | `0x40edbd` | No | Yes | FUN_00405175 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x40edce` | No | Yes | FUN_0040ea15 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618eb5` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4425e6` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441494` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |
