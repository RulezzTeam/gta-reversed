# Function: `FUN_0079927b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79927b` |
| **Signature** | `undefined FUN_0079927b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x79927b\n0x79928d"]
    BB1["Block 1\n0x79949d\n0x7994a3"]
    BB2["Block 2\n0x799293\n0x799297"]
    BB3["Block 3\n0x79949d\n0x7994a3"]
    BB4["Block 4\n0x79929d\n0x7992a2"]
    BB5["Block 5\n0x79949d\n0x7994a3"]
    BB6["Block 6\n0x7992a8\n0x7992ac"]
    BB7["Block 7\n0x79949d\n0x7994a3"]
    BB8["Block 8\n0x7992b2\n0x7992c2"]
    BB9["Block 9\n0x7992d7\n0x7992d7"]
    BB10["Block 10\n0x7992c4\n0x7992d5"]
    BB11["Block 11\n0x7992d9\n0x7992db"]
    BB12["Block 12\n0x79949d\n0x7994a3"]
    BB13["Block 13\n0x7992e1\n0x7992ef"]
    BB14["Block 14\n0x7992f5\n0x7992fb"]
    BB15["Block 15\n0x7992fd\n0x799302"]
    BB16["Block 16\n0x799304\n0x79930e"]
    BB17["Block 17\n0x799314\n0x799317"]
    BB18["Block 18\n0x79931c\n0x79931f"]
    BB19["Block 19\n0x799325\n0x799329"]
    BB20["Block 20\n0x799365\n0x799372"]
    BB21["Block 21\n0x79947d\n0x799482"]
    BB22["Block 22\n0x799378\n0x799382"]
    BB23["Block 23\n0x7993a1\n0x7993a1"]
    BB24["Block 24\n0x799384\n0x79939f"]
    BB25["Block 25\n0x7993a3\n0x7993a8"]
    BB26["Block 26\n0x7993ae\n0x7993ae"]
    BB27["Block 27\n0x79932b\n0x799335"]
    BB28["Block 28\n0x799353\n0x799353"]
    BB29["Block 29\n0x799337\n0x799351"]
    BB30["Block 30\n0x799355\n0x79935a"]
    BB31["Block 31\n0x799360\n0x799363"]
    BB32["Block 32\n0x7993b1\n0x7993be"]
    BB33["Block 33\n0x7993cf\n0x7993dc"]
    BB34["Block 34\n0x7993e2\n0x7993ed"]
    BB35["Block 35\n0x799463\n0x79946e"]
    BB36["Block 36\n0x7993ef\n0x7993fe"]
    BB37["Block 37\n0x799404\n0x799407"]
    BB38["Block 38\n0x799409\n0x799421"]
    BB39["Block 39\n0x799425\n0x79943c"]
    BB40["Block 40\n0x799451\n0x799451"]
    BB41["Block 41\n0x79943e\n0x79944f"]
    BB42["Block 42\n0x799453\n0x799458"]
    BB43["Block 43\n0x79945a\n0x799461"]
    BB44["Block 44\n0x799470\n0x7994a3"]
    BB45["Block 45\n0x7993c0\n0x7993ca"]
    BB46["Block 46\n0x799487\n0x799492"]
    BB47["Block 47\n0x799495\n0x7994a3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB47
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB46
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB47
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB47
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB45
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB44
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79927b | 0x79928d | 0 | 2 |
| 1 | 0x79949d | 0x7994a3 | 1 | 0 |
| 2 | 0x799293 | 0x799297 | 1 | 2 |
| 3 | 0x79949d | 0x7994a3 | 1 | 0 |
| 4 | 0x79929d | 0x7992a2 | 1 | 2 |
| 5 | 0x79949d | 0x7994a3 | 1 | 0 |
| 6 | 0x7992a8 | 0x7992ac | 1 | 2 |
| 7 | 0x79949d | 0x7994a3 | 1 | 0 |
| 8 | 0x7992b2 | 0x7992c2 | 1 | 2 |
| 9 | 0x7992d7 | 0x7992d7 | 1 | 1 |
| 10 | 0x7992c4 | 0x7992d5 | 1 | 1 |
| 11 | 0x7992d9 | 0x7992db | 2 | 2 |
| 12 | 0x79949d | 0x7994a3 | 1 | 0 |
| 13 | 0x7992e1 | 0x7992ef | 1 | 2 |
| 14 | 0x7992f5 | 0x7992fb | 1 | 2 |
| 15 | 0x7992fd | 0x799302 | 1 | 2 |
| 16 | 0x799304 | 0x79930e | 1 | 2 |
| 17 | 0x799314 | 0x799317 | 2 | 1 |
| 18 | 0x79931c | 0x79931f | 1 | 2 |
| 19 | 0x799325 | 0x799329 | 1 | 2 |
| 20 | 0x799365 | 0x799372 | 1 | 2 |
| 21 | 0x79947d | 0x799482 | 3 | 1 |
| 22 | 0x799378 | 0x799382 | 1 | 2 |
| 23 | 0x7993a1 | 0x7993a1 | 1 | 1 |
| 24 | 0x799384 | 0x79939f | 1 | 1 |
| 25 | 0x7993a3 | 0x7993a8 | 2 | 2 |
| 26 | 0x7993ae | 0x7993ae | 1 | 1 |
| 27 | 0x79932b | 0x799335 | 1 | 2 |
| 28 | 0x799353 | 0x799353 | 1 | 1 |
| 29 | 0x799337 | 0x799351 | 1 | 1 |
| 30 | 0x799355 | 0x79935a | 2 | 2 |
| 31 | 0x799360 | 0x799363 | 1 | 1 |
| 32 | 0x7993b1 | 0x7993be | 3 | 2 |
| 33 | 0x7993cf | 0x7993dc | 1 | 2 |
| 34 | 0x7993e2 | 0x7993ed | 1 | 2 |
| 35 | 0x799463 | 0x79946e | 1 | 2 |
| 36 | 0x7993ef | 0x7993fe | 1 | 2 |
| 37 | 0x799404 | 0x799407 | 1 | 2 |
| 38 | 0x799409 | 0x799421 | 1 | 1 |
| 39 | 0x799425 | 0x79943c | 2 | 2 |
| 40 | 0x799451 | 0x799451 | 1 | 1 |
| 41 | 0x79943e | 0x79944f | 1 | 1 |
| 42 | 0x799453 | 0x799458 | 2 | 2 |
| 43 | 0x79945a | 0x799461 | 1 | 1 |
| 44 | 0x799470 | 0x7994a3 | 2 | 0 |
| 45 | 0x7993c0 | 0x7993ca | 1 | 1 |
| 46 | 0x799487 | 0x799492 | 2 | 1 |
| 47 | 0x799495 | 0x7994a3 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 7 |
| `iVar4` | local | 5 |
| `iVar5` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 31 |
| `param_2` | param | 31 |
| `pcVar8` | local | 3 |
| `piVar6` | local | 4 |
| `puVar2` | local | 3 |
| `pvVar1` | local | 4 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x79277d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7930de, 8) |
| call_arg | callee: (ram, 0x798e60, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783256, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079927b["FUN_0079927b"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079927b
    operator_new_callee["operator_new"]
    FUN_0079927b -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_0079927b -->|"call"| FUN_00783021_callee
    None_callee[""]
    FUN_0079927b --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0079927b -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_0079927b -->|"call"| FUN_0078283c_callee
    operator_new_callee["operator_new"]
    FUN_0079927b -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_0079927b -->|"call"| FUN_0078283c_callee
    FUN_0079277d_callee["FUN_0079277d"]
    FUN_0079927b -->|"call"| FUN_0079277d_callee
    None_callee[""]
    FUN_0079927b --->|"indirect"| None_callee
    FUN_007930de_callee["FUN_007930de"]
    FUN_0079927b -->|"call"| FUN_007930de_callee
    FUN_00798e60_callee["FUN_00798e60"]
    FUN_0079927b -->|"call"| FUN_00798e60_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079927b -->|"call"| FUN_007921dc_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_0079927b -->|"call"| FUN_0079280e_callee
    operator_new_callee["operator_new"]
    FUN_0079927b -->|"call"| operator_new_callee
    FUN_00783256_callee["FUN_00783256"]
    FUN_0079927b -->|"call"| FUN_00783256_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_0079927b -->|"call"| FUN_00781f55_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_0079927b -->|"call"| FUN_007931f4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7992ba` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x7992ce` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799306` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79932d` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x79934c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79937a` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x79939a` | No | No |  |
| `FUN_0079277d` | `—` | `0x79277d` | `0x7993b7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7993d4` | Yes | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x7993e6` | No | No |  |
| `FUN_00798e60` | `—` | `0x798e60` | `0x7993f7` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799419` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x79942b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x799434` | No | No |  |
| `FUN_00783256` | `—` | `0x783256` | `0x79944a` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x799464` | No | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x799474` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79948d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79949b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b6bc` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
