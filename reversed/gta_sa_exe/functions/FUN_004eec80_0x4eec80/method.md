# Function: `FUN_004eec80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eec80` |
| **Signature** | `undefined FUN_004eec80(void)` |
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
    BB0["Block 0\n0x4eec80\n0x4eec8e"]
    BB1["Block 1\n0x4eec90\n0x4eec9a"]
    BB2["Block 2\n0x4eeca0\n0x4eeca3"]
    BB3["Block 3\n0x4eeca5\n0x4eeca7"]
    BB4["Block 4\n0x4eecb4\n0x4eecbe"]
    BB5["Block 5\n0x4eed01\n0x4eed03"]
    BB6["Block 6\n0x4eecc0\n0x4eeccc"]
    BB7["Block 7\n0x4eed01\n0x4eed03"]
    BB8["Block 8\n0x4eecce\n0x4eece2"]
    BB9["Block 9\n0x4eed01\n0x4eed03"]
    BB10["Block 10\n0x4eece4\n0x4eece4"]
    BB11["Block 11\n0x4eeca9\n0x4eecb0"]
    BB12["Block 12\n0x4eeceb\n0x4eed03"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eec80 | 0x4eec8e | 0 | 2 |
| 1 | 0x4eec90 | 0x4eec9a | 1 | 1 |
| 2 | 0x4eeca0 | 0x4eeca3 | 2 | 2 |
| 3 | 0x4eeca5 | 0x4eeca7 | 1 | 2 |
| 4 | 0x4eecb4 | 0x4eecbe | 1 | 2 |
| 5 | 0x4eed01 | 0x4eed03 | 1 | 0 |
| 6 | 0x4eecc0 | 0x4eeccc | 1 | 2 |
| 7 | 0x4eed01 | 0x4eed03 | 1 | 0 |
| 8 | 0x4eecce | 0x4eece2 | 1 | 2 |
| 9 | 0x4eed01 | 0x4eed03 | 1 | 0 |
| 10 | 0x4eece4 | 0x4eece4 | 1 | 1 |
| 11 | 0x4eeca9 | 0x4eecb0 | 2 | 2 |
| 12 | 0x4eeceb | 0x4eed03 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eec80["FUN_004eec80"]
    FUN_004d7c60_caller["FUN_004d7c60"]
    FUN_004d7c60_caller --> FUN_004eec80
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004eec80 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_004eec80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d7c60` | `—` | `0x4d7c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4eecf7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4eecfe` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7ce9` | FUN_004d7c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
