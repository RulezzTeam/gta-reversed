# Function: `FUN_0115b460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b460` |
| **Signature** | `undefined FUN_0115b460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x115b460\n0x115b4df"]
    BB1["Block 1\n0x115b4df\n0x115b4df"]
    BB2["Block 2\n0x115b4e1\n0x115b4e8"]
    BB3["Block 3\n0x115b4ea\n0x115b4f5"]
    BB4["Block 4\n0x115b4fe\n0x115b516"]
    BB5["Block 5\n0x115b518\n0x115b51a"]
    BB6["Block 6\n0x115b550\n0x115b557"]
    BB7["Block 7\n0x115b51c\n0x115b51e"]
    BB8["Block 8\n0x115b547\n0x115b54f"]
    BB9["Block 9\n0x115b520\n0x115b526"]
    BB10["Block 10\n0x115b53a\n0x115b546"]
    BB11["Block 11\n0x115b528\n0x115b52e"]
    BB12["Block 12\n0x115b532\n0x115b539"]
    BB13["Block 13\n0x115b4f9\n0x115b4fb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b460 | 0x115b4df | 0 | 1 |
| 1 | 0x115b4df | 0x115b4df | 2 | 2 |
| 2 | 0x115b4e1 | 0x115b4e8 | 1 | 2 |
| 3 | 0x115b4ea | 0x115b4f5 | 1 | 1 |
| 4 | 0x115b4fe | 0x115b516 | 2 | 2 |
| 5 | 0x115b518 | 0x115b51a | 1 | 2 |
| 6 | 0x115b550 | 0x115b557 | 2 | 0 |
| 7 | 0x115b51c | 0x115b51e | 1 | 2 |
| 8 | 0x115b547 | 0x115b54f | 1 | 0 |
| 9 | 0x115b520 | 0x115b526 | 1 | 2 |
| 10 | 0x115b53a | 0x115b546 | 1 | 0 |
| 11 | 0x115b528 | 0x115b52e | 1 | 2 |
| 12 | 0x115b532 | 0x115b539 | 1 | 0 |
| 13 | 0x115b4f9 | 0x115b4fb | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar4` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115b460["FUN_0115b460"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_0115b460
    FUN_0116a160_caller["FUN_0116a160"]
    FUN_0116a160_caller --> FUN_0115b460
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> FUN_0115b460
    FUN_01096900_caller["FUN_01096900"]
    FUN_01096900_caller --> FUN_0115b460
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> FUN_0115b460
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> FUN_0115b460
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> FUN_0115b460
    __assert_caller["__assert"]
    __assert_caller --> FUN_0115b460
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> FUN_0115b460
    FUN_0107e930_caller["FUN_0107e930"]
    FUN_0107e930_caller --> FUN_0115b460
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> FUN_0115b460
    FUN_010872b0_caller["FUN_010872b0"]
    FUN_010872b0_caller --> FUN_0115b460
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> FUN_0115b460
    FUN_01136990_caller["FUN_01136990"]
    FUN_01136990_caller --> FUN_0115b460
    FUN_01136a90_caller["FUN_01136a90"]
    FUN_01136a90_caller --> FUN_0115b460
    FUN_0107ed20_caller["FUN_0107ed20"]
    FUN_0107ed20_caller --> FUN_0115b460
    FUN_01089970_caller["FUN_01089970"]
    FUN_01089970_caller --> FUN_0115b460
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_0116a160` | `—` | `0x116a160` |
| `FUN_01135e70` | `—` | `0x1135e70` |
| `FUN_01096900` | `—` | `0x1096900` |
| `FUN_00d57b00` | `—` | `0xd57b00` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_01169f00` | `—` | `0x1169f00` |
| `__assert` | `—` | `0x12aa950` |
| `FUN_01137710` | `—` | `0x1137710` |
| `FUN_0107e930` | `—` | `0x107e930` |
| `__strlwr` | `—` | `0x115d1af` |
| `FUN_010872b0` | `—` | `0x10872b0` |
| `FUN_01137d70` | `—` | `0x1137d70` |
| `FUN_01136990` | `—` | `0x1136990` |
| `FUN_01136a90` | `—` | `0x1136a90` |
| `FUN_0107ed20` | `—` | `0x107ed20` |
| `FUN_01089970` | `—` | `0x1089970` |
| `FUN_01153fa0` | `—` | `0x1153fa0` |
| `__NMSG_WRITE` | `—` | `0x115fd84` |
| `__tzset` | `—` | `0x12aaf26` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01140870` | `—` | `0x1140870` |
| `$I10_OUTPUT` | `—` | `0x1166398` |
| `FUN_01137070` | `—` | `0x1137070` |
| `FUN_0116a2d0` | `—` | `0x116a2d0` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_01135460` | `—` | `0x1135460` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |
| `FUN_011d21c0` | `—` | `0x11d21c0` |
| `FUN_01135b20` | `—` | `0x1135b20` |
| `FUN_01135500` | `—` | `0x1135500` |
| `FUN_01088f40` | `—` | `0x1088f40` |
| `FUN_01136820` | `—` | `0x1136820` |
| `FUN_0113e430` | `—` | `0x113e430` |
| `FUN_011561d0` | `—` | `0x11561d0` |
| `___security_error_handler` | `—` | `0x116310b` |
| `FUN_01169c50` | `—` | `0x1169c50` |
| `FUN_011353c0` | `—` | `0x11353c0` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `exception` | `exception` | `0x115b875` |
| `__cftoe` | `—` | `0x11615d0` |
| `FUN_010899d0` | `—` | `0x10899d0` |
| `FUN_01153f10` | `—` | `0x1153f10` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |
| `FUN_01095bf0` | `—` | `0x1095bf0` |
| `___crtsetenv` | `—` | `0x12ada12` |
| `__strdup` | `—` | `0x12adbe7` |
| `FUN_011686c0` | `—` | `0x11686c0` |
| `FUN_01153e60` | `—` | `0x1153e60` |

## Reference Graph

**Incoming:** 123 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137f6c` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137fa4` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138005` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113803a` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11380e0` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138125` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11381d8` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138216` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113824b` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113827f` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11382b4` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11382e9` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11383a9` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11383df` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138475` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11384b1` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11384d0` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113866c` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11386ad` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11386ee` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113872c` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138761` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138795` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11387ca` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11387ff` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11631a2` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163202` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b8a9` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56c2d` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd573dd` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57b8f` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11686f8` | FUN_011686c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022fe0` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023003` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a005` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a117` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a146` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169c5c` | FUN_01169c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a192` | FUN_0116a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a2e4` | FUN_0116a2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a2f7` | FUN_0116a2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11354ba` | FUN_01135460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135522` | FUN_01135500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135538` | FUN_01135500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107df6f` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e958` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e9db` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107edbb` | FUN_0107ed20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108730a` | FUN_010872b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108738e` | FUN_010872b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d28b` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088f95` | FUN_01088f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10899ec` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108999e` | FUN_01089970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10899b1` | FUN_01089970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153e91` | FUN_01153e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153ea4` | FUN_01153e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153f3b` | FUN_01153f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153fc8` | FUN_01153fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113541a` | FUN_011353c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136046` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136059` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11360f2` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113610b` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11361a5` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11361bd` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136256` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113626f` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136308` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136321` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11363bb` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11363d3` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113646c` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136485` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113651e` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136537` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11365d1` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11365e9` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136682` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113669b` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136734` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113674d` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11367e7` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11367ff` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109692a` | FUN_01096900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096a56` | FUN_01096900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095d63` | FUN_01095bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095d7f` | FUN_01095bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095d9b` | FUN_01095bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135bd9` | FUN_01135b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11368cc` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113695b` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11369dd` | FUN_01136990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136a72` | FUN_01136990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136cc5` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137031` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137158` | FUN_01137070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11374dd` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11408d2` | FUN_01140870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11378f1` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137978` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11379e3` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e465` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e481` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11561e5` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115620b` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe18` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe7f` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161670` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166470` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116648d` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa990` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa9e4` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d22de` | FUN_011d21c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d23ed` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d24cc` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a64c9` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6565` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6603` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aafb2` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adb8a` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adc05` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160121` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
