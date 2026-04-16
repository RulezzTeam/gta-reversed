# Function: `FUN_005c4640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c4640` |
| **Signature** | `undefined FUN_005c4640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5c4640\n0x5c464a"]
    BB1["Block 1\n0x5c464c\n0x5c4653"]
    BB2["Block 2\n0x5c4663\n0x5c4688"]
    BB3["Block 3\n0x5c4688\n0x5c4688"]
    BB4["Block 4\n0x5c4710\n0x5c471b"]
    BB5["Block 5\n0x5c4690\n0x5c46aa"]
    BB6["Block 6\n0x5c46ac\n0x5c46bb"]
    BB7["Block 7\n0x5c471c\n0x5c4721"]
    BB8["Block 8\n0x5c46bd\n0x5c46c4"]
    BB9["Block 9\n0x5c46c7\n0x5c46d1"]
    BB10["Block 10\n0x5c46d3\n0x5c46e4"]
    BB11["Block 11\n0x5c46e6\n0x5c46f5"]
    BB12["Block 12\n0x5c471c\n0x5c4721"]
    BB13["Block 13\n0x5c46f7\n0x5c46fe"]
    BB14["Block 14\n0x5c4701\n0x5c470e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c4640 | 0x5c464a | 0 | 2 |
| 1 | 0x5c464c | 0x5c4653 | 1 | 0 |
| 2 | 0x5c4663 | 0x5c4688 | 1 | 1 |
| 3 | 0x5c4688 | 0x5c4688 | 2 | 2 |
| 4 | 0x5c4710 | 0x5c471b | 1 | 0 |
| 5 | 0x5c4690 | 0x5c46aa | 1 | 2 |
| 6 | 0x5c46ac | 0x5c46bb | 1 | 2 |
| 7 | 0x5c471c | 0x5c4721 | 1 | 0 |
| 8 | 0x5c46bd | 0x5c46c4 | 1 | 1 |
| 9 | 0x5c46c7 | 0x5c46d1 | 2 | 2 |
| 10 | 0x5c46d3 | 0x5c46e4 | 1 | 2 |
| 11 | 0x5c46e6 | 0x5c46f5 | 1 | 2 |
| 12 | 0x5c471c | 0x5c4721 | 1 | 0 |
| 13 | 0x5c46f7 | 0x5c46fe | 1 | 1 |
| 14 | 0x5c4701 | 0x5c470e | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar4` | local | 2 |
| `iVar1` | local | 2 |
| `iVar6` | local | 3 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 2 |
| `uVar5` | local | 1 |
| `uVar7` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402079, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c4640["FUN_005c4640"]
    FUN_005c4760_caller["FUN_005c4760"]
    FUN_005c4760_caller --> FUN_005c4640
    FUN_005c48f0_caller["FUN_005c48f0"]
    FUN_005c48f0_caller --> FUN_005c4640
    FUN_00402079_callee["FUN_00402079"]
    FUN_005c4640 -->|"call"| FUN_00402079_callee
    None_callee[""]
    FUN_005c4640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c4640 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c4760` | `—` | `0x5c4760` |
| `FUN_005c48f0` | `—` | `0x5c48f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402079` | `—` | `0x402079` | `0x5c4653` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c46b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c46ed` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c47b2` | FUN_005c4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c47c9` | FUN_005c4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4812` | FUN_005c4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4880` | FUN_005c4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4893` | FUN_005c4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c48c9` | FUN_005c4760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c48ff` | FUN_005c48f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c4b30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
