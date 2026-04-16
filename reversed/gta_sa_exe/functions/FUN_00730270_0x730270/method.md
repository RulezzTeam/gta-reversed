# Function: `FUN_00730270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730270` |
| **Signature** | `undefined FUN_00730270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x730270\n0x730291"]
    BB1["Block 1\n0x730293\n0x7302ac"]
    BB2["Block 2\n0x7302ae\n0x7302b2"]
    BB3["Block 3\n0x7302b4\n0x7302b6"]
    BB4["Block 4\n0x7302b8\n0x7302ba"]
    BB5["Block 5\n0x7302bc\n0x7302bf"]
    BB6["Block 6\n0x7302c1\n0x7302d2"]
    BB7["Block 7\n0x7302d4\n0x7302d6"]
    BB8["Block 8\n0x7302d8\n0x7302e5"]
    BB9["Block 9\n0x7302ea\n0x7302f1"]
    BB10["Block 10\n0x7302ea\n0x7302f1"]
    BB11["Block 11\n0x7302e8\n0x7302f1"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730270 | 0x730291 | 0 | 2 |
| 1 | 0x730293 | 0x7302ac | 2 | 2 |
| 2 | 0x7302ae | 0x7302b2 | 1 | 2 |
| 3 | 0x7302b4 | 0x7302b6 | 1 | 1 |
| 4 | 0x7302b8 | 0x7302ba | 3 | 2 |
| 5 | 0x7302bc | 0x7302bf | 1 | 2 |
| 6 | 0x7302c1 | 0x7302d2 | 1 | 2 |
| 7 | 0x7302d4 | 0x7302d6 | 1 | 2 |
| 8 | 0x7302d8 | 0x7302e5 | 1 | 0 |
| 9 | 0x7302ea | 0x7302f1 | 1 | 0 |
| 10 | 0x7302ea | 0x7302f1 | 1 | 0 |
| 11 | 0x7302e8 | 0x7302f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `iVar5` | local | 4 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uStack_4` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00730270["FUN_00730270"]
    FUN_007306a0_caller["FUN_007306a0"]
    FUN_007306a0_caller --> FUN_00730270
    None_callee[""]
    FUN_00730270 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007306a0` | `—` | `0x7306a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7302a3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73070d` | FUN_007306a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
