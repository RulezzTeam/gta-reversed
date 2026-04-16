# Function: `FUN_0060a610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a610` |
| **Signature** | `undefined FUN_0060a610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x60a610\n0x60a61c"]
    BB1["Block 1\n0x60a61e\n0x60a626"]
    BB2["Block 2\n0x60a629\n0x60a634"]
    BB3["Block 3\n0x60a643\n0x60a646"]
    BB4["Block 4\n0x60a648\n0x60a653"]
    BB5["Block 5\n0x60a636\n0x60a641"]
    BB6["Block 6\n0x60a657\n0x60a667"]
    BB7["Block 7\n0x60a669\n0x60a677"]
    BB8["Block 8\n0x60a679\n0x60a687"]
    BB9["Block 9\n0x60a689\n0x60a689"]
    BB10["Block 10\n0x60a68b\n0x60a698"]
    BB11["Block 11\n0x60a69a\n0x60a69c"]
    BB12["Block 12\n0x60a6d4\n0x60a6dd"]
    BB13["Block 13\n0x60a6df\n0x60a6e1"]
    BB14["Block 14\n0x60a6e3\n0x60a70a"]
    BB15["Block 15\n0x60a70c\n0x60a714"]
    BB16["Block 16\n0x60a716\n0x60a72a"]
    BB17["Block 17\n0x60a72c\n0x60a74d"]
    BB18["Block 18\n0x60a74f\n0x60a751"]
    BB19["Block 19\n0x60a69e\n0x60a6c3"]
    BB20["Block 20\n0x60a6c9\n0x60a6cf"]
    BB21["Block 21\n0x60a757\n0x60a757"]
    BB22["Block 22\n0x60a75a\n0x60a774"]
    BB23["Block 23\n0x60a7de\n0x60a7e9"]
    BB24["Block 24\n0x60a7eb\n0x60a7ed"]
    BB25["Block 25\n0x60a7ef\n0x60a801"]
    BB26["Block 26\n0x60a776\n0x60a795"]
    BB27["Block 27\n0x60a797\n0x60a7a7"]
    BB28["Block 28\n0x60a7a9\n0x60a7c0"]
    BB29["Block 29\n0x60a7c2\n0x60a7c4"]
    BB30["Block 30\n0x60a7ca\n0x60a7db"]
    BB31["Block 31\n0x60a803\n0x60a809"]
    BB32["Block 32\n0x60a810\n0x60a81b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB32
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a610 | 0x60a61c | 0 | 2 |
| 1 | 0x60a61e | 0x60a626 | 1 | 0 |
| 2 | 0x60a629 | 0x60a634 | 1 | 2 |
| 3 | 0x60a643 | 0x60a646 | 1 | 2 |
| 4 | 0x60a648 | 0x60a653 | 1 | 1 |
| 5 | 0x60a636 | 0x60a641 | 1 | 1 |
| 6 | 0x60a657 | 0x60a667 | 3 | 2 |
| 7 | 0x60a669 | 0x60a677 | 1 | 2 |
| 8 | 0x60a679 | 0x60a687 | 1 | 2 |
| 9 | 0x60a689 | 0x60a689 | 2 | 1 |
| 10 | 0x60a68b | 0x60a698 | 3 | 2 |
| 11 | 0x60a69a | 0x60a69c | 1 | 2 |
| 12 | 0x60a6d4 | 0x60a6dd | 2 | 2 |
| 13 | 0x60a6df | 0x60a6e1 | 1 | 2 |
| 14 | 0x60a6e3 | 0x60a70a | 1 | 2 |
| 15 | 0x60a70c | 0x60a714 | 1 | 1 |
| 16 | 0x60a716 | 0x60a72a | 2 | 2 |
| 17 | 0x60a72c | 0x60a74d | 1 | 2 |
| 18 | 0x60a74f | 0x60a751 | 1 | 1 |
| 19 | 0x60a69e | 0x60a6c3 | 1 | 2 |
| 20 | 0x60a6c9 | 0x60a6cf | 1 | 1 |
| 21 | 0x60a757 | 0x60a757 | 6 | 1 |
| 22 | 0x60a75a | 0x60a774 | 2 | 2 |
| 23 | 0x60a7de | 0x60a7e9 | 1 | 2 |
| 24 | 0x60a7eb | 0x60a7ed | 1 | 2 |
| 25 | 0x60a7ef | 0x60a801 | 1 | 1 |
| 26 | 0x60a776 | 0x60a795 | 1 | 2 |
| 27 | 0x60a797 | 0x60a7a7 | 2 | 2 |
| 28 | 0x60a7a9 | 0x60a7c0 | 1 | 2 |
| 29 | 0x60a7c2 | 0x60a7c4 | 1 | 1 |
| 30 | 0x60a7ca | 0x60a7db | 2 | 0 |
| 31 | 0x60a803 | 0x60a809 | 1 | 1 |
| 32 | 0x60a810 | 0x60a81b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar3` | local | 3 |
| `fStack_4` | local | 4 |
| `fVar2` | local | 8 |
| `fVar5` | local | 3 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5407f0, 8) |
| call_arg | callee: (ram, 0x5407a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a610["FUN_0060a610"]
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_0060a610
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_0060a610
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0060a610 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0060a610 -->|"call"| FUN_0053fb70_callee
    FUN_005407f0_callee["FUN_005407f0"]
    FUN_0060a610 -->|"call"| FUN_005407f0_callee
    FUN_005407a0_callee["FUN_005407a0"]
    FUN_0060a610 -->|"call"| FUN_005407a0_callee
    FUN_0060a550_callee["FUN_0060a550"]
    FUN_0060a610 -->|"call"| FUN_0060a550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_006883d7` | `—` | `0x6883d7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x60a637` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x60a649` | No | No |  |
| `FUN_005407f0` | `—` | `0x5407f0` | `0x60a68d` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x60a6d6` | No | No |  |
| `FUN_0060a550` | `—` | `0x60a550` | `0x60a7a0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688630` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d97a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688f59` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68943f` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
