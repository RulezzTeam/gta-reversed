# Function: `FUN_006ffbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffbb0` |
| **Signature** | `undefined FUN_006ffbb0(void)` |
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
    BB0["Block 0\n0x6ffbb0\n0x6ffbc5"]
    BB1["Block 1\n0x6ffbcb\n0x6ffbd8"]
    BB2["Block 2\n0x6ffbe0\n0x6ffbef"]
    BB3["Block 3\n0x6ffbf5\n0x6ffbf8"]
    BB4["Block 4\n0x6ffbfe\n0x6ffc2c"]
    BB5["Block 5\n0x6ffc32\n0x6ffc3f"]
    BB6["Block 6\n0x6ffc45\n0x6ffc5b"]
    BB7["Block 7\n0x6ffc61\n0x6ffc6e"]
    BB8["Block 8\n0x6ffc74\n0x6ffc8a"]
    BB9["Block 9\n0x6ffc90\n0x6ffc9d"]
    BB10["Block 10\n0x6ffca3\n0x6ffcce"]
    BB11["Block 11\n0x6ffcd4\n0x6ffcdf"]
    BB12["Block 12\n0x6ffcee\n0x6ffcf0"]
    BB13["Block 13\n0x6ffcf2\n0x6ffd30"]
    BB14["Block 14\n0x6ffd32\n0x6ffd3d"]
    BB15["Block 15\n0x6ffd4b\n0x6ffd59"]
    BB16["Block 16\n0x6ffd3f\n0x6ffd49"]
    BB17["Block 17\n0x6ffd5d\n0x6ffd6c"]
    BB18["Block 18\n0x6ffd72\n0x6ffda0"]
    BB19["Block 19\n0x6ffda2\n0x6ffdac"]
    BB20["Block 20\n0x6ffdae\n0x6ffdec"]
    BB21["Block 21\n0x6ffdf0\n0x6ffdff"]
    BB22["Block 22\n0x6ffe01\n0x6ffe48"]
    BB23["Block 23\n0x6ffce1\n0x6ffce9"]
    BB24["Block 24\n0x6ffe4b\n0x6ffe57"]
    BB25["Block 25\n0x6ffe60\n0x6ffe68"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffbb0 | 0x6ffbc5 | 0 | 2 |
| 1 | 0x6ffbcb | 0x6ffbd8 | 1 | 1 |
| 2 | 0x6ffbe0 | 0x6ffbef | 2 | 2 |
| 3 | 0x6ffbf5 | 0x6ffbf8 | 1 | 2 |
| 4 | 0x6ffbfe | 0x6ffc2c | 1 | 2 |
| 5 | 0x6ffc32 | 0x6ffc3f | 1 | 2 |
| 6 | 0x6ffc45 | 0x6ffc5b | 1 | 2 |
| 7 | 0x6ffc61 | 0x6ffc6e | 1 | 2 |
| 8 | 0x6ffc74 | 0x6ffc8a | 1 | 2 |
| 9 | 0x6ffc90 | 0x6ffc9d | 1 | 2 |
| 10 | 0x6ffca3 | 0x6ffcce | 1 | 2 |
| 11 | 0x6ffcd4 | 0x6ffcdf | 1 | 2 |
| 12 | 0x6ffcee | 0x6ffcf0 | 1 | 2 |
| 13 | 0x6ffcf2 | 0x6ffd30 | 1 | 1 |
| 14 | 0x6ffd32 | 0x6ffd3d | 2 | 2 |
| 15 | 0x6ffd4b | 0x6ffd59 | 1 | 1 |
| 16 | 0x6ffd3f | 0x6ffd49 | 1 | 1 |
| 17 | 0x6ffd5d | 0x6ffd6c | 2 | 2 |
| 18 | 0x6ffd72 | 0x6ffda0 | 1 | 2 |
| 19 | 0x6ffda2 | 0x6ffdac | 1 | 2 |
| 20 | 0x6ffdae | 0x6ffdec | 1 | 1 |
| 21 | 0x6ffdf0 | 0x6ffdff | 3 | 2 |
| 22 | 0x6ffe01 | 0x6ffe48 | 1 | 1 |
| 23 | 0x6ffce1 | 0x6ffce9 | 1 | 1 |
| 24 | 0x6ffe4b | 0x6ffe57 | 13 | 2 |
| 25 | 0x6ffe60 | 0x6ffe68 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_18` | local | 5 |
| `fStack_4` | local | 5 |
| `fVar11` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 2 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x735840, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006ffbb0["FUN_006ffbb0"]
    FUN_00553dc0_caller["FUN_00553dc0"]
    FUN_00553dc0_caller --> FUN_006ffbb0
    FUN_00553e49_caller["FUN_00553e49"]
    FUN_00553e49_caller --> FUN_006ffbb0
    FUN_00420800_callee["FUN_00420800"]
    FUN_006ffbb0 -->|"call"| FUN_00420800_callee
    FUN_00735840_callee["FUN_00735840"]
    FUN_006ffbb0 -->|"call"| FUN_00735840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553dc0` | `—` | `0x553dc0` |
| `FUN_00553e49` | `—` | `0x553e49` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420800` | `—` | `0x420800` | `0x6ffde0` | No | No |  |
| `FUN_00735840` | `—` | `0x735840` | `0x6ffe43` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553de4` | FUN_00553dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553eaf` | FUN_00553e49 | — | UNCONDITIONAL_CALL | Yes | Yes |
