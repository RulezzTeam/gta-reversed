# Function: `FUN_00666360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x666360` |
| **Signature** | `undefined FUN_00666360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x666360\n0x666390"]
    BB1["Block 1\n0x6664ac\n0x6664b2"]
    BB2["Block 2\n0x6664f8\n0x666566"]
    BB3["Block 3\n0x666568\n0x666568"]
    BB4["Block 4\n0x66656b\n0x666585"]
    BB5["Block 5\n0x66658c\n0x66658c"]
    BB6["Block 6\n0x666587\n0x66658a"]
    BB7["Block 7\n0x66658f\n0x6665de"]
    BB8["Block 8\n0x6665ea\n0x6665ee"]
    BB9["Block 9\n0x6665e0\n0x6665e8"]
    BB10["Block 10\n0x6665f2\n0x66661d"]
    BB11["Block 11\n0x666657\n0x666657"]
    BB12["Block 12\n0x66661f\n0x666655"]
    BB13["Block 13\n0x666659\n0x66667b"]
    BB14["Block 14\n0x6664b4\n0x6664b7"]
    BB15["Block 15\n0x6664bd\n0x6664d8"]
    BB16["Block 16\n0x6664da\n0x6664f3"]
    BB17["Block 17\n0x666396\n0x666396"]
    BB18["Block 18\n0x666460\n0x66648d"]
    BB19["Block 19\n0x66648f\n0x6664a0"]
    BB20["Block 20\n0x66639c\n0x6663a2"]
    BB21["Block 21\n0x66642b\n0x666446"]
    BB22["Block 22\n0x666448\n0x66645b"]
    BB23["Block 23\n0x6663a8\n0x6663ae"]
    BB24["Block 24\n0x6663f1\n0x66640c"]
    BB25["Block 25\n0x666412\n0x666426"]
    BB26["Block 26\n0x6663b0\n0x6663b3"]
    BB27["Block 27\n0x6663b9\n0x6663d0"]
    BB28["Block 28\n0x6663d6\n0x6663ec"]
    BB29["Block 29\n0x66667e\n0x66667e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB29
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x666360 | 0x666390 | 0 | 2 |
| 1 | 0x6664ac | 0x6664b2 | 1 | 2 |
| 2 | 0x6664f8 | 0x666566 | 1 | 2 |
| 3 | 0x666568 | 0x666568 | 1 | 1 |
| 4 | 0x66656b | 0x666585 | 2 | 2 |
| 5 | 0x66658c | 0x66658c | 1 | 1 |
| 6 | 0x666587 | 0x66658a | 1 | 1 |
| 7 | 0x66658f | 0x6665de | 2 | 2 |
| 8 | 0x6665ea | 0x6665ee | 1 | 1 |
| 9 | 0x6665e0 | 0x6665e8 | 1 | 1 |
| 10 | 0x6665f2 | 0x66661d | 2 | 2 |
| 11 | 0x666657 | 0x666657 | 1 | 1 |
| 12 | 0x66661f | 0x666655 | 1 | 1 |
| 13 | 0x666659 | 0x66667b | 2 | 1 |
| 14 | 0x6664b4 | 0x6664b7 | 1 | 2 |
| 15 | 0x6664bd | 0x6664d8 | 1 | 2 |
| 16 | 0x6664da | 0x6664f3 | 1 | 1 |
| 17 | 0x666396 | 0x666396 | 1 | 2 |
| 18 | 0x666460 | 0x66648d | 1 | 2 |
| 19 | 0x66648f | 0x6664a0 | 1 | 1 |
| 20 | 0x66639c | 0x6663a2 | 1 | 2 |
| 21 | 0x66642b | 0x666446 | 1 | 2 |
| 22 | 0x666448 | 0x66645b | 1 | 1 |
| 23 | 0x6663a8 | 0x6663ae | 1 | 2 |
| 24 | 0x6663f1 | 0x66640c | 1 | 2 |
| 25 | 0x666412 | 0x666426 | 1 | 1 |
| 26 | 0x6663b0 | 0x6663b3 | 1 | 2 |
| 27 | 0x6663b9 | 0x6663d0 | 1 | 2 |
| 28 | 0x6663d6 | 0x6663ec | 1 | 1 |
| 29 | 0x66667e | 0x66667e | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_78` | local | 19 |
| `fStack_7c` | local | 4 |
| `fStack_80` | local | 4 |
| `fStack_84` | local | 4 |
| `fStack_88` | local | 4 |
| `fStack_8c` | local | 4 |
| `fStack_90` | local | 4 |
| `iVar4` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar5` | local | 3 |
| `pfVar7` | local | 6 |
| `puStack_8` | local | 21 |
| `puVar6` | local | 1 |
| `puVar8` | local | 3 |
| `pvStack_c` | local | 21 |
| `uStack_10` | local | 22 |
| `uStack_14` | local | 22 |
| `uStack_4` | local | 28 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640340, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c9d0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x661dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x401baf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00666360["FUN_00666360"]
    FUN_00666780_caller["FUN_00666780"]
    FUN_00666780_caller --> FUN_00666360
    FUN_006666a0_caller["FUN_006666a0"]
    FUN_006666a0_caller --> FUN_00666360
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00666360 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00666360 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00666360 -->|"call"| FUN_0061a5a0_callee
    FUN_00640340_callee["FUN_00640340"]
    FUN_00666360 -->|"call"| FUN_00640340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00666360 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00666360 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00666360 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c9d0_callee["FUN_0063c9d0"]
    FUN_00666360 -->|"call"| FUN_0063c9d0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00666360 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00666360 -->|"call"| FUN_0066b890_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00666360 -->|"call"| FUN_0059b920_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00666360 -->|"call"| FUN_0064e740_callee
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00666360 -->|"call"| FUN_0064e740_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00666360 -->|"call"| FUN_0059c890_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00666360 -->|"call"| FUN_0061a5a0_callee
    FUN_00661dc0_callee["FUN_00661dc0"]
    FUN_00666360 -->|"call"| FUN_00661dc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00666360 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_006666a0` | `—` | `0x6666a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6663bb` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x6663e7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6663f3` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x666421` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66642d` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x666456` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x666474` | No | No |  |
| `FUN_0063c9d0` | `—` | `0x63c9d0` | `0x66649b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6664bf` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x6664ee` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x666523` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x666539` | No | No |  |
| `FUN_0064e740` | `—` | `0x64e740` | `0x66654f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6665f5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x666607` | No | No |  |
| `FUN_00661dc0` | `—` | `0x661dc0` | `0x66664e` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x666673` | No | No |  |
| `FUN_00401baf` | `—` | `0x401baf` | `0x66667e` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x666771` | FUN_006666a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66680e` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666867` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6668f1` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666906` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66691b` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66697a` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6669bc` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666ae3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00666360 | — | READ | Yes | Yes |
