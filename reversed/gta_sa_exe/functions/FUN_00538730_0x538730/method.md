# Function: `FUN_00538730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538730` |
| **Signature** | `undefined FUN_00538730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x538730\n0x538738"]
    BB1["Block 1\n0x53873a\n0x538741"]
    BB2["Block 2\n0x538752\n0x538755"]
    BB3["Block 3\n0x538760\n0x538765"]
    BB4["Block 4\n0x538767\n0x53876f"]
    BB5["Block 5\n0x538770\n0x538776"]
    BB6["Block 6\n0x538778\n0x53877e"]
    BB7["Block 7\n0x538780\n0x538780"]
    BB8["Block 8\n0x538780\n0x538780"]
    BB9["Block 9\n0x538782\n0x538787"]
    BB10["Block 10\n0x538789\n0x538789"]
    BB11["Block 11\n0x538789\n0x538789"]
    BB12["Block 12\n0x538790\n0x538795"]
    BB13["Block 13\n0x538797\n0x53879e"]
    BB14["Block 14\n0x5387a0\n0x5387a5"]
    BB15["Block 15\n0x5387a6\n0x5387ac"]
    BB16["Block 16\n0x5387ae\n0x5387b4"]
    BB17["Block 17\n0x5387b8\n0x5387c1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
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
| 0 | 0x538730 | 0x538738 | 0 | 2 |
| 1 | 0x53873a | 0x538741 | 1 | 0 |
| 2 | 0x538752 | 0x538755 | 1 | 2 |
| 3 | 0x538760 | 0x538765 | 2 | 2 |
| 4 | 0x538767 | 0x53876f | 1 | 1 |
| 5 | 0x538770 | 0x538776 | 2 | 2 |
| 6 | 0x538778 | 0x53877e | 1 | 1 |
| 7 | 0x538780 | 0x538780 | 2 | 2 |
| 8 | 0x538780 | 0x538780 | 1 | 1 |
| 9 | 0x538782 | 0x538787 | 1 | 1 |
| 10 | 0x538789 | 0x538789 | 2 | 2 |
| 11 | 0x538789 | 0x538789 | 1 | 1 |
| 12 | 0x538790 | 0x538795 | 2 | 2 |
| 13 | 0x538797 | 0x53879e | 1 | 2 |
| 14 | 0x5387a0 | 0x5387a5 | 1 | 1 |
| 15 | 0x5387a6 | 0x5387ac | 2 | 2 |
| 16 | 0x5387ae | 0x5387b4 | 1 | 1 |
| 17 | 0x5387b8 | 0x5387c1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 4 |
| `pcVar2` | local | 15 |
| `pcVar5` | local | 7 |
| `puVar6` | local | 3 |
| `uVar3` | local | 4 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402353, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000008b, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x836f1e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00538730["FUN_00538730"]
    FUN_005bd1a0_caller["FUN_005bd1a0"]
    FUN_005bd1a0_caller --> FUN_00538730
    FUN_005bcfe0_caller["FUN_005bcfe0"]
    FUN_005bcfe0_caller --> FUN_00538730
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> FUN_00538730
    FUN_00402353_callee["FUN_00402353"]
    FUN_00538730 -->|"call"| FUN_00402353_callee
    FUN_00836f1e_callee["FUN_00836f1e"]
    FUN_00538730 -->|"call"| FUN_00836f1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd1a0` | `—` | `0x5bd1a0` |
| `FUN_005bcfe0` | `—` | `0x5bcfe0` |
| `FUN_00724e40` | `—` | `0x724e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402353` | `—` | `0x402353` | `0x538741` | No | No |  |
| `FUN_00836f1e` | `—` | `0x836f1e` | `0x5387c1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd1ac` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd1cb` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcfec` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd00b` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f1a` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48996b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
