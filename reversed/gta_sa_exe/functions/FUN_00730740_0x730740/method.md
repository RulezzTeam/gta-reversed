# Function: `FUN_00730740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730740` |
| **Signature** | `undefined FUN_00730740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x730740\n0x73074a"]
    BB1["Block 1\n0x7307ea\n0x7307ec"]
    BB2["Block 2\n0x730750\n0x730757"]
    BB3["Block 3\n0x730759\n0x730777"]
    BB4["Block 4\n0x730779\n0x730780"]
    BB5["Block 5\n0x730782\n0x730784"]
    BB6["Block 6\n0x730787\n0x730787"]
    BB7["Block 7\n0x7307ea\n0x7307ec"]
    BB8["Block 8\n0x730790\n0x730793"]
    BB9["Block 9\n0x7307ea\n0x7307ec"]
    BB10["Block 10\n0x730795\n0x7307a8"]
    BB11["Block 11\n0x7307aa\n0x7307bd"]
    BB12["Block 12\n0x7307d0\n0x7307d0"]
    BB13["Block 13\n0x7307bf\n0x7307ce"]
    BB14["Block 14\n0x7307d1\n0x7307d8"]
    BB15["Block 15\n0x7307da\n0x7307de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB2
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB6
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730740 | 0x73074a | 0 | 2 |
| 1 | 0x7307ea | 0x7307ec | 1 | 0 |
| 2 | 0x730750 | 0x730757 | 2 | 2 |
| 3 | 0x730759 | 0x730777 | 1 | 2 |
| 4 | 0x730779 | 0x730780 | 1 | 2 |
| 5 | 0x730782 | 0x730784 | 1 | 0 |
| 6 | 0x730787 | 0x730787 | 4 | 2 |
| 7 | 0x7307ea | 0x7307ec | 1 | 0 |
| 8 | 0x730790 | 0x730793 | 1 | 2 |
| 9 | 0x7307ea | 0x7307ec | 1 | 0 |
| 10 | 0x730795 | 0x7307a8 | 1 | 2 |
| 11 | 0x7307aa | 0x7307bd | 1 | 2 |
| 12 | 0x7307d0 | 0x7307d0 | 2 | 1 |
| 13 | 0x7307bf | 0x7307ce | 1 | 1 |
| 14 | 0x7307d1 | 0x7307d8 | 2 | 2 |
| 15 | 0x7307da | 0x7307de | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 5 |
| `param_1` | param | 6 |
| `piVar1` | local | 2 |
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
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730740["FUN_00730740"]
    FUN_0057b440_caller["FUN_0057b440"]
    FUN_0057b440_caller --> FUN_00730740
    FUN_0053c500_caller["FUN_0053c500"]
    FUN_0053c500_caller --> FUN_00730740
    FUN_0053c810_caller["FUN_0053c810"]
    FUN_0053c810_caller --> FUN_00730740
    None_callee[""]
    FUN_00730740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00730740 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b440` | `—` | `0x57b440` |
| `FUN_0053c500` | `—` | `0x53c500` |
| `FUN_0053c810` | `—` | `0x53c810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73077c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7307c2` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c522` | FUN_0053c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c822` | FUN_0053c810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b465` | FUN_0057b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
