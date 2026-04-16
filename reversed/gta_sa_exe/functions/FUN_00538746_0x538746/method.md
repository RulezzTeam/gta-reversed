# Function: `FUN_00538746`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538746` |
| **Signature** | `undefined FUN_00538746(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x538746\n0x53874f"]
    BB1["Block 1\n0x538751\n0x538755"]
    BB2["Block 2\n0x538760\n0x538765"]
    BB3["Block 3\n0x538767\n0x53876f"]
    BB4["Block 4\n0x538770\n0x538776"]
    BB5["Block 5\n0x538778\n0x53877e"]
    BB6["Block 6\n0x538780\n0x538780"]
    BB7["Block 7\n0x538780\n0x538780"]
    BB8["Block 8\n0x538782\n0x538787"]
    BB9["Block 9\n0x538789\n0x538789"]
    BB10["Block 10\n0x538789\n0x538789"]
    BB11["Block 11\n0x53878b\n0x53878e"]
    BB12["Block 12\n0x538790\n0x538795"]
    BB13["Block 13\n0x538797\n0x53879e"]
    BB14["Block 14\n0x5387a0\n0x5387a5"]
    BB15["Block 15\n0x5387a6\n0x5387ac"]
    BB16["Block 16\n0x5387ae\n0x5387b4"]
    BB17["Block 17\n0x5387b8\n0x5387c1"]
    BB18["Block 18\n0x538741\n0x538741"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538746 | 0x53874f | 0 | 2 |
| 1 | 0x538751 | 0x538755 | 1 | 2 |
| 2 | 0x538760 | 0x538765 | 2 | 2 |
| 3 | 0x538767 | 0x53876f | 1 | 1 |
| 4 | 0x538770 | 0x538776 | 2 | 2 |
| 5 | 0x538778 | 0x53877e | 1 | 1 |
| 6 | 0x538780 | 0x538780 | 2 | 2 |
| 7 | 0x538780 | 0x538780 | 1 | 1 |
| 8 | 0x538782 | 0x538787 | 1 | 1 |
| 9 | 0x538789 | 0x538789 | 2 | 2 |
| 10 | 0x538789 | 0x538789 | 1 | 1 |
| 11 | 0x53878b | 0x53878e | 1 | 1 |
| 12 | 0x538790 | 0x538795 | 2 | 2 |
| 13 | 0x538797 | 0x53879e | 1 | 2 |
| 14 | 0x5387a0 | 0x5387a5 | 1 | 1 |
| 15 | 0x5387a6 | 0x5387ac | 2 | 2 |
| 16 | 0x5387ae | 0x5387b4 | 1 | 1 |
| 17 | 0x5387b8 | 0x5387c1 | 3 | 0 |
| 18 | 0x538741 | 0x538741 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_CL` | local | 1 |
| `in_EAX` | local | 1 |
| `pcVar2` | local | 17 |
| `pcVar5` | local | 1 |
| `pcVar6` | local | 7 |
| `puVar7` | local | 3 |
| `uVar3` | local | 4 |
| `uVar4` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402353, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x836f1e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00538746["FUN_00538746"]
    FUN_00402353_caller["FUN_00402353"]
    FUN_00402353_caller --> FUN_00538746
    FUN_00402353_callee["FUN_00402353"]
    FUN_00538746 -->|"call"| FUN_00402353_callee
    FUN_00836f1e_callee["FUN_00836f1e"]
    FUN_00538746 -->|"call"| FUN_00836f1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402353` | `—` | `0x402353` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402353` | `—` | `0x402353` | `0x538741` | No | No |  |
| `FUN_00836f1e` | `—` | `0x836f1e` | `0x5387c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402359` | FUN_00402353 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb71a60` | — | FUN_00538746 | — | DATA | Yes | Yes |
