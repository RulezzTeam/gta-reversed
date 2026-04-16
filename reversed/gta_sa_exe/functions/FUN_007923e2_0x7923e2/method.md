# Function: `FUN_007923e2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7923e2` |
| **Signature** | `undefined FUN_007923e2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x7923e2\n0x7923f3"]
    BB1["Block 1\n0x7923f5\n0x79240a"]
    BB2["Block 2\n0x79240f\n0x79241d"]
    BB3["Block 3\n0x79247b\n0x79247f"]
    BB4["Block 4\n0x79241f\n0x792426"]
    BB5["Block 5\n0x792428\n0x79242f"]
    BB6["Block 6\n0x792431\n0x792435"]
    BB7["Block 7\n0x792437\n0x792440"]
    BB8["Block 8\n0x792443\n0x79244d"]
    BB9["Block 9\n0x79244f\n0x792451"]
    BB10["Block 10\n0x792453\n0x79245c"]
    BB11["Block 11\n0x79246c\n0x79246e"]
    BB12["Block 12\n0x79245e\n0x792466"]
    BB13["Block 13\n0x792468\n0x79246a"]
    BB14["Block 14\n0x792471\n0x792473"]
    BB15["Block 15\n0x7924c8\n0x7924cc"]
    BB16["Block 16\n0x7924ce\n0x7924dd"]
    BB17["Block 17\n0x7925c0\n0x7925c6"]
    BB18["Block 18\n0x7924e3\n0x7924f1"]
    BB19["Block 19\n0x792478\n0x792478"]
    BB20["Block 20\n0x792481\n0x792489"]
    BB21["Block 21\n0x79248b\n0x79248f"]
    BB22["Block 22\n0x792491\n0x792495"]
    BB23["Block 23\n0x792497\n0x79249f"]
    BB24["Block 24\n0x79249f\n0x79249f"]
    BB25["Block 25\n0x792509\n0x792512"]
    BB26["Block 26\n0x792515\n0x79251b"]
    BB27["Block 27\n0x79251d\n0x79251f"]
    BB28["Block 28\n0x792521\n0x792529"]
    BB29["Block 29\n0x792537\n0x792539"]
    BB30["Block 30\n0x79252b\n0x792531"]
    BB31["Block 31\n0x792533\n0x792535"]
    BB32["Block 32\n0x79253c\n0x79253e"]
    BB33["Block 33\n0x792552\n0x792561"]
    BB34["Block 34\n0x7924f4\n0x7925c6"]
    BB35["Block 35\n0x792540\n0x79254b"]
    BB36["Block 36\n0x7924a1\n0x7924ab"]
    BB37["Block 37\n0x792563\n0x792563"]
    BB38["Block 38\n0x7924b1\n0x7924c3"]
    BB39["Block 39\n0x792565\n0x792567"]
    BB40["Block 40\n0x792570\n0x79257e"]
    BB41["Block 41\n0x79258a\n0x7925c6"]
    BB42["Block 42\n0x792580\n0x792588"]
    BB43["Block 43\n0x792569\n0x79256e"]
    BB44["Block 44\n0x7925c4\n0x7925c6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB44
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB34
    BB19 -->|"fallthrough"| BB3
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB24
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7923e2 | 0x7923f3 | 0 | 2 |
| 1 | 0x7923f5 | 0x79240a | 1 | 1 |
| 2 | 0x79240f | 0x79241d | 1 | 1 |
| 3 | 0x79247b | 0x79247f | 2 | 2 |
| 4 | 0x79241f | 0x792426 | 1 | 2 |
| 5 | 0x792428 | 0x79242f | 1 | 2 |
| 6 | 0x792431 | 0x792435 | 1 | 2 |
| 7 | 0x792437 | 0x792440 | 2 | 1 |
| 8 | 0x792443 | 0x79244d | 2 | 2 |
| 9 | 0x79244f | 0x792451 | 1 | 2 |
| 10 | 0x792453 | 0x79245c | 1 | 2 |
| 11 | 0x79246c | 0x79246e | 2 | 1 |
| 12 | 0x79245e | 0x792466 | 1 | 2 |
| 13 | 0x792468 | 0x79246a | 2 | 1 |
| 14 | 0x792471 | 0x792473 | 2 | 2 |
| 15 | 0x7924c8 | 0x7924cc | 1 | 2 |
| 16 | 0x7924ce | 0x7924dd | 1 | 2 |
| 17 | 0x7925c0 | 0x7925c6 | 1 | 0 |
| 18 | 0x7924e3 | 0x7924f1 | 2 | 1 |
| 19 | 0x792478 | 0x792478 | 3 | 1 |
| 20 | 0x792481 | 0x792489 | 1 | 2 |
| 21 | 0x79248b | 0x79248f | 1 | 2 |
| 22 | 0x792491 | 0x792495 | 1 | 2 |
| 23 | 0x792497 | 0x79249f | 1 | 1 |
| 24 | 0x79249f | 0x79249f | 2 | 2 |
| 25 | 0x792509 | 0x792512 | 1 | 1 |
| 26 | 0x792515 | 0x79251b | 2 | 2 |
| 27 | 0x79251d | 0x79251f | 1 | 2 |
| 28 | 0x792521 | 0x792529 | 1 | 2 |
| 29 | 0x792537 | 0x792539 | 2 | 1 |
| 30 | 0x79252b | 0x792531 | 1 | 2 |
| 31 | 0x792533 | 0x792535 | 2 | 1 |
| 32 | 0x79253c | 0x79253e | 2 | 2 |
| 33 | 0x792552 | 0x792561 | 1 | 1 |
| 34 | 0x7924f4 | 0x7925c6 | 2 | 0 |
| 35 | 0x792540 | 0x79254b | 1 | 1 |
| 36 | 0x7924a1 | 0x7924ab | 4 | 2 |
| 37 | 0x792563 | 0x792563 | 1 | 1 |
| 38 | 0x7924b1 | 0x7924c3 | 1 | 1 |
| 39 | 0x792565 | 0x792567 | 2 | 2 |
| 40 | 0x792570 | 0x79257e | 1 | 2 |
| 41 | 0x79258a | 0x7925c6 | 1 | 0 |
| 42 | 0x792580 | 0x792588 | 1 | 1 |
| 43 | 0x792569 | 0x79256e | 2 | 1 |
| 44 | 0x7925c4 | 0x7925c6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `bVar11` | local | 6 |
| `iVar6` | local | 6 |
| `iVar8` | local | 7 |
| `iVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbStack_c` | local | 3 |
| `pbVar10` | local | 3 |
| `pbVar7` | local | 6 |
| `pcVar13` | local | 3 |
| `piVar3` | local | 3 |
| `puVar5` | local | 3 |
| `pvVar4` | local | 1 |
| `uVar12` | local | 3 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79227b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (ram, 0x781f36, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007923e2["FUN_007923e2"]
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_007923e2
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_007923e2
    FUN_00798ec7_caller["FUN_00798ec7"]
    FUN_00798ec7_caller --> FUN_007923e2
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_007923e2 -->|"call"| FUN_0079227b_callee
    operator_new_callee["operator_new"]
    FUN_007923e2 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_007923e2 -->|"call"| FUN_00781fab_callee
    FUN_00781f36_callee["FUN_00781f36"]
    FUN_007923e2 -->|"call"| FUN_00781f36_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_007923e2 -->|"call"| FUN_007921dc_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007923e2 -->|"call"| FUN_00781f55_callee
    None_callee[""]
    FUN_007923e2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_00798ec7` | `—` | `0x798ec7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079227b` | `—` | `0x79227b` | `0x7923fd` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7924a3` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x7924bc` | No | No |  |
| `FUN_00781f36` | `—` | `0x781f36` | `0x7924d6` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7924f4` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x792574` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x792586` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79901d` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a339` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798cf8` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
