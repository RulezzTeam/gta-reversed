# Function: `FUN_00794678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794678` |
| **Signature** | `undefined FUN_00794678(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x794678\n0x794689"]
    BB1["Block 1\n0x794690\n0x794697"]
    BB2["Block 2\n0x79468d\n0x79468d"]
    BB3["Block 3\n0x79469b\n0x7946a7"]
    BB4["Block 4\n0x7946be\n0x7946be"]
    BB5["Block 5\n0x7946a9\n0x7946bc"]
    BB6["Block 6\n0x7946c0\n0x7946c2"]
    BB7["Block 7\n0x7946c8\n0x7946cd"]
    BB8["Block 8\n0x7946cf\n0x7946d9"]
    BB9["Block 9\n0x7946df\n0x7946ea"]
    BB10["Block 10\n0x7946ea\n0x7946ea"]
    BB11["Block 11\n0x794701\n0x794709"]
    BB12["Block 12\n0x79470b\n0x79470f"]
    BB13["Block 13\n0x794711\n0x794714"]
    BB14["Block 14\n0x794716\n0x794720"]
    BB15["Block 15\n0x794732\n0x794732"]
    BB16["Block 16\n0x794722\n0x794730"]
    BB17["Block 17\n0x794734\n0x794738"]
    BB18["Block 18\n0x79473a\n0x79474f"]
    BB19["Block 19\n0x794763\n0x794769"]
    BB20["Block 20\n0x79476b\n0x79476d"]
    BB21["Block 21\n0x794751\n0x794754"]
    BB22["Block 22\n0x794757\n0x79475f"]
    BB23["Block 23\n0x7946ec\n0x7946f5"]
    BB24["Block 24\n0x7946f7\n0x7946fb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB10
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794678 | 0x794689 | 0 | 2 |
| 1 | 0x794690 | 0x794697 | 2 | 2 |
| 2 | 0x79468d | 0x79468d | 1 | 1 |
| 3 | 0x79469b | 0x7946a7 | 2 | 2 |
| 4 | 0x7946be | 0x7946be | 1 | 1 |
| 5 | 0x7946a9 | 0x7946bc | 1 | 1 |
| 6 | 0x7946c0 | 0x7946c2 | 2 | 2 |
| 7 | 0x7946c8 | 0x7946cd | 1 | 2 |
| 8 | 0x7946cf | 0x7946d9 | 1 | 2 |
| 9 | 0x7946df | 0x7946ea | 2 | 1 |
| 10 | 0x7946ea | 0x7946ea | 2 | 2 |
| 11 | 0x794701 | 0x794709 | 1 | 2 |
| 12 | 0x79470b | 0x79470f | 1 | 2 |
| 13 | 0x794711 | 0x794714 | 1 | 2 |
| 14 | 0x794716 | 0x794720 | 1 | 2 |
| 15 | 0x794732 | 0x794732 | 1 | 1 |
| 16 | 0x794722 | 0x794730 | 1 | 1 |
| 17 | 0x794734 | 0x794738 | 2 | 2 |
| 18 | 0x79473a | 0x79474f | 1 | 2 |
| 19 | 0x794763 | 0x794769 | 3 | 1 |
| 20 | 0x79476b | 0x79476d | 2 | 1 |
| 21 | 0x794751 | 0x794754 | 1 | 1 |
| 22 | 0x794757 | 0x79475f | 4 | 1 |
| 23 | 0x7946ec | 0x7946f5 | 1 | 1 |
| 24 | 0x7946f7 | 0x7946fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 7 |
| `iVar5` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `piVar7` | local | 4 |
| `puVar3` | local | 5 |
| `pvVar2` | local | 2 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (unique, 0x100000ee, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00794678["FUN_00794678"]
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00794678
    operator_new_callee["operator_new"]
    FUN_00794678 -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00794678 -->|"call"| FUN_00783021_callee
    None_callee[""]
    FUN_00794678 --->|"indirect"| None_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_00794678 -->|"call"| FUN_007931f4_callee
    operator_new_callee["operator_new"]
    FUN_00794678 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00794678 -->|"call"| FUN_00781fab_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_00794678 -->|"call"| FUN_00781f55_callee
    None_callee[""]
    FUN_00794678 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007999f2` | `—` | `0x7999f2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79469d` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x7946b5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7946d1` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x7946f0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794718` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79472b` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x794740` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794769` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x799b65` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
