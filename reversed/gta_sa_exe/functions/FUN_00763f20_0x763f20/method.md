# Function: `FUN_00763f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763f20` |
| **Signature** | `undefined FUN_00763f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x763f20\n0x763f47"]
    BB1["Block 1\n0x763f4d\n0x763f79"]
    BB2["Block 2\n0x763f7b\n0x763f7e"]
    BB3["Block 3\n0x763f81\n0x763f84"]
    BB4["Block 4\n0x763f89\n0x763f91"]
    BB5["Block 5\n0x763f93\n0x763f99"]
    BB6["Block 6\n0x763f9b\n0x763f9f"]
    BB7["Block 7\n0x763fa1\n0x763fa6"]
    BB8["Block 8\n0x763fa8\n0x763fab"]
    BB9["Block 9\n0x763fad\n0x763fc6"]
    BB10["Block 10\n0x763fc8\n0x763fe7"]
    BB11["Block 11\n0x763fe9\n0x763ff3"]
    BB12["Block 12\n0x763ff4\n0x764006"]
    BB13["Block 13\n0x764008\n0x764012"]
    BB14["Block 14\n0x764013\n0x76402e"]
    BB15["Block 15\n0x764030\n0x76403a"]
    BB16["Block 16\n0x76403b\n0x764051"]
    BB17["Block 17\n0x764053\n0x76405d"]
    BB18["Block 18\n0x76405e\n0x764070"]
    BB19["Block 19\n0x764072\n0x76407c"]
    BB20["Block 20\n0x76407d\n0x764099"]
    BB21["Block 21\n0x76409b\n0x7640a5"]
    BB22["Block 22\n0x7640a6\n0x7640ad"]
    BB23["Block 23\n0x7640af\n0x7640c9"]
    BB24["Block 24\n0x7640cb\n0x7640db"]
    BB25["Block 25\n0x7640dd\n0x7640e8"]
    BB26["Block 26\n0x7640ea\n0x7640f6"]
    BB27["Block 27\n0x7640f7\n0x7640fb"]
    BB28["Block 28\n0x7640fe\n0x76410c"]
    BB29["Block 29\n0x7640ea\n0x7640f6"]
    BB30["Block 30\n0x76410e\n0x764112"]
    BB31["Block 31\n0x764114\n0x764132"]
    BB32["Block 32\n0x764134\n0x764156"]
    BB33["Block 33\n0x7640ea\n0x7640f6"]
    BB34["Block 34\n0x764158\n0x764167"]
    BB35["Block 35\n0x764169\n0x76416e"]
    BB36["Block 36\n0x764170\n0x764179"]
    BB37["Block 37\n0x76417c\n0x76418e"]
    BB38["Block 38\n0x764190\n0x76419c"]
    BB39["Block 39\n0x7641a4\n0x7641b0"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB33
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB28
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763f20 | 0x763f47 | 0 | 2 |
| 1 | 0x763f4d | 0x763f79 | 1 | 2 |
| 2 | 0x763f7b | 0x763f7e | 1 | 1 |
| 3 | 0x763f81 | 0x763f84 | 2 | 1 |
| 4 | 0x763f89 | 0x763f91 | 2 | 2 |
| 5 | 0x763f93 | 0x763f99 | 1 | 1 |
| 6 | 0x763f9b | 0x763f9f | 2 | 2 |
| 7 | 0x763fa1 | 0x763fa6 | 1 | 2 |
| 8 | 0x763fa8 | 0x763fab | 1 | 1 |
| 9 | 0x763fad | 0x763fc6 | 2 | 2 |
| 10 | 0x763fc8 | 0x763fe7 | 2 | 2 |
| 11 | 0x763fe9 | 0x763ff3 | 1 | 0 |
| 12 | 0x763ff4 | 0x764006 | 1 | 2 |
| 13 | 0x764008 | 0x764012 | 1 | 0 |
| 14 | 0x764013 | 0x76402e | 1 | 2 |
| 15 | 0x764030 | 0x76403a | 1 | 0 |
| 16 | 0x76403b | 0x764051 | 1 | 2 |
| 17 | 0x764053 | 0x76405d | 1 | 0 |
| 18 | 0x76405e | 0x764070 | 1 | 2 |
| 19 | 0x764072 | 0x76407c | 1 | 0 |
| 20 | 0x76407d | 0x764099 | 1 | 2 |
| 21 | 0x76409b | 0x7640a5 | 1 | 0 |
| 22 | 0x7640a6 | 0x7640ad | 1 | 2 |
| 23 | 0x7640af | 0x7640c9 | 1 | 2 |
| 24 | 0x7640cb | 0x7640db | 1 | 1 |
| 25 | 0x7640dd | 0x7640e8 | 2 | 2 |
| 26 | 0x7640ea | 0x7640f6 | 1 | 0 |
| 27 | 0x7640f7 | 0x7640fb | 2 | 1 |
| 28 | 0x7640fe | 0x76410c | 2 | 2 |
| 29 | 0x7640ea | 0x7640f6 | 1 | 0 |
| 30 | 0x76410e | 0x764112 | 1 | 2 |
| 31 | 0x764114 | 0x764132 | 1 | 2 |
| 32 | 0x764134 | 0x764156 | 1 | 2 |
| 33 | 0x7640ea | 0x7640f6 | 1 | 0 |
| 34 | 0x764158 | 0x764167 | 3 | 2 |
| 35 | 0x764169 | 0x76416e | 1 | 2 |
| 36 | 0x764170 | 0x764179 | 1 | 1 |
| 37 | 0x76417c | 0x76418e | 2 | 2 |
| 38 | 0x764190 | 0x76419c | 1 | 0 |
| 39 | 0x7641a4 | 0x7641b0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 8 |
| `iStack_a8` | local | 24 |
| `iVar1` | local | 1 |
| `iVar5` | local | 8 |
| `iVar6` | local | 23 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 7 |
| `puVar7` | local | 6 |
| `uStack_8` | local | 6 |
| `uStack_b0` | local | 23 |
| `uVar4` | local | 2 |
| `uVar8` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74f4e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74e420, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74e2b0, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00763f20["FUN_00763f20"]
    FUN_0074f4e0_callee["FUN_0074f4e0"]
    FUN_00763f20 -->|"call"| FUN_0074f4e0_callee
    None_callee[""]
    FUN_00763f20 --->|"indirect"| None_callee
    FUN_0074e420_callee["FUN_0074e420"]
    FUN_00763f20 -->|"call"| FUN_0074e420_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_00763f20 -->|"call"| FUN_007ed270_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_00763f20 --->|"indirect"| None_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_00763f20 --->|"indirect"| None_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_00763f20 --->|"indirect"| None_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_00763f20 -->|"call"| FUN_007ecb30_callee
    None_callee[""]
    FUN_00763f20 --->|"indirect"| None_callee
    FUN_0074e2b0_callee["FUN_0074e2b0"]
    FUN_00763f20 -->|"call"| FUN_0074e2b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `—` | `0x74f4e0` | `0x763f32` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763f69` | Yes | No |  |
| `FUN_0074e420` | `—` | `0x74e420` | `0x763fb8` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x763fdd` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x763ffc` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x764024` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x764047` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x764066` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x76408f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7640c0` | Yes | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7640d3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7640e3` | Yes | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x764102` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76412d` | Yes | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x764142` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x764151` | Yes | No |  |
| `FUN_0074e2b0` | `—` | `0x74e2b0` | `0x764180` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750e5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
