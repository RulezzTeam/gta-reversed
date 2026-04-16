# Function: `FUN_00603bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603bf0` |
| **Signature** | `undefined FUN_00603bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x603bf0\n0x603c15"]
    BB1["Block 1\n0x603c17\n0x603c2a"]
    BB2["Block 2\n0x603e57\n0x603e66"]
    BB3["Block 3\n0x603c30\n0x603c35"]
    BB4["Block 4\n0x603c37\n0x603c3f"]
    BB5["Block 5\n0x603c43\n0x603c58"]
    BB6["Block 6\n0x603c5e\n0x603c75"]
    BB7["Block 7\n0x603c77\n0x603c80"]
    BB8["Block 8\n0x603c86\n0x603c99"]
    BB9["Block 9\n0x603ca0\n0x603ca0"]
    BB10["Block 10\n0x603c9b\n0x603c9e"]
    BB11["Block 11\n0x603ca3\n0x603cbb"]
    BB12["Block 12\n0x603cc2\n0x603ccb"]
    BB13["Block 13\n0x603cd1\n0x603cd8"]
    BB14["Block 14\n0x603cde\n0x603cf0"]
    BB15["Block 15\n0x603cf6\n0x603cff"]
    BB16["Block 16\n0x603d05\n0x603d0a"]
    BB17["Block 17\n0x603d11\n0x603d11"]
    BB18["Block 18\n0x603d0c\n0x603d0f"]
    BB19["Block 19\n0x603d14\n0x603d73"]
    BB20["Block 20\n0x603d75\n0x603d7d"]
    BB21["Block 21\n0x603d7f\n0x603d87"]
    BB22["Block 22\n0x603d8c\n0x603d99"]
    BB23["Block 23\n0x603d9b\n0x603dc2"]
    BB24["Block 24\n0x603dc4\n0x603de6"]
    BB25["Block 25\n0x603de8\n0x603df0"]
    BB26["Block 26\n0x603df4\n0x603dfb"]
    BB27["Block 27\n0x603e01\n0x603e08"]
    BB28["Block 28\n0x603e0a\n0x603e50"]
    BB29["Block 29\n0x603e57\n0x603e66"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB29
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB29
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB12
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603bf0 | 0x603c15 | 0 | 2 |
| 1 | 0x603c17 | 0x603c2a | 1 | 2 |
| 2 | 0x603e57 | 0x603e66 | 1 | 0 |
| 3 | 0x603c30 | 0x603c35 | 2 | 2 |
| 4 | 0x603c37 | 0x603c3f | 1 | 1 |
| 5 | 0x603c43 | 0x603c58 | 2 | 2 |
| 6 | 0x603c5e | 0x603c75 | 1 | 2 |
| 7 | 0x603c77 | 0x603c80 | 1 | 2 |
| 8 | 0x603c86 | 0x603c99 | 2 | 2 |
| 9 | 0x603ca0 | 0x603ca0 | 1 | 1 |
| 10 | 0x603c9b | 0x603c9e | 1 | 1 |
| 11 | 0x603ca3 | 0x603cbb | 2 | 2 |
| 12 | 0x603cc2 | 0x603ccb | 2 | 2 |
| 13 | 0x603cd1 | 0x603cd8 | 1 | 2 |
| 14 | 0x603cde | 0x603cf0 | 1 | 2 |
| 15 | 0x603cf6 | 0x603cff | 1 | 2 |
| 16 | 0x603d05 | 0x603d0a | 1 | 2 |
| 17 | 0x603d11 | 0x603d11 | 1 | 1 |
| 18 | 0x603d0c | 0x603d0f | 1 | 1 |
| 19 | 0x603d14 | 0x603d73 | 2 | 2 |
| 20 | 0x603d75 | 0x603d7d | 1 | 2 |
| 21 | 0x603d7f | 0x603d87 | 1 | 1 |
| 22 | 0x603d8c | 0x603d99 | 2 | 2 |
| 23 | 0x603d9b | 0x603dc2 | 1 | 2 |
| 24 | 0x603dc4 | 0x603de6 | 1 | 2 |
| 25 | 0x603de8 | 0x603df0 | 1 | 1 |
| 26 | 0x603df4 | 0x603dfb | 9 | 2 |
| 27 | 0x603e01 | 0x603e08 | 1 | 2 |
| 28 | 0x603e0a | 0x603e50 | 1 | 1 |
| 29 | 0x603e57 | 0x603e66 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fStack_10` | local | 9 |
| `fStack_14` | local | 9 |
| `fStack_18` | local | 9 |
| `fStack_1c` | local | 10 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 10 |
| `fStack_34` | local | 10 |
| `fStack_38` | local | 10 |
| `fStack_3c` | local | 10 |
| `fStack_44` | local | 12 |
| `fVar3` | local | 1 |
| `iStack_40` | local | 12 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar6` | local | 6 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 10 |
| `pvVar4` | local | 1 |
| `uStack_4` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000211, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000225, 4) |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x4aedf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000279, 4) |
| call_arg | callee: (ram, 0x4aeea0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00603bf0["FUN_00603bf0"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_00603bf0
    FUN_00602590_callee["FUN_00602590"]
    FUN_00603bf0 -->|"call"| FUN_00602590_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00603bf0 -->|"call"| FUN_0056a490_callee
    FUN_004aedf0_callee["FUN_004aedf0"]
    FUN_00603bf0 -->|"call"| FUN_004aedf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00603bf0 -->|"call"| FUN_004ab420_callee
    FUN_004aeea0_callee["FUN_004aeea0"]
    FUN_00603bf0 -->|"call"| FUN_004aeea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00602590` | `—` | `0x602590` | `0x603d87` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x603ddc` | No | No |  |
| `FUN_004aedf0` | `—` | `0x4aedf0` | `0x603e0f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x603e2c` | No | No |  |
| `FUN_004aeea0` | `—` | `0x4aeea0` | `0x603e50` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607ffa` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00603bf0 | — | READ | Yes | Yes |
