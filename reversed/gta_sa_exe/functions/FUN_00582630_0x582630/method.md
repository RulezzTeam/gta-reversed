# Function: `FUN_00582630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582630` |
| **Signature** | `undefined FUN_00582630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x582630\n0x582639"]
    BB1["Block 1\n0x582727\n0x582732"]
    BB2["Block 2\n0x582734\n0x582745"]
    BB3["Block 3\n0x582754\n0x582757"]
    BB4["Block 4\n0x582747\n0x582748"]
    BB5["Block 5\n0x58274a\n0x582752"]
    BB6["Block 6\n0x58275f\n0x58276e"]
    BB7["Block 7\n0x582770\n0x582776"]
    BB8["Block 8\n0x58263f\n0x58264e"]
    BB9["Block 9\n0x582653\n0x582658"]
    BB10["Block 10\n0x58265a\n0x582662"]
    BB11["Block 11\n0x582664\n0x58266d"]
    BB12["Block 12\n0x582680\n0x582687"]
    BB13["Block 13\n0x58266f\n0x582670"]
    BB14["Block 14\n0x582672\n0x58267e"]
    BB15["Block 15\n0x582695\n0x5826a2"]
    BB16["Block 16\n0x5826a4\n0x5826b0"]
    BB17["Block 17\n0x5826b6\n0x5826c7"]
    BB18["Block 18\n0x5826d6\n0x5826d9"]
    BB19["Block 19\n0x5826c9\n0x5826ca"]
    BB20["Block 20\n0x5826cc\n0x5826d4"]
    BB21["Block 21\n0x5826e7\n0x5826f9"]
    BB22["Block 22\n0x5826fb\n0x58270c"]
    BB23["Block 23\n0x58271c\n0x582722"]
    BB24["Block 24\n0x58270e\n0x58270f"]
    BB25["Block 25\n0x582711\n0x582717"]
    BB26["Block 26\n0x582779\n0x58277b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB26
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582630 | 0x582639 | 0 | 2 |
| 1 | 0x582727 | 0x582732 | 1 | 2 |
| 2 | 0x582734 | 0x582745 | 1 | 2 |
| 3 | 0x582754 | 0x582757 | 1 | 1 |
| 4 | 0x582747 | 0x582748 | 1 | 2 |
| 5 | 0x58274a | 0x582752 | 1 | 1 |
| 6 | 0x58275f | 0x58276e | 3 | 2 |
| 7 | 0x582770 | 0x582776 | 1 | 1 |
| 8 | 0x58263f | 0x58264e | 1 | 1 |
| 9 | 0x582653 | 0x582658 | 2 | 2 |
| 10 | 0x58265a | 0x582662 | 1 | 2 |
| 11 | 0x582664 | 0x58266d | 1 | 2 |
| 12 | 0x582680 | 0x582687 | 1 | 1 |
| 13 | 0x58266f | 0x582670 | 1 | 2 |
| 14 | 0x582672 | 0x58267e | 1 | 1 |
| 15 | 0x582695 | 0x5826a2 | 5 | 2 |
| 16 | 0x5826a4 | 0x5826b0 | 1 | 2 |
| 17 | 0x5826b6 | 0x5826c7 | 1 | 2 |
| 18 | 0x5826d6 | 0x5826d9 | 1 | 1 |
| 19 | 0x5826c9 | 0x5826ca | 1 | 2 |
| 20 | 0x5826cc | 0x5826d4 | 1 | 1 |
| 21 | 0x5826e7 | 0x5826f9 | 3 | 2 |
| 22 | 0x5826fb | 0x58270c | 1 | 2 |
| 23 | 0x58271c | 0x582722 | 1 | 0 |
| 24 | 0x58270e | 0x58270f | 1 | 2 |
| 25 | 0x582711 | 0x582717 | 1 | 0 |
| 26 | 0x582779 | 0x58277b | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 12 |
| `bVar3` | local | 3 |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 4 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5816e0, 8) |
| call_arg | callee: (ram, 0x580e00, 8) |
| call_arg | callee: (ram, 0x5816e0, 8) |
| call_arg | callee: (ram, 0x580e00, 8) |
| call_arg | callee: (ram, 0x580bd0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x580800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5816e0, 8) |
| call_arg | callee: (ram, 0x580e00, 8) |
| call_arg | callee: (ram, 0x5825d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00582630["FUN_00582630"]
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00582630
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_00582630
    FUN_005816e0_callee["FUN_005816e0"]
    FUN_00582630 -->|"call"| FUN_005816e0_callee
    FUN_00580e00_callee["FUN_00580e00"]
    FUN_00582630 -->|"call"| FUN_00580e00_callee
    FUN_005816e0_callee["FUN_005816e0"]
    FUN_00582630 -->|"call"| FUN_005816e0_callee
    FUN_00580e00_callee["FUN_00580e00"]
    FUN_00582630 -->|"call"| FUN_00580e00_callee
    FUN_00580bd0_callee["FUN_00580bd0"]
    FUN_00582630 -->|"call"| FUN_00580bd0_callee
    FUN_00580800_callee["FUN_00580800"]
    FUN_00582630 -->|"call"| FUN_00580800_callee
    FUN_005816e0_callee["FUN_005816e0"]
    FUN_00582630 -->|"call"| FUN_005816e0_callee
    FUN_00580e00_callee["FUN_00580e00"]
    FUN_00582630 -->|"call"| FUN_00580e00_callee
    FUN_005825d0_callee["FUN_005825d0"]
    FUN_00582630 -->|"call"| FUN_005825d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005816e0` | `—` | `0x5816e0` | `0x582679` | No | No |  |
| `FUN_00580e00` | `—` | `0x580e00` | `0x582687` | No | No |  |
| `FUN_005816e0` | `—` | `0x5816e0` | `0x5826cf` | No | No |  |
| `FUN_00580e00` | `—` | `0x580e00` | `0x5826d9` | No | No |  |
| `FUN_00580bd0` | `—` | `0x580bd0` | `0x582717` | No | No |  |
| `FUN_00580800` | `—` | `0x580800` | `0x582722` | No | No |  |
| `FUN_005816e0` | `—` | `0x5816e0` | `0x58274d` | No | No |  |
| `FUN_00580e00` | `—` | `0x580e00` | `0x582757` | No | No |  |
| `FUN_005825d0` | `—` | `0x5825d0` | `0x582771` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5762a4` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fcda` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
