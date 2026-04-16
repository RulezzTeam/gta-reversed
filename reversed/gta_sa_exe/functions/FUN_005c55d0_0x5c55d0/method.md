# Function: `FUN_005c55d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c55d0` |
| **Signature** | `undefined FUN_005c55d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5c55d0\n0x5c55e6"]
    BB1["Block 1\n0x5c55e8\n0x5c55fb"]
    BB2["Block 2\n0x5c55fe\n0x5c560e"]
    BB3["Block 3\n0x5c5613\n0x5c561c"]
    BB4["Block 4\n0x5c561e\n0x5c561e"]
    BB5["Block 5\n0x5c5622\n0x5c5626"]
    BB6["Block 6\n0x5c5628\n0x5c5628"]
    BB7["Block 7\n0x5c562c\n0x5c562f"]
    BB8["Block 8\n0x5c5631\n0x5c5631"]
    BB9["Block 9\n0x5c5635\n0x5c5639"]
    BB10["Block 10\n0x5c563b\n0x5c563b"]
    BB11["Block 11\n0x5c563f\n0x5c5643"]
    BB12["Block 12\n0x5c5645\n0x5c5645"]
    BB13["Block 13\n0x5c5649\n0x5c564d"]
    BB14["Block 14\n0x5c564f\n0x5c564f"]
    BB15["Block 15\n0x5c5653\n0x5c5657"]
    BB16["Block 16\n0x5c5659\n0x5c5659"]
    BB17["Block 17\n0x5c565d\n0x5c5661"]
    BB18["Block 18\n0x5c5663\n0x5c5663"]
    BB19["Block 19\n0x5c5667\n0x5c566b"]
    BB20["Block 20\n0x5c566d\n0x5c5675"]
    BB21["Block 21\n0x5c567b\n0x5c56c1"]
    BB22["Block 22\n0x5c56c3\n0x5c56cc"]
    BB23["Block 23\n0x5c56ce\n0x5c56d8"]
    BB24["Block 24\n0x5c56db\n0x5c56db"]
    BB25["Block 25\n0x5c56e0\n0x5c56f0"]
    BB26["Block 26\n0x5c56f2\n0x5c570a"]
    BB27["Block 27\n0x5c570c\n0x5c5715"]
    BB28["Block 28\n0x5c5717\n0x5c5721"]
    BB29["Block 29\n0x5c5724\n0x5c5737"]
    BB30["Block 30\n0x5c5739\n0x5c5742"]
    BB31["Block 31\n0x5c5744\n0x5c574e"]
    BB32["Block 32\n0x5c5751\n0x5c575a"]
    BB33["Block 33\n0x5c575c\n0x5c5767"]
    BB34["Block 34\n0x5c5768\n0x5c5772"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB3
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB25
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c55d0 | 0x5c55e6 | 0 | 2 |
| 1 | 0x5c55e8 | 0x5c55fb | 1 | 1 |
| 2 | 0x5c55fe | 0x5c560e | 2 | 1 |
| 3 | 0x5c5613 | 0x5c561c | 2 | 2 |
| 4 | 0x5c561e | 0x5c561e | 1 | 1 |
| 5 | 0x5c5622 | 0x5c5626 | 2 | 2 |
| 6 | 0x5c5628 | 0x5c5628 | 1 | 1 |
| 7 | 0x5c562c | 0x5c562f | 2 | 2 |
| 8 | 0x5c5631 | 0x5c5631 | 1 | 1 |
| 9 | 0x5c5635 | 0x5c5639 | 2 | 2 |
| 10 | 0x5c563b | 0x5c563b | 1 | 1 |
| 11 | 0x5c563f | 0x5c5643 | 2 | 2 |
| 12 | 0x5c5645 | 0x5c5645 | 1 | 1 |
| 13 | 0x5c5649 | 0x5c564d | 2 | 2 |
| 14 | 0x5c564f | 0x5c564f | 1 | 1 |
| 15 | 0x5c5653 | 0x5c5657 | 2 | 2 |
| 16 | 0x5c5659 | 0x5c5659 | 1 | 1 |
| 17 | 0x5c565d | 0x5c5661 | 2 | 2 |
| 18 | 0x5c5663 | 0x5c5663 | 1 | 1 |
| 19 | 0x5c5667 | 0x5c566b | 2 | 2 |
| 20 | 0x5c566d | 0x5c5675 | 1 | 2 |
| 21 | 0x5c567b | 0x5c56c1 | 1 | 2 |
| 22 | 0x5c56c3 | 0x5c56cc | 1 | 2 |
| 23 | 0x5c56ce | 0x5c56d8 | 1 | 1 |
| 24 | 0x5c56db | 0x5c56db | 3 | 1 |
| 25 | 0x5c56e0 | 0x5c56f0 | 2 | 2 |
| 26 | 0x5c56f2 | 0x5c570a | 1 | 2 |
| 27 | 0x5c570c | 0x5c5715 | 1 | 2 |
| 28 | 0x5c5717 | 0x5c5721 | 1 | 1 |
| 29 | 0x5c5724 | 0x5c5737 | 4 | 2 |
| 30 | 0x5c5739 | 0x5c5742 | 1 | 2 |
| 31 | 0x5c5744 | 0x5c574e | 1 | 1 |
| 32 | 0x5c5751 | 0x5c575a | 3 | 2 |
| 33 | 0x5c575c | 0x5c5767 | 1 | 1 |
| 34 | 0x5c5768 | 0x5c5772 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 18 |
| `cVar5` | local | 3 |
| `iVar2` | local | 1 |
| `iVar7` | local | 6 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 2 |
| `piVar8` | local | 4 |
| `puVar6` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c55d0["FUN_005c55d0"]
    FUN_005c6100_caller["FUN_005c6100"]
    FUN_005c6100_caller --> FUN_005c55d0
    None_callee[""]
    FUN_005c55d0 --->|"indirect"| None_callee
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c55d0 -->|"call"| FUN_005c54f0_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c55d0 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c55d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c55d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c55d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c55d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c55d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c55d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c6100` | `—` | `0x5c6100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c55f9` | Yes | No |  |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c5681` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5697` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c56c4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c56d6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c570d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c571f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c573a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c574c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c6125` | FUN_005c6100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
