# Function: `FUN_00794c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794c10` |
| **Signature** | `undefined FUN_00794c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x794c10\n0x794c21"]
    BB1["Block 1\n0x794c27\n0x794c2b"]
    BB2["Block 2\n0x794c31\n0x794c36"]
    BB3["Block 3\n0x794c3c\n0x794c45"]
    BB4["Block 4\n0x794c4b\n0x794c62"]
    BB5["Block 5\n0x794c86\n0x794c86"]
    BB6["Block 6\n0x794c64\n0x794c69"]
    BB7["Block 7\n0x794c82\n0x794c84"]
    BB8["Block 8\n0x794c6b\n0x794c70"]
    BB9["Block 9\n0x794c7e\n0x794c80"]
    BB10["Block 10\n0x794c72\n0x794c74"]
    BB11["Block 11\n0x794d2d\n0x794d34"]
    BB12["Block 12\n0x794c7a\n0x794c7c"]
    BB13["Block 13\n0x794c88\n0x794c93"]
    BB14["Block 14\n0x794caa\n0x794caa"]
    BB15["Block 15\n0x794c95\n0x794ca8"]
    BB16["Block 16\n0x794cac\n0x794cae"]
    BB17["Block 17\n0x794cb0\n0x794cba"]
    BB18["Block 18\n0x794cd1\n0x794cd1"]
    BB19["Block 19\n0x794cbc\n0x794ccf"]
    BB20["Block 20\n0x794cd3\n0x794cd8"]
    BB21["Block 21\n0x794cda\n0x794ce4"]
    BB22["Block 22\n0x794cf8\n0x794cf8"]
    BB23["Block 23\n0x794ce6\n0x794cf6"]
    BB24["Block 24\n0x794cfa\n0x794cff"]
    BB25["Block 25\n0x794d01\n0x794d0b"]
    BB26["Block 26\n0x794d1f\n0x794d1f"]
    BB27["Block 27\n0x794d0d\n0x794d1d"]
    BB28["Block 28\n0x794d21\n0x794d23"]
    BB29["Block 29\n0x794d2f\n0x794d46"]
    BB30["Block 30\n0x794d25\n0x794d2b"]
    BB31["Block 31\n0x794d2d\n0x794d34"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB31
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794c10 | 0x794c21 | 0 | 2 |
| 1 | 0x794c27 | 0x794c2b | 1 | 2 |
| 2 | 0x794c31 | 0x794c36 | 1 | 2 |
| 3 | 0x794c3c | 0x794c45 | 1 | 2 |
| 4 | 0x794c4b | 0x794c62 | 1 | 2 |
| 5 | 0x794c86 | 0x794c86 | 1 | 1 |
| 6 | 0x794c64 | 0x794c69 | 1 | 2 |
| 7 | 0x794c82 | 0x794c84 | 1 | 1 |
| 8 | 0x794c6b | 0x794c70 | 1 | 2 |
| 9 | 0x794c7e | 0x794c80 | 1 | 1 |
| 10 | 0x794c72 | 0x794c74 | 1 | 2 |
| 11 | 0x794d2d | 0x794d34 | 1 | 0 |
| 12 | 0x794c7a | 0x794c7c | 1 | 1 |
| 13 | 0x794c88 | 0x794c93 | 4 | 2 |
| 14 | 0x794caa | 0x794caa | 1 | 1 |
| 15 | 0x794c95 | 0x794ca8 | 1 | 1 |
| 16 | 0x794cac | 0x794cae | 2 | 2 |
| 17 | 0x794cb0 | 0x794cba | 1 | 2 |
| 18 | 0x794cd1 | 0x794cd1 | 1 | 1 |
| 19 | 0x794cbc | 0x794ccf | 1 | 1 |
| 20 | 0x794cd3 | 0x794cd8 | 2 | 2 |
| 21 | 0x794cda | 0x794ce4 | 1 | 2 |
| 22 | 0x794cf8 | 0x794cf8 | 1 | 1 |
| 23 | 0x794ce6 | 0x794cf6 | 1 | 1 |
| 24 | 0x794cfa | 0x794cff | 2 | 2 |
| 25 | 0x794d01 | 0x794d0b | 1 | 2 |
| 26 | 0x794d1f | 0x794d1f | 1 | 1 |
| 27 | 0x794d0d | 0x794d1d | 1 | 1 |
| 28 | 0x794d21 | 0x794d23 | 2 | 2 |
| 29 | 0x794d2f | 0x794d46 | 1 | 0 |
| 30 | 0x794d25 | 0x794d2b | 3 | 1 |
| 31 | 0x794d2d | 0x794d34 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 9 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `puVar3` | local | 1 |
| `puVar5` | local | 3 |
| `pvVar4` | local | 4 |
| `uVar2` | local | 2 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7832fe, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00794c10["FUN_00794c10"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00794c10
    None_callee[""]
    FUN_00794c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00794c10 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00794c10 -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00794c10 -->|"call"| FUN_00783021_callee
    operator_new_callee["operator_new"]
    FUN_00794c10 -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_00794c10 -->|"call"| FUN_0078283c_callee
    operator_new_callee["operator_new"]
    FUN_00794c10 -->|"call"| operator_new_callee
    FUN_007832fe_callee["FUN_007832fe"]
    FUN_00794c10 -->|"call"| FUN_007832fe_callee
    operator_new_callee["operator_new"]
    FUN_00794c10 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00794c10 -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_00794c10 --->|"indirect"| None_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_00794c10 -->|"call"| FUN_007931f4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794c3f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794c51` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794c8b` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x794ca1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794cb2` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x794cca` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794cdc` | No | No |  |
| `FUN_007832fe` | `—` | `0x7832fe` | `0x794cf1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794d03` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x794d18` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794d2b` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x794d3f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b681` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
