# Function: `FUN_0115b470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b470` |
| **Signature** | `undefined FUN_0115b470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x115b470\n0x115b47b"]
    BB1["Block 1\n0x115b47b\n0x115b47b"]
    BB2["Block 2\n0x115b47d\n0x115b484"]
    BB3["Block 3\n0x115b490\n0x115b4a6"]
    BB4["Block 4\n0x115b4a8\n0x115b4ad"]
    BB5["Block 5\n0x115b4af\n0x115b4b1"]
    BB6["Block 6\n0x115b4cd\n0x115b4d0"]
    BB7["Block 7\n0x115b4b3\n0x115b4b8"]
    BB8["Block 8\n0x115b4c8\n0x115b4cb"]
    BB9["Block 9\n0x115b4ba\n0x115b4bf"]
    BB10["Block 10\n0x115b4c3\n0x115b4c6"]
    BB11["Block 11\n0x115b4df\n0x115b4df"]
    BB12["Block 12\n0x115b4e1\n0x115b4e8"]
    BB13["Block 13\n0x115b4ea\n0x115b4f5"]
    BB14["Block 14\n0x115b4fe\n0x115b516"]
    BB15["Block 15\n0x115b518\n0x115b51a"]
    BB16["Block 16\n0x115b550\n0x115b557"]
    BB17["Block 17\n0x115b51c\n0x115b51e"]
    BB18["Block 18\n0x115b547\n0x115b54f"]
    BB19["Block 19\n0x115b520\n0x115b526"]
    BB20["Block 20\n0x115b53a\n0x115b546"]
    BB21["Block 21\n0x115b528\n0x115b52e"]
    BB22["Block 22\n0x115b532\n0x115b539"]
    BB23["Block 23\n0x115b4f9\n0x115b4fb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB3
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b470 | 0x115b47b | 0 | 1 |
| 1 | 0x115b47b | 0x115b47b | 2 | 2 |
| 2 | 0x115b47d | 0x115b484 | 1 | 2 |
| 3 | 0x115b490 | 0x115b4a6 | 3 | 2 |
| 4 | 0x115b4a8 | 0x115b4ad | 1 | 2 |
| 5 | 0x115b4af | 0x115b4b1 | 1 | 2 |
| 6 | 0x115b4cd | 0x115b4d0 | 1 | 1 |
| 7 | 0x115b4b3 | 0x115b4b8 | 1 | 2 |
| 8 | 0x115b4c8 | 0x115b4cb | 1 | 1 |
| 9 | 0x115b4ba | 0x115b4bf | 1 | 2 |
| 10 | 0x115b4c3 | 0x115b4c6 | 2 | 1 |
| 11 | 0x115b4df | 0x115b4df | 5 | 2 |
| 12 | 0x115b4e1 | 0x115b4e8 | 1 | 2 |
| 13 | 0x115b4ea | 0x115b4f5 | 1 | 1 |
| 14 | 0x115b4fe | 0x115b516 | 2 | 2 |
| 15 | 0x115b518 | 0x115b51a | 1 | 2 |
| 16 | 0x115b550 | 0x115b557 | 2 | 0 |
| 17 | 0x115b51c | 0x115b51e | 1 | 2 |
| 18 | 0x115b547 | 0x115b54f | 1 | 0 |
| 19 | 0x115b520 | 0x115b526 | 1 | 2 |
| 20 | 0x115b53a | 0x115b546 | 1 | 0 |
| 21 | 0x115b528 | 0x115b52e | 1 | 2 |
| 22 | 0x115b532 | 0x115b539 | 1 | 0 |
| 23 | 0x115b4f9 | 0x115b4fb | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar3` | local | 9 |
| `puVar5` | local | 9 |
| `uVar2` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000086, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115b470["FUN_0115b470"]
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> FUN_0115b470
    FUN_0116a160_caller["FUN_0116a160"]
    FUN_0116a160_caller --> FUN_0115b470
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> FUN_0115b470
    FUN_011331d0_caller["FUN_011331d0"]
    FUN_011331d0_caller --> FUN_0115b470
    FUN_011d2170_caller["FUN_011d2170"]
    FUN_011d2170_caller --> FUN_0115b470
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> FUN_0115b470
    FUN_011561d0_caller["FUN_011561d0"]
    FUN_011561d0_caller --> FUN_0115b470
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_0115b470
    FUN_01156750_caller["FUN_01156750"]
    FUN_01156750_caller --> FUN_0115b470
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> FUN_0115b470
    FUN_00cbf530_caller["FUN_00cbf530"]
    FUN_00cbf530_caller --> FUN_0115b470
    FUN_011d33c0_caller["FUN_011d33c0"]
    FUN_011d33c0_caller --> FUN_0115b470
    FUN_00cbfe00_caller["FUN_00cbfe00"]
    FUN_00cbfe00_caller --> FUN_0115b470
    __assert_caller["__assert"]
    __assert_caller --> FUN_0115b470
    FUN_011d2da0_caller["FUN_011d2da0"]
    FUN_011d2da0_caller --> FUN_0115b470
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> FUN_0115b470
    FUN_010899d0_caller["FUN_010899d0"]
    FUN_010899d0_caller --> FUN_0115b470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x115fd84` |
| `FUN_0116a160` | `—` | `0x116a160` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_011331d0` | `—` | `0x11331d0` |
| `FUN_011d2170` | `—` | `0x11d2170` |
| `FUN_01137d70` | `—` | `0x1137d70` |
| `FUN_011561d0` | `—` | `0x11561d0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_01156750` | `—` | `0x1156750` |
| `___security_error_handler` | `—` | `0x116310b` |
| `FUN_00cbf530` | `—` | `0xcbf530` |
| `FUN_011d33c0` | `—` | `0x11d33c0` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `__assert` | `—` | `0x12aa950` |
| `FUN_011d2da0` | `—` | `0x11d2da0` |
| `FUN_01137710` | `—` | `0x1137710` |
| `FUN_010899d0` | `—` | `0x10899d0` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |
| `FUN_0107e930` | `—` | `0x107e930` |
| `FUN_00cbecc0` | `—` | `0xcbecc0` |
| `FUN_01137b00` | `—` | `0x1137b00` |

## Reference Graph

**Incoming:** 99 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137f82` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137fce` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137fe6` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113801b` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11380f6` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138163` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138197` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11381ad` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11381ee` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113822c` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138295` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11382ca` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138416` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113843f` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138682` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11386c3` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138704` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138742` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11387ab` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11387e0` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116320e` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163219` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163220` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163227` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163233` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbeded` | FUN_00cbecc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf65d` | FUN_00cbf530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc003a` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a1c4` | FUN_0116a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a1dc` | FUN_0116a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a1ec` | FUN_0116a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e9b4` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e9c8` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10899ff` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089a7a` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089a8b` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089a9b` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089aac` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133413` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113343d` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113346a` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133550` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133570` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133586` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11379b5` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137b6b` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137b84` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137be3` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137bfb` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11561f8` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115621e` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11567c1` | FUN_01156750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11567d3` | FUN_01156750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe86` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe91` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe9d` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa9a2` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa9b3` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaa31` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaa43` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaa54` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaac7` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaafe` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab13` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab39` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab5c` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab6d` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab7e` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab92` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaba3` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aabd7` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aabe8` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac45` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac53` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac67` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac78` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac8a` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac9b` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d21a7` | FUN_011d2170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2407` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d241a` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2434` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2447` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d24e7` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d24fa` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2515` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2528` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d290b` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2921` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2935` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d294b` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2df9` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2e0e` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2e22` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2e37` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3407` | FUN_011d33c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d351f` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3548` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3561` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
