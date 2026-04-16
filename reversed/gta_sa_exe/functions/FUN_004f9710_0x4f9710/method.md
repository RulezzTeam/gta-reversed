# Function: `FUN_004f9710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f9710` |
| **Signature** | `undefined FUN_004f9710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4f9710\n0x4f974b"]
    BB1["Block 1\n0x4f9751\n0x4f975f"]
    BB2["Block 2\n0x4f978c\n0x4f97a3"]
    BB3["Block 3\n0x4f9761\n0x4f9762"]
    BB4["Block 4\n0x4f976d\n0x4f9778"]
    BB5["Block 5\n0x4f9764\n0x4f9765"]
    BB6["Block 6\n0x4f9767\n0x4f976b"]
    BB7["Block 7\n0x4f9779\n0x4f9785"]
    BB8["Block 8\n0x4f97a3\n0x4f97a3"]
    BB9["Block 9\n0x4f97a9\n0x4f97ad"]
    BB10["Block 10\n0x4f9870\n0x4f9879"]
    BB11["Block 11\n0x4f9986\n0x4f999e"]
    BB12["Block 12\n0x4f987f\n0x4f9882"]
    BB13["Block 13\n0x4f98ef\n0x4f98f7"]
    BB14["Block 14\n0x4f98fe\n0x4f98fe"]
    BB15["Block 15\n0x4f98f9\n0x4f98fc"]
    BB16["Block 16\n0x4f9901\n0x4f9949"]
    BB17["Block 17\n0x4f9884\n0x4f9885"]
    BB18["Block 18\n0x4f988b\n0x4f9893"]
    BB19["Block 19\n0x4f989a\n0x4f989a"]
    BB20["Block 20\n0x4f9895\n0x4f9898"]
    BB21["Block 21\n0x4f989d\n0x4f98ed"]
    BB22["Block 22\n0x4f9951\n0x4f9984"]
    BB23["Block 23\n0x4f97b3\n0x4f97bb"]
    BB24["Block 24\n0x4f97c1\n0x4f97e9"]
    BB25["Block 25\n0x4f97f0\n0x4f97f0"]
    BB26["Block 26\n0x4f97eb\n0x4f97ee"]
    BB27["Block 27\n0x4f97f3\n0x4f986b"]
    BB28["Block 28\n0x4f99a1\n0x4f99cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB28
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB28
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f9710 | 0x4f974b | 0 | 2 |
| 1 | 0x4f9751 | 0x4f975f | 1 | 2 |
| 2 | 0x4f978c | 0x4f97a3 | 1 | 1 |
| 3 | 0x4f9761 | 0x4f9762 | 1 | 2 |
| 4 | 0x4f976d | 0x4f9778 | 1 | 1 |
| 5 | 0x4f9764 | 0x4f9765 | 1 | 2 |
| 6 | 0x4f9767 | 0x4f976b | 1 | 1 |
| 7 | 0x4f9779 | 0x4f9785 | 2 | 1 |
| 8 | 0x4f97a3 | 0x4f97a3 | 2 | 2 |
| 9 | 0x4f97a9 | 0x4f97ad | 2 | 2 |
| 10 | 0x4f9870 | 0x4f9879 | 1 | 2 |
| 11 | 0x4f9986 | 0x4f999e | 1 | 1 |
| 12 | 0x4f987f | 0x4f9882 | 1 | 2 |
| 13 | 0x4f98ef | 0x4f98f7 | 1 | 2 |
| 14 | 0x4f98fe | 0x4f98fe | 1 | 1 |
| 15 | 0x4f98f9 | 0x4f98fc | 1 | 1 |
| 16 | 0x4f9901 | 0x4f9949 | 2 | 1 |
| 17 | 0x4f9884 | 0x4f9885 | 1 | 2 |
| 18 | 0x4f988b | 0x4f9893 | 1 | 2 |
| 19 | 0x4f989a | 0x4f989a | 1 | 1 |
| 20 | 0x4f9895 | 0x4f9898 | 1 | 1 |
| 21 | 0x4f989d | 0x4f98ed | 2 | 1 |
| 22 | 0x4f9951 | 0x4f9984 | 2 | 1 |
| 23 | 0x4f97b3 | 0x4f97bb | 1 | 2 |
| 24 | 0x4f97c1 | 0x4f97e9 | 1 | 2 |
| 25 | 0x4f97f0 | 0x4f97f0 | 1 | 1 |
| 26 | 0x4f97eb | 0x4f97ee | 1 | 1 |
| 27 | 0x4f97f3 | 0x4f986b | 2 | 1 |
| 28 | 0x4f99a1 | 0x4f99cc | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `extraout_var` | local | 1 |
| `iVar1` | local | 3 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 14 |
| `puVar4` | local | 9 |
| `pvStack_c` | local | 14 |
| `sVar3` | local | 1 |
| `uStack_24` | local | 13 |
| `uStack_2a` | local | 11 |
| `uStack_4` | local | 14 |
| `uStack_64` | local | 11 |
| `uStack_68` | local | 14 |
| `uStack_6c` | local | 11 |
| `uStack_78` | local | 14 |
| `uVar6` | local | 3 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f9710["FUN_004f9710"]
    FUN_004ffdc0_caller["FUN_004ffdc0"]
    FUN_004ffdc0_caller --> FUN_004f9710
    FUN_00500040_caller["FUN_00500040"]
    FUN_00500040_caller --> FUN_004f9710
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f9710 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f9710 -->|"call"| FUN_004d88c0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f9710 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f9710 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f9710 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f9710 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f9710 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f9710 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f9710 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ffdc0` | `—` | `0x4ffdc0` |
| `FUN_00500040` | `—` | `0x500040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f977e` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f979c` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f97c5` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f982f` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f9860` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f98e0` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9944` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f9978` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f99b0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fffdd` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffffc` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500024` | FUN_004ffdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500253` | FUN_00500040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500272` | FUN_00500040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50029a` | FUN_00500040 | — | UNCONDITIONAL_CALL | Yes | Yes |
