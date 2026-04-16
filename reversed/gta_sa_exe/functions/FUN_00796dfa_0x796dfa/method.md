# Function: `FUN_00796dfa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x796dfa` |
| **Signature** | `undefined FUN_00796dfa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x796dfa\n0x796e0d"]
    BB1["Block 1\n0x796e13\n0x796e17"]
    BB2["Block 2\n0x796f13\n0x796f17"]
    BB3["Block 3\n0x796e1d\n0x796e2a"]
    BB4["Block 4\n0x796e2c\n0x796e45"]
    BB5["Block 5\n0x796e4b\n0x796e55"]
    BB6["Block 6\n0x796e69\n0x796e69"]
    BB7["Block 7\n0x796e57\n0x796e67"]
    BB8["Block 8\n0x796e6b\n0x796e6d"]
    BB9["Block 9\n0x796e6f\n0x796e74"]
    BB10["Block 10\n0x796e7d\n0x796e87"]
    BB11["Block 11\n0x796e9d\n0x796e9d"]
    BB12["Block 12\n0x796e89\n0x796e9b"]
    BB13["Block 13\n0x796e76\n0x796e7b"]
    BB14["Block 14\n0x796e9f\n0x796ea4"]
    BB15["Block 15\n0x796ea6\n0x796eb4"]
    BB16["Block 16\n0x796eb6\n0x796ebb"]
    BB17["Block 17\n0x796ec0\n0x796eca"]
    BB18["Block 18\n0x796ede\n0x796ede"]
    BB19["Block 19\n0x796ecc\n0x796edc"]
    BB20["Block 20\n0x796ee0\n0x796ee2"]
    BB21["Block 21\n0x796ee4\n0x796eea"]
    BB22["Block 22\n0x796ef0\n0x796ef7"]
    BB23["Block 23\n0x796eec\n0x796eee"]
    BB24["Block 24\n0x796efc\n0x796eff"]
    BB25["Block 25\n0x796f01\n0x796f03"]
    BB26["Block 26\n0x796f05\n0x796f0b"]
    BB27["Block 27\n0x796f15\n0x796f17"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x796dfa | 0x796e0d | 0 | 2 |
| 1 | 0x796e13 | 0x796e17 | 1 | 2 |
| 2 | 0x796f13 | 0x796f17 | 2 | 0 |
| 3 | 0x796e1d | 0x796e2a | 1 | 2 |
| 4 | 0x796e2c | 0x796e45 | 1 | 2 |
| 5 | 0x796e4b | 0x796e55 | 2 | 2 |
| 6 | 0x796e69 | 0x796e69 | 1 | 1 |
| 7 | 0x796e57 | 0x796e67 | 1 | 1 |
| 8 | 0x796e6b | 0x796e6d | 2 | 2 |
| 9 | 0x796e6f | 0x796e74 | 1 | 2 |
| 10 | 0x796e7d | 0x796e87 | 1 | 2 |
| 11 | 0x796e9d | 0x796e9d | 1 | 1 |
| 12 | 0x796e89 | 0x796e9b | 1 | 1 |
| 13 | 0x796e76 | 0x796e7b | 1 | 1 |
| 14 | 0x796e9f | 0x796ea4 | 3 | 2 |
| 15 | 0x796ea6 | 0x796eb4 | 1 | 2 |
| 16 | 0x796eb6 | 0x796ebb | 1 | 1 |
| 17 | 0x796ec0 | 0x796eca | 2 | 2 |
| 18 | 0x796ede | 0x796ede | 1 | 1 |
| 19 | 0x796ecc | 0x796edc | 1 | 1 |
| 20 | 0x796ee0 | 0x796ee2 | 2 | 2 |
| 21 | 0x796ee4 | 0x796eea | 2 | 1 |
| 22 | 0x796ef0 | 0x796ef7 | 1 | 1 |
| 23 | 0x796eec | 0x796eee | 3 | 1 |
| 24 | 0x796efc | 0x796eff | 2 | 2 |
| 25 | 0x796f01 | 0x796f03 | 1 | 2 |
| 26 | 0x796f05 | 0x796f0b | 1 | 1 |
| 27 | 0x796f15 | 0x796f17 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `puStack_8` | local | 22 |
| `puVar3` | local | 5 |
| `puVar5` | local | 5 |
| `pvVar2` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79665b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783344, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7925f1, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00796dfa["FUN_00796dfa"]
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_00796dfa
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00796dfa
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00796dfa
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_00796dfa
    FUN_0079665b_callee["FUN_0079665b"]
    FUN_00796dfa -->|"call"| FUN_0079665b_callee
    operator_new_callee["operator_new"]
    FUN_00796dfa -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00796dfa -->|"call"| FUN_00783021_callee
    None_callee[""]
    FUN_00796dfa --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00796dfa -->|"call"| operator_new_callee
    FUN_00783344_callee["FUN_00783344"]
    FUN_00796dfa -->|"call"| FUN_00783344_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_00796dfa -->|"call"| FUN_00781f55_callee
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_00796dfa -->|"call"| FUN_007925f1_callee
    operator_new_callee["operator_new"]
    FUN_00796dfa -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00796dfa -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_00796dfa --->|"indirect"| None_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_00796dfa -->|"call"| FUN_007931f4_callee
    None_callee[""]
    FUN_00796dfa --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` | `0x796e3b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796e4d` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x796e60` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x796e78` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796e7f` | No | No |  |
| `FUN_00783344` | `—` | `0x783344` | `0x796e96` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x796ea9` | No | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x796ebb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796ec2` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x796ed7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x796eea` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x796ef7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x796f0b` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79a213` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a646` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798cdc` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b63e` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
