# Function: `FUN_00794389`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794389` |
| **Signature** | `undefined FUN_00794389(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x794389\n0x7943a1"]
    BB1["Block 1\n0x7943cb\n0x7943cb"]
    BB2["Block 2\n0x7943a3\n0x7943a3"]
    BB3["Block 3\n0x7943a5\n0x7943a8"]
    BB4["Block 4\n0x7943c2\n0x7943c9"]
    BB5["Block 5\n0x7943aa\n0x7943ad"]
    BB6["Block 6\n0x7943bd\n0x7943c0"]
    BB7["Block 7\n0x7943af\n0x7943b2"]
    BB8["Block 8\n0x7943b4\n0x7943bb"]
    BB9["Block 9\n0x7943ce\n0x7943d8"]
    BB10["Block 10\n0x7943ee\n0x7943ee"]
    BB11["Block 11\n0x7943da\n0x7943ec"]
    BB12["Block 12\n0x7943f0\n0x7943f2"]
    BB13["Block 13\n0x794494\n0x7944aa"]
    BB14["Block 14\n0x7943f8\n0x794402"]
    BB15["Block 15\n0x794418\n0x794418"]
    BB16["Block 16\n0x794404\n0x794416"]
    BB17["Block 17\n0x79441a\n0x79441f"]
    BB18["Block 18\n0x794421\n0x79442d"]
    BB19["Block 19\n0x794449\n0x79444b"]
    BB20["Block 20\n0x79444d\n0x79445d"]
    BB21["Block 21\n0x79442f\n0x794431"]
    BB22["Block 22\n0x79445f\n0x79445f"]
    BB23["Block 23\n0x794433\n0x794447"]
    BB24["Block 24\n0x794461\n0x794466"]
    BB25["Block 25\n0x794468\n0x794472"]
    BB26["Block 26\n0x794486\n0x794486"]
    BB27["Block 27\n0x794474\n0x794484"]
    BB28["Block 28\n0x794488\n0x79448a"]
    BB29["Block 29\n0x794498\n0x7944aa"]
    BB30["Block 30\n0x79448c\n0x7944aa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB24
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794389 | 0x7943a1 | 0 | 2 |
| 1 | 0x7943cb | 0x7943cb | 1 | 1 |
| 2 | 0x7943a3 | 0x7943a3 | 1 | 2 |
| 3 | 0x7943a5 | 0x7943a8 | 1 | 2 |
| 4 | 0x7943c2 | 0x7943c9 | 1 | 1 |
| 5 | 0x7943aa | 0x7943ad | 1 | 2 |
| 6 | 0x7943bd | 0x7943c0 | 1 | 1 |
| 7 | 0x7943af | 0x7943b2 | 1 | 2 |
| 8 | 0x7943b4 | 0x7943bb | 1 | 1 |
| 9 | 0x7943ce | 0x7943d8 | 6 | 2 |
| 10 | 0x7943ee | 0x7943ee | 1 | 1 |
| 11 | 0x7943da | 0x7943ec | 1 | 1 |
| 12 | 0x7943f0 | 0x7943f2 | 2 | 2 |
| 13 | 0x794494 | 0x7944aa | 1 | 0 |
| 14 | 0x7943f8 | 0x794402 | 1 | 2 |
| 15 | 0x794418 | 0x794418 | 1 | 1 |
| 16 | 0x794404 | 0x794416 | 1 | 1 |
| 17 | 0x79441a | 0x79441f | 2 | 2 |
| 18 | 0x794421 | 0x79442d | 1 | 2 |
| 19 | 0x794449 | 0x79444b | 1 | 2 |
| 20 | 0x79444d | 0x79445d | 1 | 1 |
| 21 | 0x79442f | 0x794431 | 1 | 2 |
| 22 | 0x79445f | 0x79445f | 2 | 1 |
| 23 | 0x794433 | 0x794447 | 1 | 1 |
| 24 | 0x794461 | 0x794466 | 3 | 2 |
| 25 | 0x794468 | 0x794472 | 1 | 2 |
| 26 | 0x794486 | 0x794486 | 1 | 1 |
| 27 | 0x794474 | 0x794484 | 1 | 1 |
| 28 | 0x794488 | 0x79448a | 2 | 2 |
| 29 | 0x794498 | 0x7944aa | 1 | 0 |
| 30 | 0x79448c | 0x7944aa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `iVar3` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |
| `pvVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined8 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78328e, 8) |
| call_arg | callee: (ram, 0x783256, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00794389["FUN_00794389"]
    FUN_007944ad_caller["FUN_007944ad"]
    FUN_007944ad_caller --> FUN_00794389
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00794389
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00794389
    operator_new_callee["operator_new"]
    FUN_00794389 -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00794389 -->|"call"| FUN_00783021_callee
    operator_new_callee["operator_new"]
    FUN_00794389 -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_00794389 -->|"call"| FUN_0078283c_callee
    operator_new_callee["operator_new"]
    FUN_00794389 -->|"call"| operator_new_callee
    FUN_0078328e_callee["FUN_0078328e"]
    FUN_00794389 -->|"call"| FUN_0078328e_callee
    FUN_00783256_callee["FUN_00783256"]
    FUN_00794389 -->|"call"| FUN_00783256_callee
    operator_new_callee["operator_new"]
    FUN_00794389 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00794389 -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_00794389 --->|"indirect"| None_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_00794389 -->|"call"| FUN_007931f4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007944ad` | `—` | `0x7944ad` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7943d0` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x7943e5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7943fa` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x794411` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794423` | No | No |  |
| `FUN_0078328e` | `—` | `0x78328e` | `0x794442` | No | No |  |
| `FUN_00783256` | `—` | `0x783256` | `0x794458` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79446a` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79447f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794492` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x79449f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79a08d` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b610` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794522` | FUN_007944ad | — | UNCONDITIONAL_CALL | Yes | Yes |
