# Function: `FUN_00798d2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798d2f` |
| **Signature** | `undefined FUN_00798d2f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x798d2f\n0x798d41"]
    BB1["Block 1\n0x798d47\n0x798d4b"]
    BB2["Block 2\n0x798e58\n0x798e5d"]
    BB3["Block 3\n0x798d51\n0x798d6b"]
    BB4["Block 4\n0x798d71\n0x798d7d"]
    BB5["Block 5\n0x798d83\n0x798d8d"]
    BB6["Block 6\n0x798da4\n0x798da4"]
    BB7["Block 7\n0x798d8f\n0x798da2"]
    BB8["Block 8\n0x798da6\n0x798da8"]
    BB9["Block 9\n0x798dae\n0x798db3"]
    BB10["Block 10\n0x798db5\n0x798dbf"]
    BB11["Block 11\n0x798dc1\n0x798dcc"]
    BB12["Block 12\n0x798dd4\n0x798dde"]
    BB13["Block 13\n0x798df2\n0x798df2"]
    BB14["Block 14\n0x798de0\n0x798df0"]
    BB15["Block 15\n0x798df4\n0x798df8"]
    BB16["Block 16\n0x798dfa\n0x798e04"]
    BB17["Block 17\n0x798e16\n0x798e16"]
    BB18["Block 18\n0x798e06\n0x798e14"]
    BB19["Block 19\n0x798e18\n0x798e1f"]
    BB20["Block 20\n0x798e40\n0x798e46"]
    BB21["Block 21\n0x798e21\n0x798e33"]
    BB22["Block 22\n0x798e35\n0x798e3e"]
    BB23["Block 23\n0x798e4a\n0x798e4d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798d2f | 0x798d41 | 0 | 2 |
| 1 | 0x798d47 | 0x798d4b | 1 | 2 |
| 2 | 0x798e58 | 0x798e5d | 2 | 0 |
| 3 | 0x798d51 | 0x798d6b | 1 | 2 |
| 4 | 0x798d71 | 0x798d7d | 1 | 2 |
| 5 | 0x798d83 | 0x798d8d | 1 | 2 |
| 6 | 0x798da4 | 0x798da4 | 1 | 1 |
| 7 | 0x798d8f | 0x798da2 | 1 | 1 |
| 8 | 0x798da6 | 0x798da8 | 2 | 2 |
| 9 | 0x798dae | 0x798db3 | 1 | 2 |
| 10 | 0x798db5 | 0x798dbf | 1 | 2 |
| 11 | 0x798dc1 | 0x798dcc | 2 | 2 |
| 12 | 0x798dd4 | 0x798dde | 2 | 2 |
| 13 | 0x798df2 | 0x798df2 | 1 | 1 |
| 14 | 0x798de0 | 0x798df0 | 1 | 1 |
| 15 | 0x798df4 | 0x798df8 | 2 | 2 |
| 16 | 0x798dfa | 0x798e04 | 1 | 2 |
| 17 | 0x798e16 | 0x798e16 | 1 | 1 |
| 18 | 0x798e06 | 0x798e14 | 1 | 1 |
| 19 | 0x798e18 | 0x798e1f | 2 | 2 |
| 20 | 0x798e40 | 0x798e46 | 3 | 1 |
| 21 | 0x798e21 | 0x798e33 | 1 | 2 |
| 22 | 0x798e35 | 0x798e3e | 2 | 1 |
| 23 | 0x798e4a | 0x798e4d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 8 |
| `param_1` | param | 4 |
| `piVar6` | local | 3 |
| `puVar5` | local | 3 |
| `pvVar4` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x79753c, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7831f3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00798d2f["FUN_00798d2f"]
    FUN_00798e60_caller["FUN_00798e60"]
    FUN_00798e60_caller --> FUN_00798d2f
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_00798d2f
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00798d2f
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_00798d2f
    operator_new_callee["operator_new"]
    FUN_00798d2f -->|"call"| operator_new_callee
    FUN_0079753c_callee["FUN_0079753c"]
    FUN_00798d2f -->|"call"| FUN_0079753c_callee
    operator_new_callee["operator_new"]
    FUN_00798d2f -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00798d2f -->|"call"| FUN_00783021_callee
    None_callee[""]
    FUN_00798d2f --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00798d2f -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00798d2f -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_00798d2f -->|"call"| operator_new_callee
    FUN_007831f3_callee["FUN_007831f3"]
    FUN_00798d2f -->|"call"| FUN_007831f3_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_00798d2f -->|"call"| FUN_007931f4_callee
    None_callee[""]
    FUN_00798d2f --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00798d2f -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00798e60` | `—` | `0x798e60` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x798d60` | No | No |  |
| `FUN_0079753c` | `—` | `0x79753c` | `0x798d76` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798d85` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x798d9b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x798db7` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798dd6` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x798deb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798dfc` | No | No |  |
| `FUN_007831f3` | `—` | `0x7831f3` | `0x798e0f` | No | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x798e39` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x798e46` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x798e4d` | No | Yes | _free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798e68` | FUN_00798e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7998b8` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a1b2` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a1d3` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a7b8` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
