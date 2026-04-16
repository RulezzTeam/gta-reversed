# Function: `FUN_0079a88b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79a88b` |
| **Signature** | `undefined FUN_0079a88b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x79a88b\n0x79a8a1"]
    BB1["Block 1\n0x79a8a3\n0x79a8a6"]
    BB2["Block 2\n0x79a8a8\n0x79a8be"]
    BB3["Block 3\n0x79a8e2\n0x79a8f1"]
    BB4["Block 4\n0x79a905\n0x79a90d"]
    BB5["Block 5\n0x79a8f3\n0x79a8f5"]
    BB6["Block 6\n0x79a8f7\n0x79a903"]
    BB7["Block 7\n0x79a914\n0x79a91e"]
    BB8["Block 8\n0x79a933\n0x79a933"]
    BB9["Block 9\n0x79a920\n0x79a931"]
    BB10["Block 10\n0x79a935\n0x79a937"]
    BB11["Block 11\n0x79a939\n0x79a948"]
    BB12["Block 12\n0x79a95d\n0x79a95d"]
    BB13["Block 13\n0x79a94a\n0x79a95b"]
    BB14["Block 14\n0x79a95f\n0x79a964"]
    BB15["Block 15\n0x79a96a\n0x79a977"]
    BB16["Block 16\n0x79a97d\n0x79a992"]
    BB17["Block 17\n0x79a998\n0x79a9a2"]
    BB18["Block 18\n0x79a9b9\n0x79a9b9"]
    BB19["Block 19\n0x79a9a4\n0x79a9b7"]
    BB20["Block 20\n0x79a9bc\n0x79a9bf"]
    BB21["Block 21\n0x79a9c1\n0x79a9cb"]
    BB22["Block 22\n0x79a9e0\n0x79a9e0"]
    BB23["Block 23\n0x79a9cd\n0x79a9de"]
    BB24["Block 24\n0x79a9e2\n0x79a9ea"]
    BB25["Block 25\n0x79a9ec\n0x79a9f6"]
    BB26["Block 26\n0x79aa08\n0x79aa08"]
    BB27["Block 27\n0x79a9f8\n0x79aa06"]
    BB28["Block 28\n0x79aa0a\n0x79aa12"]
    BB29["Block 29\n0x79aa14\n0x79aa1e"]
    BB30["Block 30\n0x79aa2f\n0x79aa2f"]
    BB31["Block 31\n0x79aa20\n0x79aa2d"]
    BB32["Block 32\n0x79aa31\n0x79aa3c"]
    BB33["Block 33\n0x79a8db\n0x79aa6a"]
    BB34["Block 34\n0x79aa3e\n0x79aa4b"]
    BB35["Block 35\n0x79aa51\n0x79aa57"]
    BB36["Block 36\n0x79a8c0\n0x79a8d6"]
    BB37["Block 37\n0x79a8d9\n0x79a8df"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB37
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB36
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB37
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB34
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79a88b | 0x79a8a1 | 0 | 2 |
| 1 | 0x79a8a3 | 0x79a8a6 | 1 | 2 |
| 2 | 0x79a8a8 | 0x79a8be | 1 | 2 |
| 3 | 0x79a8e2 | 0x79a8f1 | 1 | 2 |
| 4 | 0x79a905 | 0x79a90d | 1 | 1 |
| 5 | 0x79a8f3 | 0x79a8f5 | 1 | 2 |
| 6 | 0x79a8f7 | 0x79a903 | 1 | 1 |
| 7 | 0x79a914 | 0x79a91e | 3 | 2 |
| 8 | 0x79a933 | 0x79a933 | 1 | 1 |
| 9 | 0x79a920 | 0x79a931 | 1 | 1 |
| 10 | 0x79a935 | 0x79a937 | 2 | 2 |
| 11 | 0x79a939 | 0x79a948 | 1 | 2 |
| 12 | 0x79a95d | 0x79a95d | 1 | 1 |
| 13 | 0x79a94a | 0x79a95b | 1 | 1 |
| 14 | 0x79a95f | 0x79a964 | 2 | 2 |
| 15 | 0x79a96a | 0x79a977 | 1 | 2 |
| 16 | 0x79a97d | 0x79a992 | 1 | 2 |
| 17 | 0x79a998 | 0x79a9a2 | 1 | 2 |
| 18 | 0x79a9b9 | 0x79a9b9 | 1 | 1 |
| 19 | 0x79a9a4 | 0x79a9b7 | 1 | 1 |
| 20 | 0x79a9bc | 0x79a9bf | 2 | 2 |
| 21 | 0x79a9c1 | 0x79a9cb | 1 | 2 |
| 22 | 0x79a9e0 | 0x79a9e0 | 1 | 1 |
| 23 | 0x79a9cd | 0x79a9de | 1 | 1 |
| 24 | 0x79a9e2 | 0x79a9ea | 2 | 2 |
| 25 | 0x79a9ec | 0x79a9f6 | 1 | 2 |
| 26 | 0x79aa08 | 0x79aa08 | 1 | 1 |
| 27 | 0x79a9f8 | 0x79aa06 | 1 | 1 |
| 28 | 0x79aa0a | 0x79aa12 | 2 | 2 |
| 29 | 0x79aa14 | 0x79aa1e | 1 | 2 |
| 30 | 0x79aa2f | 0x79aa2f | 1 | 1 |
| 31 | 0x79aa20 | 0x79aa2d | 1 | 1 |
| 32 | 0x79aa31 | 0x79aa3c | 2 | 2 |
| 33 | 0x79a8db | 0x79aa6a | 1 | 0 |
| 34 | 0x79aa3e | 0x79aa4b | 7 | 2 |
| 35 | 0x79aa51 | 0x79aa57 | 1 | 1 |
| 36 | 0x79a8c0 | 0x79a8d6 | 1 | 1 |
| 37 | 0x79a8d9 | 0x79a8df | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 27 |
| `iVar1` | local | 1 |
| `iVar4` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `puStack_8` | local | 29 |
| `puVar3` | local | 3 |
| `pvVar2` | local | 6 |
| `uStack_18` | local | 2 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766088, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x79a3c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7832c6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079a88b["FUN_0079a88b"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079a88b
    FUN_00766088_callee["FUN_00766088"]
    FUN_0079a88b -->|"call"| FUN_00766088_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079a88b -->|"call"| FUN_007921dc_callee
    operator_new_callee["operator_new"]
    FUN_0079a88b -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_0079a88b -->|"call"| FUN_00783021_callee
    operator_new_callee["operator_new"]
    FUN_0079a88b -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_0079a88b -->|"call"| FUN_0078283c_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_0079a88b -->|"call"| FUN_00781f55_callee
    FUN_0079a3c0_callee["FUN_0079a3c0"]
    FUN_0079a88b -->|"call"| FUN_0079a3c0_callee
    operator_new_callee["operator_new"]
    FUN_0079a88b -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_0079a88b -->|"call"| FUN_00783021_callee
    operator_new_callee["operator_new"]
    FUN_0079a88b -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_0079a88b -->|"call"| FUN_0078283c_callee
    operator_new_callee["operator_new"]
    FUN_0079a88b -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079a88b -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_0079a88b -->|"call"| operator_new_callee
    FUN_007832c6_callee["FUN_007832c6"]
    FUN_0079a88b -->|"call"| FUN_007832c6_callee
    None_callee[""]
    FUN_0079a88b --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766088` | `—` | `0x766088` | `0x79a8b7` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79a8d1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a916` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x79a92a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a93b` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x79a956` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x79a96d` | No | No |  |
| `FUN_0079a3c0` | `—` | `0x79a3c0` | `0x79a988` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a99a` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x79a9af` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a9c3` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x79a9d9` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79a9ee` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x79aa01` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79aa16` | No | No |  |
| `FUN_007832c6` | `—` | `0x7832c6` | `0x79aa28` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79aa44` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79aa55` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x79aa62` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b697` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
