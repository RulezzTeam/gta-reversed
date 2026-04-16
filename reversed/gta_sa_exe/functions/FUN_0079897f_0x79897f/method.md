# Function: `FUN_0079897f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79897f` |
| **Signature** | `undefined FUN_0079897f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x79897f\n0x7989a2"]
    BB1["Block 1\n0x7989a8\n0x7989ad"]
    BB2["Block 2\n0x7989b3\n0x7989c3"]
    BB3["Block 3\n0x7989c5\n0x7989d9"]
    BB4["Block 4\n0x7989dc\n0x7989e0"]
    BB5["Block 5\n0x7989e2\n0x7989f6"]
    BB6["Block 6\n0x7989f9\n0x798a05"]
    BB7["Block 7\n0x798a07\n0x798a1b"]
    BB8["Block 8\n0x798a1e\n0x798a25"]
    BB9["Block 9\n0x798a75\n0x798a77"]
    BB10["Block 10\n0x798a27\n0x798a2c"]
    BB11["Block 11\n0x798a2e\n0x798a32"]
    BB12["Block 12\n0x798a34\n0x798a39"]
    BB13["Block 13\n0x798a3b\n0x798a42"]
    BB14["Block 14\n0x798a4f\n0x798a53"]
    BB15["Block 15\n0x798a55\n0x798a6f"]
    BB16["Block 16\n0x798a44\n0x798a4d"]
    BB17["Block 17\n0x798a72\n0x798a72"]
    BB18["Block 18\n0x798a79\n0x798a85"]
    BB19["Block 19\n0x798a9a\n0x798a9a"]
    BB20["Block 20\n0x798a87\n0x798a98"]
    BB21["Block 21\n0x798a9d\n0x798aa0"]
    BB22["Block 22\n0x798aa6\n0x798ab2"]
    BB23["Block 23\n0x798ac7\n0x798aca"]
    BB24["Block 24\n0x798ab4\n0x798ac5"]
    BB25["Block 25\n0x798acc\n0x798ace"]
    BB26["Block 26\n0x798ad4\n0x798ae7"]
    BB27["Block 27\n0x798aed\n0x798af7"]
    BB28["Block 28\n0x798af9\n0x798b00"]
    BB29["Block 29\n0x798b02\n0x798b04"]
    BB30["Block 30\n0x798b0a\n0x798b1b"]
    BB31["Block 31\n0x798b1d\n0x798b28"]
    BB32["Block 32\n0x798b2e\n0x798b32"]
    BB33["Block 33\n0x798b34\n0x798b41"]
    BB34["Block 34\n0x798b47\n0x798b58"]
    BB35["Block 35\n0x798b5a\n0x798b5d"]
    BB36["Block 36\n0x798b5f\n0x798b79"]
    BB37["Block 37\n0x798b7c\n0x798b7f"]
    BB38["Block 38\n0x798b81\n0x798b8e"]
    BB39["Block 39\n0x798b94\n0x798b9c"]
    BB40["Block 40\n0x798b9e\n0x798ba2"]
    BB41["Block 41\n0x798ba4\n0x798baf"]
    BB42["Block 42\n0x798bb5\n0x798bbd"]
    BB43["Block 43\n0x798bbf\n0x798bc4"]
    BB44["Block 44\n0x798bc6\n0x798bca"]
    BB45["Block 45\n0x798bcc\n0x798bd7"]
    BB46["Block 46\n0x798bd9\n0x798bfe"]
    BB47["Block 47\n0x798c10\n0x798c15"]
    BB48["Block 48\n0x798c86\n0x798c97"]
    BB49["Block 49\n0x798c17\n0x798c24"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB9
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB39
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79897f | 0x7989a2 | 0 | 2 |
| 1 | 0x7989a8 | 0x7989ad | 1 | 2 |
| 2 | 0x7989b3 | 0x7989c3 | 1 | 2 |
| 3 | 0x7989c5 | 0x7989d9 | 1 | 1 |
| 4 | 0x7989dc | 0x7989e0 | 2 | 2 |
| 5 | 0x7989e2 | 0x7989f6 | 1 | 1 |
| 6 | 0x7989f9 | 0x798a05 | 2 | 2 |
| 7 | 0x798a07 | 0x798a1b | 1 | 1 |
| 8 | 0x798a1e | 0x798a25 | 2 | 1 |
| 9 | 0x798a75 | 0x798a77 | 2 | 2 |
| 10 | 0x798a27 | 0x798a2c | 1 | 2 |
| 11 | 0x798a2e | 0x798a32 | 1 | 2 |
| 12 | 0x798a34 | 0x798a39 | 1 | 2 |
| 13 | 0x798a3b | 0x798a42 | 1 | 2 |
| 14 | 0x798a4f | 0x798a53 | 2 | 2 |
| 15 | 0x798a55 | 0x798a6f | 1 | 1 |
| 16 | 0x798a44 | 0x798a4d | 1 | 1 |
| 17 | 0x798a72 | 0x798a72 | 5 | 1 |
| 18 | 0x798a79 | 0x798a85 | 1 | 2 |
| 19 | 0x798a9a | 0x798a9a | 1 | 1 |
| 20 | 0x798a87 | 0x798a98 | 1 | 1 |
| 21 | 0x798a9d | 0x798aa0 | 2 | 2 |
| 22 | 0x798aa6 | 0x798ab2 | 1 | 2 |
| 23 | 0x798ac7 | 0x798aca | 1 | 1 |
| 24 | 0x798ab4 | 0x798ac5 | 1 | 1 |
| 25 | 0x798acc | 0x798ace | 2 | 2 |
| 26 | 0x798ad4 | 0x798ae7 | 1 | 2 |
| 27 | 0x798aed | 0x798af7 | 1 | 2 |
| 28 | 0x798af9 | 0x798b00 | 1 | 1 |
| 29 | 0x798b02 | 0x798b04 | 2 | 2 |
| 30 | 0x798b0a | 0x798b1b | 1 | 2 |
| 31 | 0x798b1d | 0x798b28 | 1 | 2 |
| 32 | 0x798b2e | 0x798b32 | 2 | 2 |
| 33 | 0x798b34 | 0x798b41 | 1 | 2 |
| 34 | 0x798b47 | 0x798b58 | 2 | 2 |
| 35 | 0x798b5a | 0x798b5d | 1 | 2 |
| 36 | 0x798b5f | 0x798b79 | 1 | 1 |
| 37 | 0x798b7c | 0x798b7f | 2 | 2 |
| 38 | 0x798b81 | 0x798b8e | 1 | 2 |
| 39 | 0x798b94 | 0x798b9c | 2 | 2 |
| 40 | 0x798b9e | 0x798ba2 | 1 | 2 |
| 41 | 0x798ba4 | 0x798baf | 1 | 2 |
| 42 | 0x798bb5 | 0x798bbd | 3 | 2 |
| 43 | 0x798bbf | 0x798bc4 | 3 | 2 |
| 44 | 0x798bc6 | 0x798bca | 1 | 2 |
| 45 | 0x798bcc | 0x798bd7 | 1 | 2 |
| 46 | 0x798bd9 | 0x798bfe | 3 | 2 |
| 47 | 0x798c10 | 0x798c15 | 1 | 2 |
| 48 | 0x798c86 | 0x798c97 | 1 | 1 |
| 49 | 0x798c17 | 0x798c24 | 1 | 2 |
| 50 | 0x798c69 | 0x798c84 | 1 | 1 |
| 51 | 0x798c9a | 0x798ce6 | 2 | 2 |
| 52 | 0x798ce8 | 0x798d02 | 1 | 2 |
| 53 | 0x798d08 | 0x798d08 | 1 | 1 |
| 54 | 0x798d0b | 0x798d1f | 2 | 2 |
| 55 | 0x798d21 | 0x798d25 | 1 | 1 |
| 56 | 0x798c37 | 0x798c3d | 2 | 1 |
| 57 | 0x798c40 | 0x798c4e | 10 | 2 |
| 58 | 0x798c50 | 0x798c54 | 1 | 1 |
| 59 | 0x798c56 | 0x798c56 | 5 | 1 |
| 60 | 0x798c58 | 0x798c66 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 57 |
| `iStack_18` | local | 57 |
| `iStack_1c` | local | 55 |
| `iStack_c` | local | 53 |
| `iVar1` | local | 12 |
| `iVar3` | local | 6 |
| `iVar4` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 56 |
| `param_3` | param | 57 |
| `puStack_14` | local | 56 |
| `puStack_8` | local | 46 |
| `puVar6` | local | 4 |
| `pvVar2` | local | 3 |
| `uStack_2c` | local | 53 |
| `uStack_38` | local | 54 |
| `uStack_3c` | local | 55 |
| `uStack_40` | local | 55 |
| `uStack_44` | local | 55 |
| `uStack_48` | local | 55 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7925e5, 8) |
| call_arg | callee: (ram, 0x782b9f, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78249a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782904, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7925f1, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079897f["FUN_0079897f"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079897f
    FUN_007925e5_callee["FUN_007925e5"]
    FUN_0079897f -->|"call"| FUN_007925e5_callee
    FUN_00782b9f_callee["FUN_00782b9f"]
    FUN_0079897f -->|"call"| FUN_00782b9f_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079897f -->|"call"| FUN_007921dc_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079897f -->|"call"| FUN_007921dc_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_0079897f -->|"call"| FUN_0079279c_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079897f -->|"call"| FUN_007921dc_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079897f -->|"call"| FUN_007921dc_callee
    operator_new_callee["operator_new"]
    FUN_0079897f -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079897f -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_0079897f -->|"call"| operator_new_callee
    FUN_0078249a_callee["FUN_0078249a"]
    FUN_0079897f -->|"call"| FUN_0078249a_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_0079897f -->|"call"| FUN_00781f55_callee
    operator_new_callee["operator_new"]
    FUN_0079897f -->|"call"| operator_new_callee
    FUN_00782904_callee["FUN_00782904"]
    FUN_0079897f -->|"call"| FUN_00782904_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_0079897f -->|"call"| FUN_00781f55_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_0079897f -->|"call"| FUN_00781f55_callee
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_0079897f -->|"call"| FUN_007925f1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007925e5` | `—` | `0x7925e5` | `0x79898e` | No | No |  |
| `FUN_00782b9f` | `—` | `0x782b9f` | `0x79899b` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7989d4` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7989f1` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x7989fe` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x798a16` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x798a6a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798a7b` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x798a90` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798aa8` | No | No |  |
| `FUN_0078249a` | `—` | `0x78249a` | `0x798abb` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798add` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798aef` | No | No |  |
| `FUN_00782904` | `—` | `0x782904` | `0x798afb` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798b1e` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798b37` | No | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x798b4e` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x798b71` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798b84` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798ba5` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798bcd` | No | No |  |
| `FUN_0079665b` | `—` | `0x79665b` | `0x798bf7` | No | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x798c1d` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x798c38` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x798c47` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x798c54` | Yes | No |  |
| `FUN_00782c32` | `—` | `0x782c32` | `0x798c5b` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x798c8f` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798cb4` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798cbf` | No | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x798cce` | No | No |  |
| `FUN_00796dfa` | `—` | `0x796dfa` | `0x798cdc` | No | No |  |
| `FUN_007923e2` | `—` | `0x7923e2` | `0x798cf8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x798d25` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b28f` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
