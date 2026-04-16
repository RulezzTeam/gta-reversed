# Function: `FUN_00775982`

| Property | Value |
| -------- | ----- |
| **Address** | `0x775982` |
| **Signature** | `undefined FUN_00775982(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x775982\n0x77599b"]
    BB1["Block 1\n0x7759a1\n0x7759a5"]
    BB2["Block 2\n0x7759a7\n0x7759a7"]
    BB3["Block 3\n0x7759aa\n0x7759b7"]
    BB4["Block 4\n0x7759b9\n0x7759bc"]
    BB5["Block 5\n0x7759be\n0x7759c0"]
    BB6["Block 6\n0x775a9b\n0x775aa1"]
    BB7["Block 7\n0x775bca\n0x775bdc"]
    BB8["Block 8\n0x775be5\n0x775bec"]
    BB9["Block 9\n0x775bef\n0x775bf9"]
    BB10["Block 10\n0x775bfb\n0x775bff"]
    BB11["Block 11\n0x775c01\n0x775c0d"]
    BB12["Block 12\n0x775c0f\n0x775c1e"]
    BB13["Block 13\n0x775c20\n0x775c2f"]
    BB14["Block 14\n0x775c31\n0x775c40"]
    BB15["Block 15\n0x775c46\n0x775c55"]
    BB16["Block 16\n0x775c5b\n0x775c6a"]
    BB17["Block 17\n0x775c70\n0x775c96"]
    BB18["Block 18\n0x775c9c\n0x775cbf"]
    BB19["Block 19\n0x775cc5\n0x775ce5"]
    BB20["Block 20\n0x775ceb\n0x775d05"]
    BB21["Block 21\n0x775aa7\n0x775ab9"]
    BB22["Block 22\n0x775abf\n0x775ac6"]
    BB23["Block 23\n0x775ac9\n0x775ad3"]
    BB24["Block 24\n0x775ad5\n0x775ae4"]
    BB25["Block 25\n0x775aea\n0x775af9"]
    BB26["Block 26\n0x775aff\n0x775b0e"]
    BB27["Block 27\n0x775b14\n0x775b23"]
    BB28["Block 28\n0x775b29\n0x775b4f"]
    BB29["Block 29\n0x775b51\n0x775b74"]
    BB30["Block 30\n0x775b76\n0x775b96"]
    BB31["Block 31\n0x775d05\n0x775d05"]
    BB32["Block 32\n0x775ba0\n0x775ba3"]
    BB33["Block 33\n0x7759c6\n0x7759da"]
    BB34["Block 34\n0x7759e0\n0x7759e7"]
    BB35["Block 35\n0x7759ea\n0x7759f4"]
    BB36["Block 36\n0x7759f6\n0x7759f8"]
    BB37["Block 37\n0x7759fa\n0x775a0f"]
    BB38["Block 38\n0x775a12\n0x775a26"]
    BB39["Block 39\n0x775a28\n0x775a37"]
    BB40["Block 40\n0x775a3d\n0x775a4c"]
    BB41["Block 41\n0x775a52\n0x775a78"]
    BB42["Block 42\n0x775a7e\n0x775a96"]
    BB43["Block 43\n0x775ba6\n0x775bb4"]
    BB44["Block 44\n0x775bb8\n0x775bbb"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB44
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB44
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB44
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB44
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB44
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB44
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB44
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB44
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB44
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB44
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB44
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB44
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB44
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB44
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB44
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB44
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB44
    BB32 -->|"fallthrough"| BB43
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB44
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x775982 | 0x77599b | 0 | 2 |
| 1 | 0x7759a1 | 0x7759a5 | 1 | 2 |
| 2 | 0x7759a7 | 0x7759a7 | 1 | 1 |
| 3 | 0x7759aa | 0x7759b7 | 2 | 2 |
| 4 | 0x7759b9 | 0x7759bc | 1 | 2 |
| 5 | 0x7759be | 0x7759c0 | 3 | 2 |
| 6 | 0x775a9b | 0x775aa1 | 2 | 2 |
| 7 | 0x775bca | 0x775bdc | 1 | 2 |
| 8 | 0x775be5 | 0x775bec | 1 | 1 |
| 9 | 0x775bef | 0x775bf9 | 2 | 2 |
| 10 | 0x775bfb | 0x775bff | 1 | 2 |
| 11 | 0x775c01 | 0x775c0d | 2 | 2 |
| 12 | 0x775c0f | 0x775c1e | 2 | 2 |
| 13 | 0x775c20 | 0x775c2f | 1 | 2 |
| 14 | 0x775c31 | 0x775c40 | 1 | 2 |
| 15 | 0x775c46 | 0x775c55 | 1 | 2 |
| 16 | 0x775c5b | 0x775c6a | 1 | 2 |
| 17 | 0x775c70 | 0x775c96 | 1 | 2 |
| 18 | 0x775c9c | 0x775cbf | 1 | 2 |
| 19 | 0x775cc5 | 0x775ce5 | 1 | 2 |
| 20 | 0x775ceb | 0x775d05 | 1 | 1 |
| 21 | 0x775aa7 | 0x775ab9 | 1 | 2 |
| 22 | 0x775abf | 0x775ac6 | 1 | 1 |
| 23 | 0x775ac9 | 0x775ad3 | 2 | 2 |
| 24 | 0x775ad5 | 0x775ae4 | 1 | 2 |
| 25 | 0x775aea | 0x775af9 | 1 | 2 |
| 26 | 0x775aff | 0x775b0e | 1 | 2 |
| 27 | 0x775b14 | 0x775b23 | 1 | 2 |
| 28 | 0x775b29 | 0x775b4f | 1 | 2 |
| 29 | 0x775b51 | 0x775b74 | 1 | 2 |
| 30 | 0x775b76 | 0x775b96 | 1 | 1 |
| 31 | 0x775d05 | 0x775d05 | 2 | 2 |
| 32 | 0x775ba0 | 0x775ba3 | 1 | 1 |
| 33 | 0x7759c6 | 0x7759da | 1 | 2 |
| 34 | 0x7759e0 | 0x7759e7 | 1 | 1 |
| 35 | 0x7759ea | 0x7759f4 | 2 | 2 |
| 36 | 0x7759f6 | 0x7759f8 | 1 | 2 |
| 37 | 0x7759fa | 0x775a0f | 1 | 1 |
| 38 | 0x775a12 | 0x775a26 | 2 | 2 |
| 39 | 0x775a28 | 0x775a37 | 2 | 2 |
| 40 | 0x775a3d | 0x775a4c | 1 | 2 |
| 41 | 0x775a52 | 0x775a78 | 1 | 2 |
| 42 | 0x775a7e | 0x775a96 | 1 | 1 |
| 43 | 0x775ba6 | 0x775bb4 | 2 | 1 |
| 44 | 0x775bb8 | 0x775bbb | 22 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_1c` | local | 30 |
| `iVar4` | local | 21 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 2 |
| `param_5` | param | 1 |
| `param_6` | param | 6 |
| `puStack_10` | local | 31 |
| `puStack_c` | local | 23 |
| `pvStack_8` | local | 27 |
| `pvVar3` | local | 9 |
| `uVar1` | local | 16 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_6 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00775982["FUN_00775982"]
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_00775982
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00775982
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00775982
    operator_new_callee["operator_new"]
    FUN_00775982 -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775982 -->|"call"| FUN_00773e3b_callee
    operator_new_callee["operator_new"]
    FUN_00775982 -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775982 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775982 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775982 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775982 -->|"call"| FUN_00773e3b_callee
    _free_callee["_free"]
    FUN_00775982 -->|"call"| _free_callee
    operator_new_callee["operator_new"]
    FUN_00775982 -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00775982 -->|"call"| FUN_00773063_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7759cd` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775a2e` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775a43` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775a6f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x775aae` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775adb` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775af0` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775b05` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775b1a` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775b46` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775b6b` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775b8d` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775bab` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x775bbb` | No | Yes | _free |
| `operator_new` | `—` | `0x82119a` | `0x775bd1` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775c15` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775c26` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775c37` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775c4c` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x775c61` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775c8d` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775cb6` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775cdc` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775cfc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7763b4` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e28b` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778e7c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
