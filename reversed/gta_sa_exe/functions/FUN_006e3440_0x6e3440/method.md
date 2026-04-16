# Function: `FUN_006e3440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3440` |
| **Signature** | `undefined FUN_006e3440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3440\n0x6e3475"]
    BB1["Block 1\n0x6e34ed\n0x6e3508"]
    BB2["Block 2\n0x6e350e\n0x6e3521"]
    BB3["Block 3\n0x6e3527\n0x6e35e9"]
    BB4["Block 4\n0x6e35ef\n0x6e35fa"]
    BB5["Block 5\n0x6e3600\n0x6e360c"]
    BB6["Block 6\n0x6e360e\n0x6e3616"]
    BB7["Block 7\n0x6e3618\n0x6e3628"]
    BB8["Block 8\n0x6e362a\n0x6e3630"]
    BB9["Block 9\n0x6e3632\n0x6e363e"]
    BB10["Block 10\n0x6e3640\n0x6e3676"]
    BB11["Block 11\n0x6e3679\n0x6e3688"]
    BB12["Block 12\n0x6e368b\n0x6e3694"]
    BB13["Block 13\n0x6e3696\n0x6e36af"]
    BB14["Block 14\n0x6e36b2\n0x6e36bb"]
    BB15["Block 15\n0x6e3768\n0x6e377d"]
    BB16["Block 16\n0x6e36c1\n0x6e36cb"]
    BB17["Block 17\n0x6e36cd\n0x6e36cd"]
    BB18["Block 18\n0x6e36d3\n0x6e36e3"]
    BB19["Block 19\n0x6e36e5\n0x6e36eb"]
    BB20["Block 20\n0x6e36ed\n0x6e36ed"]
    BB21["Block 21\n0x6e36f3\n0x6e3705"]
    BB22["Block 22\n0x6e3738\n0x6e3765"]
    BB23["Block 23\n0x6e3707\n0x6e3735"]
    BB24["Block 24\n0x6e347c\n0x6e3487"]
    BB25["Block 25\n0x6e3489\n0x6e348d"]
    BB26["Block 26\n0x6e3490\n0x6e34a3"]
    BB27["Block 27\n0x6e3780\n0x6e378f"]
    BB28["Block 28\n0x6e3791\n0x6e3791"]
    BB29["Block 29\n0x6e3794\n0x6e379a"]
    BB30["Block 30\n0x6e379c\n0x6e37a3"]
    BB31["Block 31\n0x6e37a5\n0x6e37ac"]
    BB32["Block 32\n0x6e37ae\n0x6e37b9"]
    BB33["Block 33\n0x6e37bb\n0x6e37bb"]
    BB34["Block 34\n0x6e37bd\n0x6e37d0"]
    BB35["Block 35\n0x6e34a6\n0x6e34b1"]
    BB36["Block 36\n0x6e34b3\n0x6e34c3"]
    BB37["Block 37\n0x6e34c6\n0x6e34d1"]
    BB38["Block 38\n0x6e34d7\n0x6e34ea"]
    BB39["Block 39\n0x6e37d3\n0x6e37ed"]
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3440 | 0x6e3475 | 0 | 5 |
| 1 | 0x6e34ed | 0x6e3508 | 1 | 2 |
| 2 | 0x6e350e | 0x6e3521 | 1 | 2 |
| 3 | 0x6e3527 | 0x6e35e9 | 1 | 1 |
| 4 | 0x6e35ef | 0x6e35fa | 3 | 2 |
| 5 | 0x6e3600 | 0x6e360c | 1 | 2 |
| 6 | 0x6e360e | 0x6e3616 | 1 | 2 |
| 7 | 0x6e3618 | 0x6e3628 | 1 | 2 |
| 8 | 0x6e362a | 0x6e3630 | 1 | 2 |
| 9 | 0x6e3632 | 0x6e363e | 1 | 2 |
| 10 | 0x6e3640 | 0x6e3676 | 1 | 0 |
| 11 | 0x6e3679 | 0x6e3688 | 5 | 0 |
| 12 | 0x6e368b | 0x6e3694 | 1 | 2 |
| 13 | 0x6e3696 | 0x6e36af | 1 | 0 |
| 14 | 0x6e36b2 | 0x6e36bb | 1 | 2 |
| 15 | 0x6e3768 | 0x6e377d | 1 | 0 |
| 16 | 0x6e36c1 | 0x6e36cb | 1 | 2 |
| 17 | 0x6e36cd | 0x6e36cd | 1 | 1 |
| 18 | 0x6e36d3 | 0x6e36e3 | 2 | 2 |
| 19 | 0x6e36e5 | 0x6e36eb | 1 | 2 |
| 20 | 0x6e36ed | 0x6e36ed | 2 | 1 |
| 21 | 0x6e36f3 | 0x6e3705 | 2 | 2 |
| 22 | 0x6e3738 | 0x6e3765 | 1 | 0 |
| 23 | 0x6e3707 | 0x6e3735 | 1 | 0 |
| 24 | 0x6e347c | 0x6e3487 | 1 | 2 |
| 25 | 0x6e3489 | 0x6e348d | 1 | 1 |
| 26 | 0x6e3490 | 0x6e34a3 | 2 | 0 |
| 27 | 0x6e3780 | 0x6e378f | 1 | 2 |
| 28 | 0x6e3791 | 0x6e3791 | 1 | 1 |
| 29 | 0x6e3794 | 0x6e379a | 2 | 2 |
| 30 | 0x6e379c | 0x6e37a3 | 1 | 2 |
| 31 | 0x6e37a5 | 0x6e37ac | 1 | 2 |
| 32 | 0x6e37ae | 0x6e37b9 | 1 | 2 |
| 33 | 0x6e37bb | 0x6e37bb | 1 | 1 |
| 34 | 0x6e37bd | 0x6e37d0 | 5 | 0 |
| 35 | 0x6e34a6 | 0x6e34b1 | 1 | 2 |
| 36 | 0x6e34b3 | 0x6e34c3 | 1 | 0 |
| 37 | 0x6e34c6 | 0x6e34d1 | 1 | 2 |
| 38 | 0x6e34d7 | 0x6e34ea | 1 | 0 |
| 39 | 0x6e37d3 | 0x6e37ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar3` | local | 7 |
| `uVar1` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564000, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53ff90, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53ff90, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53ffe0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x53ffe0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x737c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53ffe0, 8) |
| call_arg | callee: (ram, 0x742bd0, 8) |
| call_arg | callee: (ram, 0x6e0400, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5406b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3440["FUN_006e3440"]
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_006e3440
    FUN_00564000_callee["FUN_00564000"]
    FUN_006e3440 -->|"call"| FUN_00564000_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006e3440 -->|"call"| FUN_0053fb70_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_006e3440 -->|"call"| FUN_0053ff90_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_006e3440 -->|"call"| FUN_0053ff90_callee
    FUN_0053ffe0_callee["FUN_0053ffe0"]
    FUN_006e3440 -->|"call"| FUN_0053ffe0_callee
    FUN_0053ffe0_callee["FUN_0053ffe0"]
    FUN_006e3440 -->|"call"| FUN_0053ffe0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006e3440 -->|"call"| FUN_0040fec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006e3440 -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_006e3440 -->|"call"| FUN_00411a00_callee
    FUN_00737c80_callee["FUN_00737c80"]
    FUN_006e3440 -->|"call"| FUN_00737c80_callee
    FUN_0053ffe0_callee["FUN_0053ffe0"]
    FUN_006e3440 -->|"call"| FUN_0053ffe0_callee
    FUN_00742bd0_callee["FUN_00742bd0"]
    FUN_006e3440 -->|"call"| FUN_00742bd0_callee
    FUN_006e0400_callee["FUN_006e0400"]
    FUN_006e3440 -->|"call"| FUN_006e0400_callee
    FUN_005406b0_callee["FUN_005406b0"]
    FUN_006e3440 -->|"call"| FUN_005406b0_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_006e3440 -->|"call"| FUN_00540670_callee
    FUN_006e0400_callee["FUN_006e0400"]
    FUN_006e3440 -->|"call"| FUN_006e0400_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_006e3440 -->|"call"| FUN_0053ff90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3950` | `—` | `0x6e3950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564000` | `—` | `0x564000` | `0x6e344a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6e3450` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x6e347e` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x6e34a8` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x6e34c8` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x6e34ff` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6e3556` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6e357d` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6e358a` | No | No |  |
| `FUN_00737c80` | `—` | `0x737c80` | `0x6e35d7` | No | No |  |
| `FUN_0053ffe0` | `—` | `0x53ffe0` | `0x6e35f1` | No | No |  |
| `FUN_00742bd0` | `—` | `0x742bd0` | `0x6e3602` | No | No |  |
| `FUN_006e0400` | `—` | `0x6e0400` | `0x6e3621` | No | No |  |
| `FUN_005406b0` | `—` | `0x5406b0` | `0x6e368d` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x6e36b4` | No | No |  |
| `FUN_006e0400` | `—` | `0x6e0400` | `0x6e36dc` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x6e3782` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x6e37b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e39e3` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
