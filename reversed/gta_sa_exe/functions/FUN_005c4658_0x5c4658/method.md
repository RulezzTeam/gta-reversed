# Function: `FUN_005c4658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c4658` |
| **Signature** | `undefined FUN_005c4658(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5c4658\n0x5c4688"]
    BB1["Block 1\n0x5c4688\n0x5c4688"]
    BB2["Block 2\n0x5c4710\n0x5c471b"]
    BB3["Block 3\n0x5c4690\n0x5c46aa"]
    BB4["Block 4\n0x5c46ac\n0x5c46bb"]
    BB5["Block 5\n0x5c471c\n0x5c4721"]
    BB6["Block 6\n0x5c46bd\n0x5c46c4"]
    BB7["Block 7\n0x5c46c7\n0x5c46d1"]
    BB8["Block 8\n0x5c46d3\n0x5c46e4"]
    BB9["Block 9\n0x5c46e6\n0x5c46f5"]
    BB10["Block 10\n0x5c471c\n0x5c4721"]
    BB11["Block 11\n0x5c46f7\n0x5c46fe"]
    BB12["Block 12\n0x5c4701\n0x5c470e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c4658 | 0x5c4688 | 0 | 1 |
| 1 | 0x5c4688 | 0x5c4688 | 2 | 2 |
| 2 | 0x5c4710 | 0x5c471b | 1 | 0 |
| 3 | 0x5c4690 | 0x5c46aa | 1 | 2 |
| 4 | 0x5c46ac | 0x5c46bb | 1 | 2 |
| 5 | 0x5c471c | 0x5c4721 | 1 | 0 |
| 6 | 0x5c46bd | 0x5c46c4 | 1 | 1 |
| 7 | 0x5c46c7 | 0x5c46d1 | 2 | 2 |
| 8 | 0x5c46d3 | 0x5c46e4 | 1 | 2 |
| 9 | 0x5c46e6 | 0x5c46f5 | 1 | 2 |
| 10 | 0x5c471c | 0x5c4721 | 1 | 0 |
| 11 | 0x5c46f7 | 0x5c46fe | 1 | 1 |
| 12 | 0x5c4701 | 0x5c470e | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar4` | local | 2 |
| `iVar1` | local | 2 |
| `iVar5` | local | 3 |
| `in_stack_00000010` | local | 1 |
| `piVar2` | local | 2 |
| `uVar6` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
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
    FUN_005c4658["FUN_005c4658"]
    FUN_00402079_caller["FUN_00402079"]
    FUN_00402079_caller --> FUN_005c4658
    None_callee[""]
    FUN_005c4658 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c4658 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c4658 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402079` | `—` | `0x402079` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c465e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c46b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c46ed` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402080` | FUN_00402079 | — | UNCONDITIONAL_CALL | Yes | Yes |
