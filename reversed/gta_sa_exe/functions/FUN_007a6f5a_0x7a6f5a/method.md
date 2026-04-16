# Function: `FUN_007a6f5a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6f5a` |
| **Signature** | `undefined FUN_007a6f5a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6f5a\n0x7a6f6a"]
    BB1["Block 1\n0x7a6f6c\n0x7a6f80"]
    BB2["Block 2\n0x7a6f83\n0x7a6f8c"]
    BB3["Block 3\n0x7a6f8e\n0x7a6f94"]
    BB4["Block 4\n0x7a6f96\n0x7a6fa8"]
    BB5["Block 5\n0x7a6faa\n0x7a6faa"]
    BB6["Block 6\n0x7a6fad\n0x7a6fad"]
    BB7["Block 7\n0x7a6fb3\n0x7a6fd7"]
    BB8["Block 8\n0x7a6fd9\n0x7a6fed"]
    BB9["Block 9\n0x7a6fef\n0x7a6fef"]
    BB10["Block 10\n0x7a6ff1\n0x7a7001"]
    BB11["Block 11\n0x7a7003\n0x7a701c"]
    BB12["Block 12\n0x7a70cd\n0x7a70d1"]
    BB13["Block 13\n0x7a7022\n0x7a702c"]
    BB14["Block 14\n0x7a7037\n0x7a7037"]
    BB15["Block 15\n0x7a702e\n0x7a7035"]
    BB16["Block 16\n0x7a7039\n0x7a7040"]
    BB17["Block 17\n0x7a7042\n0x7a70d1"]
    BB18["Block 18\n0x7a704c\n0x7a7066"]
    BB19["Block 19\n0x7a70cd\n0x7a70d1"]
    BB20["Block 20\n0x7a7068\n0x7a7077"]
    BB21["Block 21\n0x7a70cd\n0x7a70d1"]
    BB22["Block 22\n0x7a7079\n0x7a707b"]
    BB23["Block 23\n0x7a707d\n0x7a7082"]
    BB24["Block 24\n0x7a7084\n0x7a709c"]
    BB25["Block 25\n0x7a709f\n0x7a70a5"]
    BB26["Block 26\n0x7a70a7\n0x7a70ac"]
    BB27["Block 27\n0x7a70ae\n0x7a70c9"]
    BB28["Block 28\n0x7a70cb\n0x7a70d1"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6f5a | 0x7a6f6a | 0 | 2 |
| 1 | 0x7a6f6c | 0x7a6f80 | 1 | 1 |
| 2 | 0x7a6f83 | 0x7a6f8c | 2 | 2 |
| 3 | 0x7a6f8e | 0x7a6f94 | 1 | 2 |
| 4 | 0x7a6f96 | 0x7a6fa8 | 2 | 2 |
| 5 | 0x7a6faa | 0x7a6faa | 2 | 1 |
| 6 | 0x7a6fad | 0x7a6fad | 2 | 2 |
| 7 | 0x7a6fb3 | 0x7a6fd7 | 1 | 2 |
| 8 | 0x7a6fd9 | 0x7a6fed | 2 | 2 |
| 9 | 0x7a6fef | 0x7a6fef | 2 | 1 |
| 10 | 0x7a6ff1 | 0x7a7001 | 2 | 2 |
| 11 | 0x7a7003 | 0x7a701c | 1 | 2 |
| 12 | 0x7a70cd | 0x7a70d1 | 1 | 0 |
| 13 | 0x7a7022 | 0x7a702c | 1 | 2 |
| 14 | 0x7a7037 | 0x7a7037 | 1 | 1 |
| 15 | 0x7a702e | 0x7a7035 | 1 | 1 |
| 16 | 0x7a7039 | 0x7a7040 | 2 | 2 |
| 17 | 0x7a7042 | 0x7a70d1 | 1 | 0 |
| 18 | 0x7a704c | 0x7a7066 | 1 | 2 |
| 19 | 0x7a70cd | 0x7a70d1 | 1 | 0 |
| 20 | 0x7a7068 | 0x7a7077 | 1 | 2 |
| 21 | 0x7a70cd | 0x7a70d1 | 1 | 0 |
| 22 | 0x7a7079 | 0x7a707b | 1 | 1 |
| 23 | 0x7a707d | 0x7a7082 | 2 | 2 |
| 24 | 0x7a7084 | 0x7a709c | 1 | 1 |
| 25 | 0x7a709f | 0x7a70a5 | 2 | 2 |
| 26 | 0x7a70a7 | 0x7a70ac | 1 | 2 |
| 27 | 0x7a70ae | 0x7a70c9 | 2 | 2 |
| 28 | 0x7a70cb | 0x7a70d1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 10 |
| `bVar8` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_8` | local | 17 |
| `piVar2` | local | 2 |
| `piVar3` | local | 1 |
| `pvVar6` | local | 1 |
| `uVar4` | local | 17 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a6f5a["FUN_007a6f5a"]
    FUN_007a71cb_caller["FUN_007a71cb"]
    FUN_007a71cb_caller --> FUN_007a6f5a
    None_callee[""]
    FUN_007a6f5a --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_007a6f5a -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a6f5a -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a6f5a -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a6f5a -->|"call"| FUN_007854e4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a71cb` | `—` | `0x7a71cb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a7017` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a7024` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a7030` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a705f` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a7070` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a74a8` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a79aa` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
