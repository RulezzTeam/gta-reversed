# Function: `FUN_0062e3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e3f0` |
| **Signature** | `undefined FUN_0062e3f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x62e3f0\n0x62e3fc"]
    BB1["Block 1\n0x62e3fe\n0x62e412"]
    BB2["Block 2\n0x62e415\n0x62e422"]
    BB3["Block 3\n0x62e4bc\n0x62e4c8"]
    BB4["Block 4\n0x62e52b\n0x62e530"]
    BB5["Block 5\n0x62e4ca\n0x62e4d2"]
    BB6["Block 6\n0x62e4d4\n0x62e4d4"]
    BB7["Block 7\n0x62e4d7\n0x62e4df"]
    BB8["Block 8\n0x62e4e6\n0x62e4e6"]
    BB9["Block 9\n0x62e4e1\n0x62e4e4"]
    BB10["Block 10\n0x62e4e9\n0x62e51a"]
    BB11["Block 11\n0x62e428\n0x62e42b"]
    BB12["Block 12\n0x62e52b\n0x62e530"]
    BB13["Block 13\n0x62e431\n0x62e43d"]
    BB14["Block 14\n0x62e43f\n0x62e455"]
    BB15["Block 15\n0x62e458\n0x62e464"]
    BB16["Block 16\n0x62e52b\n0x62e530"]
    BB17["Block 17\n0x62e46a\n0x62e472"]
    BB18["Block 18\n0x62e474\n0x62e474"]
    BB19["Block 19\n0x62e477\n0x62e47c"]
    BB20["Block 20\n0x62e483\n0x62e483"]
    BB21["Block 21\n0x62e47e\n0x62e481"]
    BB22["Block 22\n0x62e486\n0x62e4b7"]
    BB23["Block 23\n0x62e51a\n0x62e51a"]
    BB24["Block 24\n0x62e51d\n0x62e529"]
    BB25["Block 25\n0x62e52b\n0x62e530"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB25
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e3f0 | 0x62e3fc | 0 | 2 |
| 1 | 0x62e3fe | 0x62e412 | 1 | 0 |
| 2 | 0x62e415 | 0x62e422 | 1 | 2 |
| 3 | 0x62e4bc | 0x62e4c8 | 1 | 2 |
| 4 | 0x62e52b | 0x62e530 | 1 | 0 |
| 5 | 0x62e4ca | 0x62e4d2 | 1 | 2 |
| 6 | 0x62e4d4 | 0x62e4d4 | 1 | 1 |
| 7 | 0x62e4d7 | 0x62e4df | 2 | 2 |
| 8 | 0x62e4e6 | 0x62e4e6 | 1 | 1 |
| 9 | 0x62e4e1 | 0x62e4e4 | 1 | 1 |
| 10 | 0x62e4e9 | 0x62e51a | 2 | 1 |
| 11 | 0x62e428 | 0x62e42b | 1 | 2 |
| 12 | 0x62e52b | 0x62e530 | 1 | 0 |
| 13 | 0x62e431 | 0x62e43d | 1 | 2 |
| 14 | 0x62e43f | 0x62e455 | 1 | 0 |
| 15 | 0x62e458 | 0x62e464 | 1 | 2 |
| 16 | 0x62e52b | 0x62e530 | 1 | 0 |
| 17 | 0x62e46a | 0x62e472 | 1 | 2 |
| 18 | 0x62e474 | 0x62e474 | 1 | 1 |
| 19 | 0x62e477 | 0x62e47c | 2 | 2 |
| 20 | 0x62e483 | 0x62e483 | 1 | 1 |
| 21 | 0x62e47e | 0x62e481 | 1 | 1 |
| 22 | 0x62e486 | 0x62e4b7 | 2 | 1 |
| 23 | 0x62e51a | 0x62e51a | 2 | 2 |
| 24 | 0x62e51d | 0x62e529 | 1 | 1 |
| 25 | 0x62e52b | 0x62e530 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 6 |
| `pfVar5` | local | 6 |
| `piVar3` | local | 4 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x629080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062e3f0["FUN_0062e3f0"]
    None_callee[""]
    FUN_0062e3f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0062e3f0 --->|"indirect"| None_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e3f0 -->|"call"| FUN_00629080_callee
    FUN_00629080_callee["FUN_00629080"]
    FUN_0062e3f0 -->|"call"| FUN_00629080_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62e40b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x62e41a` | Yes | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e44b` | No | No |  |
| `FUN_00629080` | `—` | `0x629080` | `0x62e524` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86da18` | — | — | DATA | No | Yes |
