# Function: `FUN_005083c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5083c0` |
| **Signature** | `undefined FUN_005083c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x5083c0\n0x5083c6"]
    BB1["Block 1\n0x5083c8\n0x5083c8"]
    BB2["Block 2\n0x50841b\n0x508458"]
    BB3["Block 3\n0x50845a\n0x50845a"]
    BB4["Block 4\n0x508460\n0x508463"]
    BB5["Block 5\n0x508465\n0x508499"]
    BB6["Block 6\n0x50849b\n0x50849e"]
    BB7["Block 7\n0x5084a0\n0x5084a7"]
    BB8["Block 8\n0x5084a8\n0x5084ae"]
    BB9["Block 9\n0x5084b6\n0x5084c1"]
    BB10["Block 10\n0x5084c7\n0x5084cc"]
    BB11["Block 11\n0x5084d1\n0x5084d4"]
    BB12["Block 12\n0x5084da\n0x5084f4"]
    BB13["Block 13\n0x5084fa\n0x508515"]
    BB14["Block 14\n0x50851b\n0x508536"]
    BB15["Block 15\n0x508538\n0x508553"]
    BB16["Block 16\n0x508555\n0x508570"]
    BB17["Block 17\n0x508572\n0x50858d"]
    BB18["Block 18\n0x50858f\n0x508592"]
    BB19["Block 19\n0x508594\n0x50859b"]
    BB20["Block 20\n0x50859c\n0x50859f"]
    BB21["Block 21\n0x5085a5\n0x5085c0"]
    BB22["Block 22\n0x5085c6\n0x5085e1"]
    BB23["Block 23\n0x5085e7\n0x508602"]
    BB24["Block 24\n0x508604\n0x50861f"]
    BB25["Block 25\n0x508621\n0x50863c"]
    BB26["Block 26\n0x50863e\n0x508659"]
    BB27["Block 27\n0x50865b\n0x50865e"]
    BB28["Block 28\n0x508660\n0x50866a"]
    BB29["Block 29\n0x50866b\n0x50866e"]
    BB30["Block 30\n0x508674\n0x50868f"]
    BB31["Block 31\n0x508695\n0x5086b0"]
    BB32["Block 32\n0x5086b6\n0x5086d1"]
    BB33["Block 33\n0x5086d3\n0x5086ee"]
    BB34["Block 34\n0x5086f0\n0x50870b"]
    BB35["Block 35\n0x50870d\n0x508728"]
    BB36["Block 36\n0x50872a\n0x50872d"]
    BB37["Block 37\n0x50872f\n0x508739"]
    BB38["Block 38\n0x50873a\n0x50873d"]
    BB39["Block 39\n0x508743\n0x50875e"]
    BB40["Block 40\n0x508764\n0x50877f"]
    BB41["Block 41\n0x508785\n0x5087a0"]
    BB42["Block 42\n0x5087a2\n0x5087bd"]
    BB43["Block 43\n0x5087bf\n0x5087da"]
    BB44["Block 44\n0x5087dc\n0x5087f7"]
    BB45["Block 45\n0x5087f9\n0x5087fc"]
    BB46["Block 46\n0x5087fe\n0x508805"]
    BB47["Block 47\n0x508806\n0x508811"]
    BB48["Block 48\n0x50881d\n0x50881f"]
    BB49["Block 49\n0x508825\n0x508828"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB48
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB11
    BB48 -->|"branch true"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5083c0 | 0x5083c6 | 0 | 2 |
| 1 | 0x5083c8 | 0x5083c8 | 1 | 0 |
| 2 | 0x50841b | 0x508458 | 1 | 2 |
| 3 | 0x50845a | 0x50845a | 1 | 1 |
| 4 | 0x508460 | 0x508463 | 2 | 2 |
| 5 | 0x508465 | 0x508499 | 1 | 2 |
| 6 | 0x50849b | 0x50849e | 1 | 2 |
| 7 | 0x5084a0 | 0x5084a7 | 1 | 1 |
| 8 | 0x5084a8 | 0x5084ae | 4 | 2 |
| 9 | 0x5084b6 | 0x5084c1 | 2 | 2 |
| 10 | 0x5084c7 | 0x5084cc | 1 | 1 |
| 11 | 0x5084d1 | 0x5084d4 | 2 | 2 |
| 12 | 0x5084da | 0x5084f4 | 1 | 2 |
| 13 | 0x5084fa | 0x508515 | 1 | 2 |
| 14 | 0x50851b | 0x508536 | 1 | 2 |
| 15 | 0x508538 | 0x508553 | 1 | 2 |
| 16 | 0x508555 | 0x508570 | 1 | 2 |
| 17 | 0x508572 | 0x50858d | 1 | 2 |
| 18 | 0x50858f | 0x508592 | 1 | 2 |
| 19 | 0x508594 | 0x50859b | 1 | 1 |
| 20 | 0x50859c | 0x50859f | 9 | 2 |
| 21 | 0x5085a5 | 0x5085c0 | 1 | 2 |
| 22 | 0x5085c6 | 0x5085e1 | 1 | 2 |
| 23 | 0x5085e7 | 0x508602 | 1 | 2 |
| 24 | 0x508604 | 0x50861f | 1 | 2 |
| 25 | 0x508621 | 0x50863c | 1 | 2 |
| 26 | 0x50863e | 0x508659 | 1 | 2 |
| 27 | 0x50865b | 0x50865e | 1 | 2 |
| 28 | 0x508660 | 0x50866a | 1 | 1 |
| 29 | 0x50866b | 0x50866e | 9 | 2 |
| 30 | 0x508674 | 0x50868f | 1 | 2 |
| 31 | 0x508695 | 0x5086b0 | 1 | 2 |
| 32 | 0x5086b6 | 0x5086d1 | 1 | 2 |
| 33 | 0x5086d3 | 0x5086ee | 1 | 2 |
| 34 | 0x5086f0 | 0x50870b | 1 | 2 |
| 35 | 0x50870d | 0x508728 | 1 | 2 |
| 36 | 0x50872a | 0x50872d | 1 | 2 |
| 37 | 0x50872f | 0x508739 | 1 | 1 |
| 38 | 0x50873a | 0x50873d | 9 | 2 |
| 39 | 0x508743 | 0x50875e | 1 | 2 |
| 40 | 0x508764 | 0x50877f | 1 | 2 |
| 41 | 0x508785 | 0x5087a0 | 1 | 2 |
| 42 | 0x5087a2 | 0x5087bd | 1 | 2 |
| 43 | 0x5087bf | 0x5087da | 1 | 2 |
| 44 | 0x5087dc | 0x5087f7 | 1 | 2 |
| 45 | 0x5087f9 | 0x5087fc | 1 | 2 |
| 46 | 0x5087fe | 0x508805 | 1 | 1 |
| 47 | 0x508806 | 0x508811 | 9 | 2 |
| 48 | 0x50881d | 0x50881f | 2 | 2 |
| 49 | 0x508825 | 0x508828 | 1 | 1 |
| 50 | 0x508830 | 0x508833 | 2 | 2 |
| 51 | 0x508839 | 0x508853 | 1 | 2 |
| 52 | 0x508859 | 0x508874 | 1 | 2 |
| 53 | 0x50887a | 0x508895 | 1 | 2 |
| 54 | 0x508897 | 0x5088b2 | 1 | 2 |
| 55 | 0x5088b4 | 0x5088cf | 1 | 2 |
| 56 | 0x5088d1 | 0x5088ec | 1 | 2 |
| 57 | 0x5088ee | 0x5088f1 | 1 | 2 |
| 58 | 0x5088f3 | 0x5088fa | 1 | 1 |
| 59 | 0x5088fb | 0x508901 | 9 | 2 |
| 60 | 0x50890d | 0x508911 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 9 |
| `iVar5` | local | 14 |
| `iVar6` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar4` | local | 3 |
| `psVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | char |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403a48, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005083c0["FUN_005083c0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_005083c0
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_005083c0
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_005083c0
    FUN_00403a48_callee["FUN_00403a48"]
    FUN_005083c0 -->|"call"| FUN_00403a48_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403a48` | `—` | `0x403a48` | `0x5083c8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440795` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bf7d` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44238e` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
