# Function: `FUN_007d4380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4380` |
| **Signature** | `undefined FUN_007d4380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4380\n0x7d439d"]
    BB1["Block 1\n0x7d43ab\n0x7d43ab"]
    BB2["Block 2\n0x7d43af\n0x7d43c1"]
    BB3["Block 3\n0x7d43c3\n0x7d43cc"]
    BB4["Block 4\n0x7d43d0\n0x7d43d2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4380 | 0x7d439d | 0 | 2 |
| 1 | 0x7d43ab | 0x7d43ab | 3 | 2 |
| 2 | 0x7d43af | 0x7d43c1 | 1 | 1 |
| 3 | 0x7d43c3 | 0x7d43cc | 1 | 2 |
| 4 | 0x7d43d0 | 0x7d43d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |
| `puVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d13b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d3e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d4380["FUN_007d4380"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d4380
    FUN_007d13b0_callee["FUN_007d13b0"]
    FUN_007d4380 -->|"call"| FUN_007d13b0_callee
    FUN_007d3e90_callee["FUN_007d3e90"]
    FUN_007d4380 -->|"call"| FUN_007d3e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d13b0` | `—` | `0x7d13b0` | `0x7d4387` | No | No |  |
| `FUN_007d3e90` | `—` | `0x7d3e90` | `0x7d43b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfd41` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
