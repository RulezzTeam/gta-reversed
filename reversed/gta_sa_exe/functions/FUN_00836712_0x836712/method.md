# Function: `FUN_00836712`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836712` |
| **Signature** | `undefined FUN_00836712(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x836712\n0x836729"]
    BB1["Block 1\n0x83672b\n0x836737"]
    BB2["Block 2\n0x836741\n0x83674a"]
    BB3["Block 3\n0x83674c\n0x83674c"]
    BB4["Block 4\n0x836739\n0x83673f"]
    BB5["Block 5\n0x836756\n0x83675d"]
    BB6["Block 6\n0x83675f\n0x836841"]
    BB7["Block 7\n0x836776\n0x836779"]
    BB8["Block 8\n0x83677b\n0x83677d"]
    BB9["Block 9\n0x83677f\n0x836788"]
    BB10["Block 10\n0x83678a\n0x83678f"]
    BB11["Block 11\n0x836792\n0x8367a5"]
    BB12["Block 12\n0x8367ae\n0x8367e3"]
    BB13["Block 13\n0x8367e5\n0x8367f2"]
    BB14["Block 14\n0x8367a7\n0x836841"]
    BB15["Block 15\n0x8367f4\n0x8367f4"]
    BB16["Block 16\n0x8367f7\n0x836809"]
    BB17["Block 17\n0x83680b\n0x83680e"]
    BB18["Block 18\n0x836814\n0x836817"]
    BB19["Block 19\n0x836810\n0x836812"]
    BB20["Block 20\n0x83681a\n0x836827"]
    BB21["Block 21\n0x83682a\n0x83682d"]
    BB22["Block 22\n0x836839\n0x836841"]
    BB23["Block 23\n0x83682f\n0x836830"]
    BB24["Block 24\n0x8367a7\n0x836841"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB24
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836712 | 0x836729 | 0 | 2 |
| 1 | 0x83672b | 0x836737 | 1 | 2 |
| 2 | 0x836741 | 0x83674a | 1 | 2 |
| 3 | 0x83674c | 0x83674c | 1 | 1 |
| 4 | 0x836739 | 0x83673f | 1 | 1 |
| 5 | 0x836756 | 0x83675d | 4 | 2 |
| 6 | 0x83675f | 0x836841 | 1 | 0 |
| 7 | 0x836776 | 0x836779 | 1 | 2 |
| 8 | 0x83677b | 0x83677d | 1 | 2 |
| 9 | 0x83677f | 0x836788 | 2 | 2 |
| 10 | 0x83678a | 0x83678f | 1 | 1 |
| 11 | 0x836792 | 0x8367a5 | 2 | 2 |
| 12 | 0x8367ae | 0x8367e3 | 1 | 2 |
| 13 | 0x8367e5 | 0x8367f2 | 1 | 2 |
| 14 | 0x8367a7 | 0x836841 | 1 | 0 |
| 15 | 0x8367f4 | 0x8367f4 | 1 | 1 |
| 16 | 0x8367f7 | 0x836809 | 2 | 2 |
| 17 | 0x83680b | 0x83680e | 1 | 2 |
| 18 | 0x836814 | 0x836817 | 1 | 1 |
| 19 | 0x836810 | 0x836812 | 1 | 1 |
| 20 | 0x83681a | 0x836827 | 2 | 1 |
| 21 | 0x83682a | 0x83682d | 2 | 2 |
| 22 | 0x836839 | 0x836841 | 1 | 0 |
| 23 | 0x83682f | 0x836830 | 1 | 0 |
| 24 | 0x8367a7 | 0x836841 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar4` | local | 1 |
| `bVar2` | local | 3 |
| `iStack_20` | local | 3 |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `uStackY_4c` | local | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef LCTYPE DWORD |
| parameter | param_3 | typedef LPWSTR WCHAR * |
| parameter | param_4 | int |
| parameter | param_5 | typedef UINT uint |
| parameter | param_1 | typedef LCID DWORD |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858240, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x858240, 8) |
| call_arg | callee: (ram, 0x858054, 8) |
| global_write | addr: (unique, 0x1000030f, 4) |
| global_write | addr: (unique, 0x10000313, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x1000031b, 4) |
| global_write | addr: (unique, 0x1000031f, 4) |
| global_write | addr: (unique, 0x10000323, 4) |
| global_write | addr: (unique, 0x10000327, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x858054, 8) |
| global_write | addr: (unique, 0x10000353, 4) |
| global_write | addr: (unique, 0x10000357, 4) |
| global_write | addr: (unique, 0x1000034b, 4) |
| global_write | addr: (unique, 0x1000034f, 4) |
| global_write | addr: (unique, 0x1000035b, 4) |
| global_write | addr: (unique, 0x1000035f, 4) |
| global_write | addr: (unique, 0x10000363, 4) |
| global_write | addr: (unique, 0x10000367, 4) |
| global_write | addr: (unique, 0x1000036b, 4) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (unique, 0x10000387, 4) |
| global_write | addr: (unique, 0x1000038b, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00836712["FUN_00836712"]
    FUN_00835996_caller["FUN_00835996"]
    FUN_00835996_caller --> FUN_00836712
    None_callee[""]
    FUN_00836712 -->|"call"| None_callee
    None_callee[""]
    FUN_00836712 -->|"call"| None_callee
    None_callee[""]
    FUN_00836712 -->|"call"| None_callee
    None_callee[""]
    FUN_00836712 -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_00836712 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00836712 -->|"call"| None_callee
    None_callee[""]
    FUN_00836712 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00836712 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00835996` | `—` | `0x835996` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858240` | `—` | `0x858240` | `0x83672f` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x836741` | No | No |  |
| `0x858240` | `—` | `0x858240` | `0x83676b` | No | No |  |
| `0x858054` | `—` | `0x858054` | `0x83679a` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8367e8` | No | No |  |
| `0x858054` | `—` | `0x858054` | `0x836801` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x836821` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x836830` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x835a8c` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
