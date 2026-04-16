# Function: `FUN_00798ec7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798ec7` |
| **Signature** | `undefined FUN_00798ec7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x798ec7\n0x798ede"]
    BB1["Block 1\n0x798ee9\n0x798eef"]
    BB2["Block 2\n0x798ef5\n0x798eff"]
    BB3["Block 3\n0x798f11\n0x798f11"]
    BB4["Block 4\n0x798f01\n0x798f0f"]
    BB5["Block 5\n0x798f13\n0x798f17"]
    BB6["Block 6\n0x798f1d\n0x798f27"]
    BB7["Block 7\n0x798f38\n0x798f38"]
    BB8["Block 8\n0x798f29\n0x798f36"]
    BB9["Block 9\n0x798f3a\n0x798f3c"]
    BB10["Block 10\n0x798f42\n0x798f5c"]
    BB11["Block 11\n0x798f5e\n0x798f6b"]
    BB12["Block 12\n0x798f71\n0x798f77"]
    BB13["Block 13\n0x798fdd\n0x798fe1"]
    BB14["Block 14\n0x798f79\n0x798f83"]
    BB15["Block 15\n0x798f8e\n0x798f8e"]
    BB16["Block 16\n0x798f85\n0x798f8c"]
    BB17["Block 17\n0x798f90\n0x798f92"]
    BB18["Block 18\n0x798f98\n0x798fa9"]
    BB19["Block 19\n0x798fc2\n0x798fc2"]
    BB20["Block 20\n0x798fab\n0x798fb7"]
    BB21["Block 21\n0x798fb9\n0x798fc0"]
    BB22["Block 22\n0x798fc9\n0x798fc9"]
    BB23["Block 23\n0x798fcf\n0x798fdb"]
    BB24["Block 24\n0x798fe3\n0x798fee"]
    BB25["Block 25\n0x798ff4\n0x799001"]
    BB26["Block 26\n0x79905f\n0x799067"]
    BB27["Block 27\n0x799003\n0x799006"]
    BB28["Block 28\n0x799050\n0x79905d"]
    BB29["Block 29\n0x799008\n0x79900c"]
    BB30["Block 30\n0x79900e\n0x799015"]
    BB31["Block 31\n0x799041\n0x79904e"]
    BB32["Block 32\n0x799068\n0x799071"]
    BB33["Block 33\n0x799017\n0x799024"]
    BB34["Block 34\n0x799026\n0x799031"]
    BB35["Block 35\n0x799074\n0x799079"]
    BB36["Block 36\n0x79907b\n0x79907f"]
    BB37["Block 37\n0x799081\n0x799083"]
    BB38["Block 38\n0x79903a\n0x79903e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB37
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB35
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB35
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB35
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB35
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB35
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB13
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB1
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798ec7 | 0x798ede | 0 | 2 |
| 1 | 0x798ee9 | 0x798eef | 2 | 2 |
| 2 | 0x798ef5 | 0x798eff | 1 | 2 |
| 3 | 0x798f11 | 0x798f11 | 1 | 1 |
| 4 | 0x798f01 | 0x798f0f | 1 | 1 |
| 5 | 0x798f13 | 0x798f17 | 2 | 2 |
| 6 | 0x798f1d | 0x798f27 | 1 | 2 |
| 7 | 0x798f38 | 0x798f38 | 1 | 1 |
| 8 | 0x798f29 | 0x798f36 | 1 | 1 |
| 9 | 0x798f3a | 0x798f3c | 2 | 2 |
| 10 | 0x798f42 | 0x798f5c | 1 | 2 |
| 11 | 0x798f5e | 0x798f6b | 1 | 2 |
| 12 | 0x798f71 | 0x798f77 | 2 | 1 |
| 13 | 0x798fdd | 0x798fe1 | 2 | 2 |
| 14 | 0x798f79 | 0x798f83 | 1 | 2 |
| 15 | 0x798f8e | 0x798f8e | 1 | 1 |
| 16 | 0x798f85 | 0x798f8c | 1 | 1 |
| 17 | 0x798f90 | 0x798f92 | 2 | 2 |
| 18 | 0x798f98 | 0x798fa9 | 1 | 2 |
| 19 | 0x798fc2 | 0x798fc2 | 1 | 1 |
| 20 | 0x798fab | 0x798fb7 | 1 | 2 |
| 21 | 0x798fb9 | 0x798fc0 | 1 | 1 |
| 22 | 0x798fc9 | 0x798fc9 | 2 | 1 |
| 23 | 0x798fcf | 0x798fdb | 2 | 1 |
| 24 | 0x798fe3 | 0x798fee | 1 | 2 |
| 25 | 0x798ff4 | 0x799001 | 1 | 2 |
| 26 | 0x79905f | 0x799067 | 1 | 1 |
| 27 | 0x799003 | 0x799006 | 1 | 2 |
| 28 | 0x799050 | 0x79905d | 1 | 1 |
| 29 | 0x799008 | 0x79900c | 1 | 2 |
| 30 | 0x79900e | 0x799015 | 1 | 2 |
| 31 | 0x799041 | 0x79904e | 2 | 1 |
| 32 | 0x799068 | 0x799071 | 3 | 1 |
| 33 | 0x799017 | 0x799024 | 1 | 2 |
| 34 | 0x799026 | 0x799031 | 1 | 2 |
| 35 | 0x799074 | 0x799079 | 8 | 2 |
| 36 | 0x79907b | 0x79907f | 1 | 1 |
| 37 | 0x799081 | 0x799083 | 3 | 1 |
| 38 | 0x79903a | 0x79903e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 26 |
| `iVar4` | local | 4 |
| `iVar5` | local | 4 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pcVar9` | local | 4 |
| `piVar1` | local | 1 |
| `ppuVar7` | local | 3 |
| `puStack_14` | local | 25 |
| `puVar3` | local | 3 |
| `pvVar2` | local | 3 |
| `uStack_8` | local | 20 |
| `uStack_c` | local | 25 |
| `uVar10` | local | 4 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78249a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782733, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x798e60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7923e2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00798ec7["FUN_00798ec7"]
    FUN_00799085_caller["FUN_00799085"]
    FUN_00799085_caller --> FUN_00798ec7
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00798ec7
    operator_new_callee["operator_new"]
    FUN_00798ec7 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00798ec7 -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_00798ec7 -->|"call"| operator_new_callee
    FUN_0078249a_callee["FUN_0078249a"]
    FUN_00798ec7 -->|"call"| FUN_0078249a_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_00798ec7 -->|"call"| FUN_00781f55_callee
    operator_new_callee["operator_new"]
    FUN_00798ec7 -->|"call"| operator_new_callee
    FUN_00782733_callee["FUN_00782733"]
    FUN_00798ec7 -->|"call"| FUN_00782733_callee
    FUN_00798e60_callee["FUN_00798e60"]
    FUN_00798ec7 -->|"call"| FUN_00798e60_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_00798ec7 -->|"call"| FUN_00781f55_callee
    FUN_007923e2_callee["FUN_007923e2"]
    FUN_00798ec7 -->|"call"| FUN_007923e2_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00798ec7 -->|"call"| FUN_007921dc_callee
    None_callee[""]
    FUN_00798ec7 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00799085` | `—` | `0x799085` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x798ef7` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x798f0a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798f1f` | No | No |  |
| `FUN_0078249a` | `—` | `0x78249a` | `0x798f2f` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798f61` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x798f7b` | No | No |  |
| `FUN_00782733` | `—` | `0x782733` | `0x798f87` | No | No |  |
| `FUN_00798e60` | `—` | `0x798e60` | `0x798fb0` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x798fe4` | No | No |  |
| `FUN_007923e2` | `—` | `0x7923e2` | `0x79901d` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79906c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79907f` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79ace2` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79acfa` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7990bc` | FUN_00799085 | — | UNCONDITIONAL_CALL | Yes | Yes |
