# Function: `FUN_00598d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598d80` |
| **Signature** | `undefined FUN_00598d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x598d80\n0x598da2"]
    BB1["Block 1\n0x598da9\n0x598da9"]
    BB2["Block 2\n0x598da4\n0x598da7"]
    BB3["Block 3\n0x598dae\n0x598ddb"]
    BB4["Block 4\n0x598de1\n0x598dea"]
    BB5["Block 5\n0x598df0\n0x598e07"]
    BB6["Block 6\n0x598e0d\n0x598e1b"]
    BB7["Block 7\n0x598e1d\n0x598e1f"]
    BB8["Block 8\n0x598e25\n0x598e32"]
    BB9["Block 9\n0x598e38\n0x598e49"]
    BB10["Block 10\n0x598e50\n0x598e60"]
    BB11["Block 11\n0x598e62\n0x598e72"]
    BB12["Block 12\n0x598e74\n0x598e7b"]
    BB13["Block 13\n0x598e7d\n0x598e89"]
    BB14["Block 14\n0x598e90\n0x598e92"]
    BB15["Block 15\n0x598e94\n0x598e9d"]
    BB16["Block 16\n0x598e9f\n0x598e9f"]
    BB17["Block 17\n0x598ea4\n0x598ea8"]
    BB18["Block 18\n0x598eaa\n0x598eb4"]
    BB19["Block 19\n0x598eb6\n0x598ebd"]
    BB20["Block 20\n0x598ebf\n0x598eda"]
    BB21["Block 21\n0x598edd\n0x598ef0"]
    BB22["Block 22\n0x598ef6\n0x598f0d"]
    BB23["Block 23\n0x598f14\n0x598f16"]
    BB24["Block 24\n0x598f21\n0x598f37"]
    BB25["Block 25\n0x598f39\n0x598f44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB10
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB5
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598d80 | 0x598da2 | 0 | 2 |
| 1 | 0x598da9 | 0x598da9 | 1 | 1 |
| 2 | 0x598da4 | 0x598da7 | 1 | 1 |
| 3 | 0x598dae | 0x598ddb | 2 | 2 |
| 4 | 0x598de1 | 0x598dea | 1 | 1 |
| 5 | 0x598df0 | 0x598e07 | 2 | 2 |
| 6 | 0x598e0d | 0x598e1b | 1 | 2 |
| 7 | 0x598e1d | 0x598e1f | 1 | 2 |
| 8 | 0x598e25 | 0x598e32 | 2 | 2 |
| 9 | 0x598e38 | 0x598e49 | 1 | 1 |
| 10 | 0x598e50 | 0x598e60 | 2 | 2 |
| 11 | 0x598e62 | 0x598e72 | 1 | 2 |
| 12 | 0x598e74 | 0x598e7b | 1 | 2 |
| 13 | 0x598e7d | 0x598e89 | 1 | 1 |
| 14 | 0x598e90 | 0x598e92 | 2 | 2 |
| 15 | 0x598e94 | 0x598e9d | 1 | 2 |
| 16 | 0x598e9f | 0x598e9f | 1 | 1 |
| 17 | 0x598ea4 | 0x598ea8 | 3 | 2 |
| 18 | 0x598eaa | 0x598eb4 | 1 | 2 |
| 19 | 0x598eb6 | 0x598ebd | 2 | 2 |
| 20 | 0x598ebf | 0x598eda | 1 | 1 |
| 21 | 0x598edd | 0x598ef0 | 5 | 2 |
| 22 | 0x598ef6 | 0x598f0d | 4 | 2 |
| 23 | 0x598f14 | 0x598f16 | 2 | 2 |
| 24 | 0x598f21 | 0x598f37 | 2 | 2 |
| 25 | 0x598f39 | 0x598f44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `cVar2` | local | 1 |
| `iStack_2004` | local | 11 |
| `iStack_200c` | local | 11 |
| `iStack_2018` | local | 3 |
| `iVar4` | local | 6 |
| `iVar6` | local | 3 |
| `iVar7` | local | 8 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `piStack_2010` | local | 12 |
| `piVar5` | local | 3 |
| `piVar8` | local | 11 |
| `piVar9` | local | 4 |
| `puVar3` | local | 3 |
| `uStack_2014` | local | 11 |
| `uStack_4` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x598690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000014a, 4) |
| call_arg | callee: (ram, 0x598430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00598d80["FUN_00598d80"]
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_00598d80
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_00598d80 -->|"call"| FUN_00564a20_callee
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00598d80 -->|"call"| FUN_004c4c70_callee
    FUN_00598690_callee["FUN_00598690"]
    FUN_00598d80 -->|"call"| FUN_00598690_callee
    FUN_00598430_callee["FUN_00598430"]
    FUN_00598d80 -->|"call"| FUN_00598430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598f50` | `—` | `0x598f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x598dca` | No | No |  |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x598e55` | No | No |  |
| `FUN_00598690` | `—` | `0x598690` | `0x598e6b` | No | No |  |
| `FUN_00598430` | `—` | `0x598430` | `0x598f2e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x598fcf` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
