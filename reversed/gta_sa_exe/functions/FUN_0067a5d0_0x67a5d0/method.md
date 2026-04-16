# Function: `FUN_0067a5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a5d0` |
| **Signature** | `undefined FUN_0067a5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x67a5d0\n0x67a5db"]
    BB1["Block 1\n0x67a5e1\n0x67a5e7"]
    BB2["Block 2\n0x67a76b\n0x67a76d"]
    BB3["Block 3\n0x67a773\n0x67a779"]
    BB4["Block 4\n0x67a77f\n0x67a788"]
    BB5["Block 5\n0x67a796\n0x67a796"]
    BB6["Block 6\n0x67a78a\n0x67a794"]
    BB7["Block 7\n0x67a799\n0x67a7b4"]
    BB8["Block 8\n0x67a7be\n0x67a7cf"]
    BB9["Block 9\n0x67a7d1\n0x67a7d1"]
    BB10["Block 10\n0x67a7b6\n0x67a7bc"]
    BB11["Block 11\n0x67a7d7\n0x67a7e8"]
    BB12["Block 12\n0x67a7ea\n0x67a7fc"]
    BB13["Block 13\n0x67a7ff\n0x67a814"]
    BB14["Block 14\n0x67a816\n0x67a823"]
    BB15["Block 15\n0x67a834\n0x67a84d"]
    BB16["Block 16\n0x67a84f\n0x67a861"]
    BB17["Block 17\n0x67a864\n0x67a86f"]
    BB18["Block 18\n0x67a871\n0x67a87e"]
    BB19["Block 19\n0x67a880\n0x67a88a"]
    BB20["Block 20\n0x67a825\n0x67a825"]
    BB21["Block 21\n0x67a5ed\n0x67a5f2"]
    BB22["Block 22\n0x67a5f8\n0x67a620"]
    BB23["Block 23\n0x67a622\n0x67a624"]
    BB24["Block 24\n0x67a626\n0x67a65c"]
    BB25["Block 25\n0x67a66a\n0x67a66a"]
    BB26["Block 26\n0x67a65e\n0x67a668"]
    BB27["Block 27\n0x67a66d\n0x67a66d"]
    BB28["Block 28\n0x67a671\n0x67a6de"]
    BB29["Block 29\n0x67a715\n0x67a715"]
    BB30["Block 30\n0x67a6e0\n0x67a713"]
    BB31["Block 31\n0x67a719\n0x67a724"]
    BB32["Block 32\n0x67a726\n0x67a728"]
    BB33["Block 33\n0x67a72e\n0x67a739"]
    BB34["Block 34\n0x67a73f\n0x67a754"]
    BB35["Block 35\n0x67a756\n0x67a758"]
    BB36["Block 36\n0x67a75e\n0x67a768"]
    BB37["Block 37\n0x67a82d\n0x67a831"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB37
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a5d0 | 0x67a5db | 0 | 2 |
| 1 | 0x67a5e1 | 0x67a5e7 | 1 | 2 |
| 2 | 0x67a76b | 0x67a76d | 1 | 2 |
| 3 | 0x67a773 | 0x67a779 | 1 | 2 |
| 4 | 0x67a77f | 0x67a788 | 1 | 2 |
| 5 | 0x67a796 | 0x67a796 | 1 | 1 |
| 6 | 0x67a78a | 0x67a794 | 1 | 1 |
| 7 | 0x67a799 | 0x67a7b4 | 2 | 2 |
| 8 | 0x67a7be | 0x67a7cf | 1 | 2 |
| 9 | 0x67a7d1 | 0x67a7d1 | 1 | 1 |
| 10 | 0x67a7b6 | 0x67a7bc | 1 | 1 |
| 11 | 0x67a7d7 | 0x67a7e8 | 3 | 2 |
| 12 | 0x67a7ea | 0x67a7fc | 1 | 0 |
| 13 | 0x67a7ff | 0x67a814 | 1 | 2 |
| 14 | 0x67a816 | 0x67a823 | 1 | 2 |
| 15 | 0x67a834 | 0x67a84d | 2 | 2 |
| 16 | 0x67a84f | 0x67a861 | 1 | 0 |
| 17 | 0x67a864 | 0x67a86f | 1 | 2 |
| 18 | 0x67a871 | 0x67a87e | 1 | 2 |
| 19 | 0x67a880 | 0x67a88a | 1 | 0 |
| 20 | 0x67a825 | 0x67a825 | 1 | 1 |
| 21 | 0x67a5ed | 0x67a5f2 | 1 | 2 |
| 22 | 0x67a5f8 | 0x67a620 | 1 | 2 |
| 23 | 0x67a622 | 0x67a624 | 1 | 2 |
| 24 | 0x67a626 | 0x67a65c | 1 | 2 |
| 25 | 0x67a66a | 0x67a66a | 1 | 1 |
| 26 | 0x67a65e | 0x67a668 | 1 | 1 |
| 27 | 0x67a66d | 0x67a66d | 2 | 1 |
| 28 | 0x67a671 | 0x67a6de | 3 | 2 |
| 29 | 0x67a715 | 0x67a715 | 1 | 1 |
| 30 | 0x67a6e0 | 0x67a713 | 1 | 1 |
| 31 | 0x67a719 | 0x67a724 | 3 | 2 |
| 32 | 0x67a726 | 0x67a728 | 1 | 1 |
| 33 | 0x67a72e | 0x67a739 | 2 | 2 |
| 34 | 0x67a73f | 0x67a754 | 1 | 2 |
| 35 | 0x67a756 | 0x67a758 | 1 | 1 |
| 36 | 0x67a75e | 0x67a768 | 2 | 0 |
| 37 | 0x67a82d | 0x67a831 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar4` | local | 1 |
| `fStack_3c` | local | 8 |
| `fStack_40` | local | 8 |
| `fStack_44` | local | 8 |
| `fVar2` | local | 6 |
| `fVar8` | local | 14 |
| `fVar9` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 7 |
| `param_3` | param | 6 |
| `param_4` | param | 7 |
| `param_5` | param | 7 |
| `pfVar7` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float * |
| parameter | param_4 | float * |
| parameter | param_1 | int |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a5d0["FUN_0067a5d0"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0067a5d0
    FUN_00411990_callee["FUN_00411990"]
    FUN_0067a5d0 -->|"call"| FUN_00411990_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0067a5d0 -->|"call"| FUN_0059c890_callee
    None_callee[""]
    FUN_0067a5d0 -->|"call"| None_callee
    None_callee[""]
    FUN_0067a5d0 -->|"call"| None_callee
    None_callee[""]
    FUN_0067a5d0 -->|"call"| None_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0067a5d0 -->|"call"| FUN_005674e0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067a5d0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_0067a5d0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00411990` | `—` | `0x411990` | `0x67a62d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x67a638` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x67a666` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x67a675` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x67a6a8` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x67a6d4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67a70b` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x67a792` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523e56` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
