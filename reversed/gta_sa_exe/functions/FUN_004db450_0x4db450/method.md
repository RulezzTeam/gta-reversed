# Function: `FUN_004db450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db450` |
| **Signature** | `undefined FUN_004db450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4db450\n0x4db4a0"]
    BB1["Block 1\n0x4db4a6\n0x4db4b0"]
    BB2["Block 2\n0x4db540\n0x4db543"]
    BB3["Block 3\n0x4db545\n0x4db54f"]
    BB4["Block 4\n0x4db555\n0x4db558"]
    BB5["Block 5\n0x4db55e\n0x4db5a9"]
    BB6["Block 6\n0x4db5b6\n0x4db5bc"]
    BB7["Block 7\n0x4db5ab\n0x4db5b4"]
    BB8["Block 8\n0x4db4b6\n0x4db513"]
    BB9["Block 9\n0x4db52c\n0x4db53e"]
    BB10["Block 10\n0x4db515\n0x4db527"]
    BB11["Block 11\n0x4db5bf\n0x4db5e2"]
    BB12["Block 12\n0x4db5e8\n0x4db61b"]
    BB13["Block 13\n0x4db61d\n0x4db61f"]
    BB14["Block 14\n0x4db625\n0x4db62e"]
    BB15["Block 15\n0x4db630\n0x4db630"]
    BB16["Block 16\n0x4db636\n0x4db649"]
    BB17["Block 17\n0x4db64b\n0x4db64d"]
    BB18["Block 18\n0x4db653\n0x4db680"]
    BB19["Block 19\n0x4db684\n0x4db684"]
    BB20["Block 20\n0x4db68a\n0x4db6a4"]
    BB21["Block 21\n0x4db6a6\n0x4db6b6"]
    BB22["Block 22\n0x4db6b8\n0x4db6c5"]
    BB23["Block 23\n0x4db6c7\n0x4db6d4"]
    BB24["Block 24\n0x4db6d6\n0x4db6e3"]
    BB25["Block 25\n0x4db6e5\n0x4db6f2"]
    BB26["Block 26\n0x4db6f4\n0x4db6f9"]
    BB27["Block 27\n0x4db6fb\n0x4db700"]
    BB28["Block 28\n0x4db702\n0x4db707"]
    BB29["Block 29\n0x4db709\n0x4db709"]
    BB30["Block 30\n0x4db70b\n0x4db765"]
    BB31["Block 31\n0x4db767\n0x4db77e"]
    BB32["Block 32\n0x4db783\n0x4db7af"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db450 | 0x4db4a0 | 0 | 2 |
| 1 | 0x4db4a6 | 0x4db4b0 | 1 | 2 |
| 2 | 0x4db540 | 0x4db543 | 1 | 2 |
| 3 | 0x4db545 | 0x4db54f | 2 | 2 |
| 4 | 0x4db555 | 0x4db558 | 1 | 2 |
| 5 | 0x4db55e | 0x4db5a9 | 2 | 2 |
| 6 | 0x4db5b6 | 0x4db5bc | 1 | 1 |
| 7 | 0x4db5ab | 0x4db5b4 | 1 | 1 |
| 8 | 0x4db4b6 | 0x4db513 | 1 | 2 |
| 9 | 0x4db52c | 0x4db53e | 1 | 1 |
| 10 | 0x4db515 | 0x4db527 | 1 | 1 |
| 11 | 0x4db5bf | 0x4db5e2 | 4 | 2 |
| 12 | 0x4db5e8 | 0x4db61b | 1 | 2 |
| 13 | 0x4db61d | 0x4db61f | 1 | 1 |
| 14 | 0x4db625 | 0x4db62e | 2 | 2 |
| 15 | 0x4db630 | 0x4db630 | 1 | 1 |
| 16 | 0x4db636 | 0x4db649 | 2 | 2 |
| 17 | 0x4db64b | 0x4db64d | 1 | 1 |
| 18 | 0x4db653 | 0x4db680 | 2 | 2 |
| 19 | 0x4db684 | 0x4db684 | 4 | 1 |
| 20 | 0x4db68a | 0x4db6a4 | 2 | 2 |
| 21 | 0x4db6a6 | 0x4db6b6 | 1 | 2 |
| 22 | 0x4db6b8 | 0x4db6c5 | 1 | 2 |
| 23 | 0x4db6c7 | 0x4db6d4 | 1 | 2 |
| 24 | 0x4db6d6 | 0x4db6e3 | 1 | 2 |
| 25 | 0x4db6e5 | 0x4db6f2 | 1 | 2 |
| 26 | 0x4db6f4 | 0x4db6f9 | 1 | 1 |
| 27 | 0x4db6fb | 0x4db700 | 2 | 1 |
| 28 | 0x4db702 | 0x4db707 | 2 | 1 |
| 29 | 0x4db709 | 0x4db709 | 2 | 1 |
| 30 | 0x4db70b | 0x4db765 | 4 | 2 |
| 31 | 0x4db767 | 0x4db77e | 1 | 1 |
| 32 | 0x4db783 | 0x4db7af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 6 |
| `fStack_94` | local | 4 |
| `fVar1` | local | 14 |
| `fVar2` | local | 9 |
| `fVar3` | local | 6 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_8` | local | 16 |
| `pvStack_10` | local | 16 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 16 |
| `uStack_78` | local | 16 |
| `uVar10` | local | 1 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 * |
| parameter | param_7 | char |
| parameter | param_4 | byte |
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55ea50, 8) |
| call_arg | callee: (ram, 0x55ea50, 8) |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x55eaf0, 8) |
| call_arg | callee: (ram, 0x55eaf0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4daac0, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004db450["FUN_004db450"]
    FUN_004dba10_caller["FUN_004dba10"]
    FUN_004dba10_caller --> FUN_004db450
    FUN_0055ea50_callee["FUN_0055ea50"]
    FUN_004db450 -->|"call"| FUN_0055ea50_callee
    FUN_0055ea50_callee["FUN_0055ea50"]
    FUN_004db450 -->|"call"| FUN_0055ea50_callee
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004db450 -->|"call"| FUN_0055ead0_callee
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004db450 -->|"call"| FUN_0055ead0_callee
    FUN_0055eaf0_callee["FUN_0055eaf0"]
    FUN_004db450 -->|"call"| FUN_0055eaf0_callee
    FUN_0055eaf0_callee["FUN_0055eaf0"]
    FUN_004db450 -->|"call"| FUN_0055eaf0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004db450 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004db450 -->|"call"| FUN_004efb10_callee
    FUN_004daac0_callee["FUN_004daac0"]
    FUN_004db450 -->|"call"| FUN_004daac0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004db450 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dba10` | `—` | `0x4dba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055ea50` | `—` | `0x55ea50` | `0x4db69d` | No | No |  |
| `FUN_0055ea50` | `—` | `0x55ea50` | `0x4db6af` | No | No |  |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4db6be` | No | No |  |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4db6cd` | No | No |  |
| `FUN_0055eaf0` | `—` | `0x55eaf0` | `0x4db6dc` | No | No |  |
| `FUN_0055eaf0` | `—` | `0x55eaf0` | `0x4db6eb` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4db74f` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4db75e` | No | No |  |
| `FUN_004daac0` | `—` | `0x4daac0` | `0x4db77e` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4db792` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbde0` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
