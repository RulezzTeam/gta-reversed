# Function: `FUN_0075a660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a660` |
| **Signature** | `undefined FUN_0075a660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x75a660\n0x75a66b"]
    BB1["Block 1\n0x75a66d\n0x75a671"]
    BB2["Block 2\n0x75a672\n0x75a69f"]
    BB3["Block 3\n0x75a69f\n0x75a69f"]
    BB4["Block 4\n0x75a6a1\n0x75a6b4"]
    BB5["Block 5\n0x75a6b6\n0x75a6da"]
    BB6["Block 6\n0x75a6dc\n0x75a6f8"]
    BB7["Block 7\n0x75a6fa\n0x75a72d"]
    BB8["Block 8\n0x75a72d\n0x75a72d"]
    BB9["Block 9\n0x75a733\n0x75a737"]
    BB10["Block 10\n0x75a739\n0x75a741"]
    BB11["Block 11\n0x75a746\n0x75a74c"]
    BB12["Block 12\n0x75a776\n0x75a778"]
    BB13["Block 13\n0x75a77e\n0x75a784"]
    BB14["Block 14\n0x75a78a\n0x75a796"]
    BB15["Block 15\n0x75a74e\n0x75a753"]
    BB16["Block 16\n0x75a755\n0x75a759"]
    BB17["Block 17\n0x75a75b\n0x75a760"]
    BB18["Block 18\n0x75a765\n0x75a76b"]
    BB19["Block 19\n0x75a79b\n0x75a79d"]
    BB20["Block 20\n0x75a79f\n0x75a7a5"]
    BB21["Block 21\n0x75a7a7\n0x75a7bf"]
    BB22["Block 22\n0x75a7c1\n0x75a7ce"]
    BB23["Block 23\n0x75a76d\n0x75a772"]
    BB24["Block 24\n0x75a7d0\n0x75a7d7"]
    BB25["Block 25\n0x75a7d9\n0x75a7df"]
    BB26["Block 26\n0x75a814\n0x75a82b"]
    BB27["Block 27\n0x75a830\n0x75a833"]
    BB28["Block 28\n0x75a7e1\n0x75a812"]
    BB29["Block 29\n0x75a836\n0x75a836"]
    BB30["Block 30\n0x75a839\n0x75a840"]
    BB31["Block 31\n0x75a842\n0x75a85f"]
    BB32["Block 32\n0x75a861\n0x75a87a"]
    BB33["Block 33\n0x75a881\n0x75a888"]
    BB34["Block 34\n0x75a888\n0x75a888"]
    BB35["Block 35\n0x75a88a\n0x75a891"]
    BB36["Block 36\n0x75a893\n0x75a896"]
    BB37["Block 37\n0x75a87c\n0x75a87f"]
    BB38["Block 38\n0x75a899\n0x75a8b5"]
    BB39["Block 39\n0x75a8bf\n0x75a8d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB30
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB30
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB34
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a660 | 0x75a66b | 0 | 2 |
| 1 | 0x75a66d | 0x75a671 | 1 | 0 |
| 2 | 0x75a672 | 0x75a69f | 1 | 1 |
| 3 | 0x75a69f | 0x75a69f | 2 | 2 |
| 4 | 0x75a6a1 | 0x75a6b4 | 1 | 1 |
| 5 | 0x75a6b6 | 0x75a6da | 1 | 2 |
| 6 | 0x75a6dc | 0x75a6f8 | 2 | 2 |
| 7 | 0x75a6fa | 0x75a72d | 2 | 1 |
| 8 | 0x75a72d | 0x75a72d | 2 | 2 |
| 9 | 0x75a733 | 0x75a737 | 1 | 2 |
| 10 | 0x75a739 | 0x75a741 | 1 | 1 |
| 11 | 0x75a746 | 0x75a74c | 2 | 2 |
| 12 | 0x75a776 | 0x75a778 | 1 | 2 |
| 13 | 0x75a77e | 0x75a784 | 1 | 2 |
| 14 | 0x75a78a | 0x75a796 | 1 | 1 |
| 15 | 0x75a74e | 0x75a753 | 1 | 2 |
| 16 | 0x75a755 | 0x75a759 | 2 | 2 |
| 17 | 0x75a75b | 0x75a760 | 1 | 1 |
| 18 | 0x75a765 | 0x75a76b | 2 | 2 |
| 19 | 0x75a79b | 0x75a79d | 1 | 2 |
| 20 | 0x75a79f | 0x75a7a5 | 1 | 2 |
| 21 | 0x75a7a7 | 0x75a7bf | 1 | 1 |
| 22 | 0x75a7c1 | 0x75a7ce | 2 | 1 |
| 23 | 0x75a76d | 0x75a772 | 1 | 2 |
| 24 | 0x75a7d0 | 0x75a7d7 | 2 | 2 |
| 25 | 0x75a7d9 | 0x75a7df | 1 | 2 |
| 26 | 0x75a814 | 0x75a82b | 2 | 1 |
| 27 | 0x75a830 | 0x75a833 | 2 | 1 |
| 28 | 0x75a7e1 | 0x75a812 | 1 | 1 |
| 29 | 0x75a836 | 0x75a836 | 4 | 1 |
| 30 | 0x75a839 | 0x75a840 | 3 | 2 |
| 31 | 0x75a842 | 0x75a85f | 2 | 2 |
| 32 | 0x75a861 | 0x75a87a | 2 | 2 |
| 33 | 0x75a881 | 0x75a888 | 1 | 1 |
| 34 | 0x75a888 | 0x75a888 | 2 | 2 |
| 35 | 0x75a88a | 0x75a891 | 1 | 1 |
| 36 | 0x75a893 | 0x75a896 | 1 | 1 |
| 37 | 0x75a87c | 0x75a87f | 1 | 1 |
| 38 | 0x75a899 | 0x75a8b5 | 2 | 1 |
| 39 | 0x75a8bf | 0x75a8d2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 3 |
| `piVar4` | local | 1 |
| `piVar7` | local | 4 |
| `piVar8` | local | 12 |
| `uVar6` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0075a660["FUN_0075a660"]
    FUN_007591d0_caller["FUN_007591d0"]
    FUN_007591d0_caller --> FUN_0075a660
    None_callee[""]
    FUN_0075a660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0075a660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0075a660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0075a660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0075a660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0075a660 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007591d0` | `—` | `0x7591d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a689` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a6c7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a702` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a722` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a869` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a8aa` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x759404` | FUN_007591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
