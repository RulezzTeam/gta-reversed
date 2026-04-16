# Function: `FUN_00749330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749330` |
| **Signature** | `undefined FUN_00749330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x749330\n0x74933f"]
    BB1["Block 1\n0x749341\n0x749347"]
    BB2["Block 2\n0x74934a\n0x749355"]
    BB3["Block 3\n0x749357\n0x74935b"]
    BB4["Block 4\n0x749361\n0x749383"]
    BB5["Block 5\n0x749389\n0x7493fc"]
    BB6["Block 6\n0x7493fe\n0x749402"]
    BB7["Block 7\n0x749408\n0x749413"]
    BB8["Block 8\n0x74941b\n0x74942c"]
    BB9["Block 9\n0x74942e\n0x749436"]
    BB10["Block 10\n0x749440\n0x749461"]
    BB11["Block 11\n0x749462\n0x74946d"]
    BB12["Block 12\n0x749470\n0x749476"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749330 | 0x74933f | 0 | 2 |
| 1 | 0x749341 | 0x749347 | 1 | 1 |
| 2 | 0x74934a | 0x749355 | 2 | 2 |
| 3 | 0x749357 | 0x74935b | 1 | 2 |
| 4 | 0x749361 | 0x749383 | 2 | 2 |
| 5 | 0x749389 | 0x7493fc | 1 | 2 |
| 6 | 0x7493fe | 0x749402 | 1 | 1 |
| 7 | 0x749408 | 0x749413 | 2 | 2 |
| 8 | 0x74941b | 0x74942c | 1 | 2 |
| 9 | 0x74942e | 0x749436 | 1 | 1 |
| 10 | 0x749440 | 0x749461 | 3 | 0 |
| 11 | 0x749462 | 0x74946d | 1 | 1 |
| 12 | 0x749470 | 0x749476 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar8` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 5 |
| `pfVar7` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7491f0, 8) |
| call_arg | callee: (ram, 0x7f0340, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7edd60, 8) |
| call_arg | callee: (ram, 0x7edb30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749330["FUN_00749330"]
    FUN_00756d90_caller["FUN_00756d90"]
    FUN_00756d90_caller --> FUN_00749330
    FUN_007491f0_callee["FUN_007491f0"]
    FUN_00749330 -->|"call"| FUN_007491f0_callee
    FUN_007f0340_callee["FUN_007f0340"]
    FUN_00749330 -->|"call"| FUN_007f0340_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00749330 -->|"call"| FUN_007f0990_callee
    FUN_007edd60_callee["FUN_007edd60"]
    FUN_00749330 -->|"call"| FUN_007edd60_callee
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_00749330 -->|"call"| FUN_007edb30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00756d90` | `—` | `0x756d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007491f0` | `—` | `0x7491f0` | `0x749342` | No | No |  |
| `FUN_007f0340` | `—` | `0x7f0340` | `0x74934b` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x749362` | No | No |  |
| `FUN_007edd60` | `—` | `0x7edd60` | `0x749372` | No | No |  |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x749445` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x756da6` | FUN_00756d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750873` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
