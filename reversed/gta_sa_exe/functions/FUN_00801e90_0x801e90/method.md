# Function: `FUN_00801e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801e90` |
| **Signature** | `undefined FUN_00801e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x801e90\n0x801eaa"]
    BB1["Block 1\n0x801eac\n0x801eb5"]
    BB2["Block 2\n0x801eba\n0x801ed4"]
    BB3["Block 3\n0x801f84\n0x801f8d"]
    BB4["Block 4\n0x801eda\n0x801ee3"]
    BB5["Block 5\n0x801ee6\n0x801ee6"]
    BB6["Block 6\n0x801ee6\n0x801ee6"]
    BB7["Block 7\n0x801ee8\n0x801eea"]
    BB8["Block 8\n0x801eed\n0x801eed"]
    BB9["Block 9\n0x801eed\n0x801eed"]
    BB10["Block 10\n0x801eef\n0x801efd"]
    BB11["Block 11\n0x801eff\n0x801f0a"]
    BB12["Block 12\n0x801f0c\n0x801f0c"]
    BB13["Block 13\n0x801f0e\n0x801f19"]
    BB14["Block 14\n0x801f1b\n0x801f45"]
    BB15["Block 15\n0x801f48\n0x801f4c"]
    BB16["Block 16\n0x801f52\n0x801f55"]
    BB17["Block 17\n0x801f5b\n0x801f74"]
    BB18["Block 18\n0x801f7a\n0x801f83"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801e90 | 0x801eaa | 0 | 2 |
| 1 | 0x801eac | 0x801eb5 | 1 | 0 |
| 2 | 0x801eba | 0x801ed4 | 2 | 2 |
| 3 | 0x801f84 | 0x801f8d | 1 | 0 |
| 4 | 0x801eda | 0x801ee3 | 1 | 1 |
| 5 | 0x801ee6 | 0x801ee6 | 2 | 2 |
| 6 | 0x801ee6 | 0x801ee6 | 1 | 1 |
| 7 | 0x801ee8 | 0x801eea | 1 | 1 |
| 8 | 0x801eed | 0x801eed | 2 | 2 |
| 9 | 0x801eed | 0x801eed | 1 | 1 |
| 10 | 0x801eef | 0x801efd | 1 | 2 |
| 11 | 0x801eff | 0x801f0a | 2 | 2 |
| 12 | 0x801f0c | 0x801f0c | 1 | 1 |
| 13 | 0x801f0e | 0x801f19 | 2 | 2 |
| 14 | 0x801f1b | 0x801f45 | 1 | 1 |
| 15 | 0x801f48 | 0x801f4c | 2 | 2 |
| 16 | 0x801f52 | 0x801f55 | 2 | 2 |
| 17 | 0x801f5b | 0x801f74 | 2 | 2 |
| 18 | 0x801f7a | 0x801f83 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar3` | local | 1 |
| `piVar5` | local | 3 |
| `piVar6` | local | 7 |
| `piVar8` | local | 6 |
| `uVar2` | local | 1 |
| `uVar4` | local | 9 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e7, 4) |
| call_arg | callee: (stack, 0x8, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00801e90["FUN_00801e90"]
    FUN_00808320_caller["FUN_00808320"]
    FUN_00808320_caller --> FUN_00801e90
    None_callee[""]
    FUN_00801e90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00801e90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00801e90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00808320` | `—` | `0x808320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801ec5` | Yes | No |  |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x801f3d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801f62` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x808337` | FUN_00808320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749497` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7494b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7521c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
