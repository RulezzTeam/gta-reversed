# Function: `FUN_0079329e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79329e` |
| **Signature** | `undefined FUN_0079329e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x79329e\n0x7932aa"]
    BB1["Block 1\n0x7932ac\n0x7932b6"]
    BB2["Block 2\n0x7932b8\n0x7932c2"]
    BB3["Block 3\n0x7932c4\n0x79338b"]
    BB4["Block 4\n0x7932e2\n0x7932ed"]
    BB5["Block 5\n0x7932fa\n0x7932fa"]
    BB6["Block 6\n0x7932ef\n0x7932f8"]
    BB7["Block 7\n0x7932fc\n0x7932fe"]
    BB8["Block 8\n0x793385\n0x79338b"]
    BB9["Block 9\n0x793304\n0x793310"]
    BB10["Block 10\n0x793312\n0x79331c"]
    BB11["Block 11\n0x79331e\n0x793320"]
    BB12["Block 12\n0x793322\n0x79332e"]
    BB13["Block 13\n0x793330\n0x793334"]
    BB14["Block 14\n0x793336\n0x793345"]
    BB15["Block 15\n0x793347\n0x79334c"]
    BB16["Block 16\n0x79334e\n0x793358"]
    BB17["Block 17\n0x79335a\n0x793364"]
    BB18["Block 18\n0x793377\n0x793377"]
    BB19["Block 19\n0x793366\n0x793375"]
    BB20["Block 20\n0x793379\n0x79337b"]
    BB21["Block 21\n0x793388\n0x79338b"]
    BB22["Block 22\n0x79337d\n0x79338b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB22
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79329e | 0x7932aa | 0 | 2 |
| 1 | 0x7932ac | 0x7932b6 | 1 | 2 |
| 2 | 0x7932b8 | 0x7932c2 | 1 | 2 |
| 3 | 0x7932c4 | 0x79338b | 2 | 0 |
| 4 | 0x7932e2 | 0x7932ed | 2 | 2 |
| 5 | 0x7932fa | 0x7932fa | 1 | 1 |
| 6 | 0x7932ef | 0x7932f8 | 1 | 1 |
| 7 | 0x7932fc | 0x7932fe | 2 | 2 |
| 8 | 0x793385 | 0x79338b | 1 | 0 |
| 9 | 0x793304 | 0x793310 | 1 | 2 |
| 10 | 0x793312 | 0x79331c | 1 | 2 |
| 11 | 0x79331e | 0x793320 | 2 | 2 |
| 12 | 0x793322 | 0x79332e | 1 | 2 |
| 13 | 0x793330 | 0x793334 | 2 | 2 |
| 14 | 0x793336 | 0x793345 | 1 | 2 |
| 15 | 0x793347 | 0x79334c | 2 | 2 |
| 16 | 0x79334e | 0x793358 | 1 | 2 |
| 17 | 0x79335a | 0x793364 | 2 | 2 |
| 18 | 0x793377 | 0x793377 | 1 | 1 |
| 19 | 0x793366 | 0x793375 | 1 | 1 |
| 20 | 0x793379 | 0x79337b | 2 | 2 |
| 21 | 0x793388 | 0x79338b | 1 | 0 |
| 22 | 0x79337d | 0x79338b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar3` | local | 3 |
| `pvVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |
| parameter | param_3 | int |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782e1d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x793237, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079329e["FUN_0079329e"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079329e
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_0079329e -->|"call"| FUN_0079279c_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079329e -->|"call"| FUN_007921dc_callee
    operator_new_callee["operator_new"]
    FUN_0079329e -->|"call"| operator_new_callee
    FUN_00782e1d_callee["FUN_00782e1d"]
    FUN_0079329e -->|"call"| FUN_00782e1d_callee
    None_callee[""]
    FUN_0079329e --->|"indirect"| None_callee
    None_callee[""]
    FUN_0079329e --->|"indirect"| None_callee
    FUN_00793237_callee["FUN_00793237"]
    FUN_0079329e -->|"call"| FUN_00793237_callee
    None_callee[""]
    FUN_0079329e --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0079329e -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079329e -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_0079329e --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079279c` | `—` | `0x79279c` | `0x7932bb` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7932d3` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7932e5` | No | No |  |
| `FUN_00782e1d` | `—` | `0x782e1d` | `0x7932f1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793314` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793326` | Yes | No |  |
| `FUN_00793237` | `—` | `0x793237` | `0x79333b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793350` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79335c` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x793370` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793383` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b537` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b573` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
