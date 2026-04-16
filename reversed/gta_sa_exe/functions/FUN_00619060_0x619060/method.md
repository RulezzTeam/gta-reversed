# Function: `FUN_00619060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619060` |
| **Signature** | `undefined FUN_00619060(void)` |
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
    BB0["Block 0\n0x619060\n0x619093"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619060 | 0x619093 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d0e90, 8) |
| call_arg | callee: (ram, 0x744fb0, 8) |
| call_arg | callee: (ram, 0x618f50, 8) |
| call_arg | callee: (ram, 0x5d13e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00619060["FUN_00619060"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_00619060
    FUN_005d0e90_callee["FUN_005d0e90"]
    FUN_00619060 -->|"call"| FUN_005d0e90_callee
    FUN_00744fb0_callee["FUN_00744fb0"]
    FUN_00619060 -->|"call"| FUN_00744fb0_callee
    FUN_00618f50_callee["FUN_00618f50"]
    FUN_00619060 -->|"call"| FUN_00618f50_callee
    FUN_005d13e0_callee["FUN_005d13e0"]
    FUN_00619060 -->|"call"| FUN_005d13e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d0e90` | `—` | `0x5d0e90` | `0x619066` | No | No |  |
| `FUN_00744fb0` | `—` | `0x744fb0` | `0x619075` | No | No |  |
| `FUN_00618f50` | `—` | `0x618f50` | `0x61907a` | No | No |  |
| `FUN_005d13e0` | `—` | `0x5d13e0` | `0x619081` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578dfa` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
