# Function: `FUN_0062ddb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ddb0` |
| **Signature** | `undefined FUN_0062ddb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x62ddb0\n0x62ddbc"]
    BB1["Block 1\n0x62ddcf\n0x62dde3"]
    BB2["Block 2\n0x62ddee\n0x62ddfb"]
    BB3["Block 3\n0x62de01\n0x62de04"]
    BB4["Block 4\n0x62dea4\n0x62deb8"]
    BB5["Block 5\n0x62deba\n0x62deba"]
    BB6["Block 6\n0x62debd\n0x62dec5"]
    BB7["Block 7\n0x62decc\n0x62decc"]
    BB8["Block 8\n0x62dec7\n0x62deca"]
    BB9["Block 9\n0x62decf\n0x62df05"]
    BB10["Block 10\n0x62df07\n0x62df14"]
    BB11["Block 11\n0x62de0a\n0x62de0d"]
    BB12["Block 12\n0x62df16\n0x62df1b"]
    BB13["Block 13\n0x62de13\n0x62de27"]
    BB14["Block 14\n0x62de29\n0x62de29"]
    BB15["Block 15\n0x62de2c\n0x62de34"]
    BB16["Block 16\n0x62de3b\n0x62de3b"]
    BB17["Block 17\n0x62de36\n0x62de39"]
    BB18["Block 18\n0x62de3e\n0x62de76"]
    BB19["Block 19\n0x62de8d\n0x62dea1"]
    BB20["Block 20\n0x62de78\n0x62de8a"]
    BB21["Block 21\n0x62dde5\n0x62ddeb"]
    BB22["Block 22\n0x62ddbe\n0x62ddcc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB22
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62ddb0 | 0x62ddbc | 0 | 2 |
| 1 | 0x62ddcf | 0x62dde3 | 1 | 2 |
| 2 | 0x62ddee | 0x62ddfb | 1 | 2 |
| 3 | 0x62de01 | 0x62de04 | 1 | 2 |
| 4 | 0x62dea4 | 0x62deb8 | 2 | 2 |
| 5 | 0x62deba | 0x62deba | 1 | 1 |
| 6 | 0x62debd | 0x62dec5 | 2 | 2 |
| 7 | 0x62decc | 0x62decc | 1 | 1 |
| 8 | 0x62dec7 | 0x62deca | 1 | 1 |
| 9 | 0x62decf | 0x62df05 | 2 | 2 |
| 10 | 0x62df07 | 0x62df14 | 1 | 1 |
| 11 | 0x62de0a | 0x62de0d | 1 | 2 |
| 12 | 0x62df16 | 0x62df1b | 3 | 0 |
| 13 | 0x62de13 | 0x62de27 | 1 | 2 |
| 14 | 0x62de29 | 0x62de29 | 1 | 1 |
| 15 | 0x62de2c | 0x62de34 | 2 | 2 |
| 16 | 0x62de3b | 0x62de3b | 1 | 1 |
| 17 | 0x62de36 | 0x62de39 | 1 | 1 |
| 18 | 0x62de3e | 0x62de76 | 2 | 2 |
| 19 | 0x62de8d | 0x62dea1 | 1 | 0 |
| 20 | 0x62de78 | 0x62de8a | 1 | 0 |
| 21 | 0x62dde5 | 0x62ddeb | 1 | 0 |
| 22 | 0x62ddbe | 0x62ddcc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 6 |
| `pfVar5` | local | 6 |
| `piVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6289f0, 8) |
| call_arg | callee: (ram, 0x628a70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6289f0, 8) |
| call_arg | callee: (ram, 0x628a70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062ddb0["FUN_0062ddb0"]
    None_callee[""]
    FUN_0062ddb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0062ddb0 --->|"indirect"| None_callee
    FUN_006289f0_callee["FUN_006289f0"]
    FUN_0062ddb0 -->|"call"| FUN_006289f0_callee
    thunk_FUN_00408350_callee["thunk_FUN_00408350"]
    FUN_0062ddb0 -->|"call"| thunk_FUN_00408350_callee
    FUN_006289f0_callee["FUN_006289f0"]
    FUN_0062ddb0 -->|"call"| FUN_006289f0_callee
    thunk_FUN_00408350_callee["thunk_FUN_00408350"]
    FUN_0062ddb0 -->|"call"| thunk_FUN_00408350_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62ddc7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62ddf3` | Yes | No |  |
| `FUN_006289f0` | `—` | `0x6289f0` | `0x62de1a` | No | No |  |
| `thunk_FUN_00408350` | `—` | `0x628a70` | `0x62de80` | No | Yes | FUN_00408350 |
| `FUN_006289f0` | `—` | `0x6289f0` | `0x62deab` | No | No |  |
| `thunk_FUN_00408350` | `—` | `0x628a70` | `0x62df0f` | No | Yes | FUN_00408350 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d9bc` | — | — | DATA | No | Yes |
