# Function: `FUN_005f3b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3b70` |
| **Signature** | `undefined FUN_005f3b70(void)` |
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
    BB0["Block 0\n0x5f3b70\n0x5f3b80"]
    BB1["Block 1\n0x5f3b82\n0x5f3b82"]
    BB2["Block 2\n0x5f3b85\n0x5f3bb2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3b70 | 0x5f3b80 | 0 | 2 |
| 1 | 0x5f3b82 | 0x5f3b82 | 1 | 1 |
| 2 | 0x5f3b85 | 0x5f3bb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f2c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3b70["FUN_005f3b70"]
    FUN_006408d0_caller["FUN_006408d0"]
    FUN_006408d0_caller --> FUN_005f3b70
    FUN_00656bb0_caller["FUN_00656bb0"]
    FUN_00656bb0_caller --> FUN_005f3b70
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3b70 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f2c10_callee["FUN_005f2c10"]
    FUN_005f3b70 -->|"call"| FUN_005f2c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006408d0` | `—` | `0x6408d0` |
| `FUN_00656bb0` | `—` | `0x656bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3b96` | No | Yes | FUN_00403aa0 |
| `FUN_005f2c10` | `—` | `0x5f2c10` | `0x5f3ba6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640ae8` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae584` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640809` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656c01` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656c6f` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
