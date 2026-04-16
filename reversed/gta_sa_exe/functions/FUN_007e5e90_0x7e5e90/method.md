# Function: `FUN_007e5e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5e90` |
| **Signature** | `undefined FUN_007e5e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5e90\n0x7e5ea3"]
    BB1["Block 1\n0x7e5f5f\n0x7e5f61"]
    BB2["Block 2\n0x7e5f67\n0x7e5f6d"]
    BB3["Block 3\n0x7e5f73\n0x7e5f91"]
    BB4["Block 4\n0x7e5f91\n0x7e5f91"]
    BB5["Block 5\n0x7e5f93\n0x7e5fba"]
    BB6["Block 6\n0x7e5fbc\n0x7e5fbe"]
    BB7["Block 7\n0x7e5fc0\n0x7e5fd6"]
    BB8["Block 8\n0x7e5fd9\n0x7e5fe9"]
    BB9["Block 9\n0x7e5ff9\n0x7e5ffc"]
    BB10["Block 10\n0x7e5feb\n0x7e5ff5"]
    BB11["Block 11\n0x7e5ffe\n0x7e5ffe"]
    BB12["Block 12\n0x7e6000\n0x7e6012"]
    BB13["Block 13\n0x7e6018\n0x7e605c"]
    BB14["Block 14\n0x7e61c3\n0x7e61ca"]
    BB15["Block 15\n0x7e61c3\n0x7e61ca"]
    BB16["Block 16\n0x7e5ea9\n0x7e5eb4"]
    BB17["Block 17\n0x7e5eb7\n0x7e5ebc"]
    BB18["Block 18\n0x7e5ebe\n0x7e5ec0"]
    BB19["Block 19\n0x7e5ec3\n0x7e5eca"]
    BB20["Block 20\n0x7e60af\n0x7e60d9"]
    BB21["Block 21\n0x7e60ee\n0x7e60f4"]
    BB22["Block 22\n0x7e60db\n0x7e60ea"]
    BB23["Block 23\n0x7e60f6\n0x7e60f6"]
    BB24["Block 24\n0x7e60f8\n0x7e610a"]
    BB25["Block 25\n0x7e610c\n0x7e612a"]
    BB26["Block 26\n0x7e6176\n0x7e61ca"]
    BB27["Block 27\n0x7e5ed0\n0x7e5eea"]
    BB28["Block 28\n0x7e5eec\n0x7e5f13"]
    BB29["Block 29\n0x7e5f15\n0x7e5f17"]
    BB30["Block 30\n0x7e5f19\n0x7e5f2f"]
    BB31["Block 31\n0x7e5f32\n0x7e5f3f"]
    BB32["Block 32\n0x7e6067\n0x7e606d"]
    BB33["Block 33\n0x7e5f45\n0x7e5f54"]
    BB34["Block 34\n0x7e606f\n0x7e606f"]
    BB35["Block 35\n0x7e6071\n0x7e6083"]
    BB36["Block 36\n0x7e6089\n0x7e60a7"]
    BB37["Block 37\n0x7e612c\n0x7e6134"]
    BB38["Block 38\n0x7e6136\n0x7e613c"]
    BB39["Block 39\n0x7e613e\n0x7e6140"]
    BB40["Block 40\n0x7e6142\n0x7e6148"]
    BB41["Block 41\n0x7e6160\n0x7e6175"]
    BB42["Block 42\n0x7e614a\n0x7e615f"]
    BB43["Block 43\n0x7e61c3\n0x7e61ca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB43
    BB13 -->|"branch false"| BB37
    BB13 -->|"branch true"| BB43
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB43
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB43
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5e90 | 0x7e5ea3 | 0 | 2 |
| 1 | 0x7e5f5f | 0x7e5f61 | 1 | 2 |
| 2 | 0x7e5f67 | 0x7e5f6d | 1 | 2 |
| 3 | 0x7e5f73 | 0x7e5f91 | 1 | 1 |
| 4 | 0x7e5f91 | 0x7e5f91 | 2 | 2 |
| 5 | 0x7e5f93 | 0x7e5fba | 1 | 1 |
| 6 | 0x7e5fbc | 0x7e5fbe | 1 | 2 |
| 7 | 0x7e5fc0 | 0x7e5fd6 | 1 | 1 |
| 8 | 0x7e5fd9 | 0x7e5fe9 | 2 | 2 |
| 9 | 0x7e5ff9 | 0x7e5ffc | 1 | 2 |
| 10 | 0x7e5feb | 0x7e5ff5 | 1 | 2 |
| 11 | 0x7e5ffe | 0x7e5ffe | 2 | 1 |
| 12 | 0x7e6000 | 0x7e6012 | 3 | 2 |
| 13 | 0x7e6018 | 0x7e605c | 1 | 2 |
| 14 | 0x7e61c3 | 0x7e61ca | 1 | 0 |
| 15 | 0x7e61c3 | 0x7e61ca | 1 | 0 |
| 16 | 0x7e5ea9 | 0x7e5eb4 | 1 | 1 |
| 17 | 0x7e5eb7 | 0x7e5ebc | 3 | 2 |
| 18 | 0x7e5ebe | 0x7e5ec0 | 1 | 1 |
| 19 | 0x7e5ec3 | 0x7e5eca | 2 | 2 |
| 20 | 0x7e60af | 0x7e60d9 | 1 | 2 |
| 21 | 0x7e60ee | 0x7e60f4 | 1 | 2 |
| 22 | 0x7e60db | 0x7e60ea | 1 | 2 |
| 23 | 0x7e60f6 | 0x7e60f6 | 2 | 1 |
| 24 | 0x7e60f8 | 0x7e610a | 3 | 2 |
| 25 | 0x7e610c | 0x7e612a | 1 | 2 |
| 26 | 0x7e6176 | 0x7e61ca | 2 | 0 |
| 27 | 0x7e5ed0 | 0x7e5eea | 1 | 2 |
| 28 | 0x7e5eec | 0x7e5f13 | 2 | 2 |
| 29 | 0x7e5f15 | 0x7e5f17 | 2 | 2 |
| 30 | 0x7e5f19 | 0x7e5f2f | 1 | 1 |
| 31 | 0x7e5f32 | 0x7e5f3f | 2 | 2 |
| 32 | 0x7e6067 | 0x7e606d | 1 | 2 |
| 33 | 0x7e5f45 | 0x7e5f54 | 1 | 2 |
| 34 | 0x7e606f | 0x7e606f | 2 | 1 |
| 35 | 0x7e6071 | 0x7e6083 | 3 | 2 |
| 36 | 0x7e6089 | 0x7e60a7 | 1 | 2 |
| 37 | 0x7e612c | 0x7e6134 | 3 | 2 |
| 38 | 0x7e6136 | 0x7e613c | 1 | 2 |
| 39 | 0x7e613e | 0x7e6140 | 2 | 2 |
| 40 | 0x7e6142 | 0x7e6148 | 1 | 2 |
| 41 | 0x7e6160 | 0x7e6175 | 2 | 0 |
| 42 | 0x7e614a | 0x7e615f | 2 | 0 |
| 43 | 0x7e61c3 | 0x7e61ca | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_17` | local | 8 |
| `bStack_18` | local | 8 |
| `bStack_d` | local | 9 |
| `bVar3` | local | 9 |
| `bVar4` | local | 1 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 31 |
| `sStack_8` | local | 2 |
| `uStack_10` | local | 9 |
| `uStack_12` | local | 8 |
| `uStack_13` | local | 8 |
| `uStack_14` | local | 8 |
| `uStack_15` | local | 8 |
| `uStack_16` | local | 8 |
| `uStack_2` | local | 2 |
| `uStack_3` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_5` | local | 2 |
| `uStack_6` | local | 2 |
| `uStack_e` | local | 9 |
| `uStack_f` | local | 9 |
| `uVar1` | local | 4 |
| `uVar2` | local | 2 |
| `uVar6` | local | 5 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d25f0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e5e90["FUN_007e5e90"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e5e90
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e5e90
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e5e90 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5e90 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5e90 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5e90 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5e90 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5e90 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5e90 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e5e90 -->|"call"| FUN_007e19f0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5e90 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5e90 -->|"call"| FUN_007da850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e5eaf` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e5ed6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5efb` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5f03` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5f22` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5f2a` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e5f79` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5fa2` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5faa` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5fc9` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5fd1` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e6008` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e6079` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e608e` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e60b7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e60c4` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e6100` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e6111` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e6150` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e6166` | No | No |  |
| `FUN_007d25f0` | `—` | `0x7d25f0` | `0x7e61bb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3d78` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4616` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
