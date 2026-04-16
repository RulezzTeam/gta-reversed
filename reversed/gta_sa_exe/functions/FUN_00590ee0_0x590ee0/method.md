# Function: `FUN_00590ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590ee0` |
| **Signature** | `undefined FUN_00590ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x590ee0\n0x590eed"]
    BB1["Block 1\n0x590f16\n0x590f20"]
    BB2["Block 2\n0x590f22\n0x590f61"]
    BB3["Block 3\n0x590f64\n0x590f6f"]
    BB4["Block 4\n0x590f6f\n0x590f6f"]
    BB5["Block 5\n0x590f71\n0x590f81"]
    BB6["Block 6\n0x590f87\n0x590fb1"]
    BB7["Block 7\n0x590fb1\n0x590fb1"]
    BB8["Block 8\n0x590fb3\n0x590fb6"]
    BB9["Block 9\n0x590fb8\n0x590fbb"]
    BB10["Block 10\n0x590fbd\n0x590fbf"]
    BB11["Block 11\n0x590fcb\n0x590fcd"]
    BB12["Block 12\n0x590fc1\n0x590fc1"]
    BB13["Block 13\n0x590fc2\n0x590fc7"]
    BB14["Block 14\n0x590eef\n0x590ef4"]
    BB15["Block 15\n0x590f00\n0x590f04"]
    BB16["Block 16\n0x590f0a\n0x590f0f"]
    BB17["Block 17\n0x590f11\n0x590f13"]
    BB18["Block 18\n0x590fcb\n0x590fcd"]
    BB19["Block 19\n0x590fc9\n0x590fcd"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB18
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB7
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590ee0 | 0x590eed | 0 | 2 |
| 1 | 0x590f16 | 0x590f20 | 1 | 2 |
| 2 | 0x590f22 | 0x590f61 | 1 | 0 |
| 3 | 0x590f64 | 0x590f6f | 1 | 1 |
| 4 | 0x590f6f | 0x590f6f | 2 | 2 |
| 5 | 0x590f71 | 0x590f81 | 1 | 1 |
| 6 | 0x590f87 | 0x590fb1 | 1 | 1 |
| 7 | 0x590fb1 | 0x590fb1 | 2 | 2 |
| 8 | 0x590fb3 | 0x590fb6 | 1 | 2 |
| 9 | 0x590fb8 | 0x590fbb | 1 | 2 |
| 10 | 0x590fbd | 0x590fbf | 1 | 2 |
| 11 | 0x590fcb | 0x590fcd | 1 | 0 |
| 12 | 0x590fc1 | 0x590fc1 | 1 | 1 |
| 13 | 0x590fc2 | 0x590fc7 | 3 | 1 |
| 14 | 0x590eef | 0x590ef4 | 1 | 2 |
| 15 | 0x590f00 | 0x590f04 | 2 | 2 |
| 16 | 0x590f0a | 0x590f0f | 1 | 2 |
| 17 | 0x590f11 | 0x590f13 | 1 | 0 |
| 18 | 0x590fcb | 0x590fcd | 1 | 0 |
| 19 | 0x590fc9 | 0x590fcd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 10 |
| `iVar3` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4a9010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00590ee0["FUN_00590ee0"]
    FUN_005911e0_caller["FUN_005911e0"]
    FUN_005911e0_caller --> FUN_00590ee0
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_00590ee0 -->|"call"| FUN_004a8ec0_callee
    _rand_callee["_rand"]
    FUN_00590ee0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590ee0 -->|"call"| FUN_00821b40_callee
    FUN_004a9010_callee["FUN_004a9010"]
    FUN_00590ee0 -->|"call"| FUN_004a9010_callee
    _rand_callee["_rand"]
    FUN_00590ee0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590ee0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x590f27` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x590f30` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x590f4e` | No | No |  |
| `FUN_004a9010` | `—` | `0x4a9010` | `0x590f5a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x590f87` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x590fa3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59120d` | FUN_005911e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
