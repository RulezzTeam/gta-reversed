# Function: `FUN_0050d590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50d590` |
| **Signature** | `undefined FUN_0050d590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x50d590\n0x50d61e"]
    BB1["Block 1\n0x50d620\n0x50d654"]
    BB2["Block 2\n0x50d656\n0x50d658"]
    BB3["Block 3\n0x50d65c\n0x50d690"]
    BB4["Block 4\n0x50d692\n0x50d694"]
    BB5["Block 5\n0x50d698\n0x50d6cd"]
    BB6["Block 6\n0x50d6cf\n0x50d6d1"]
    BB7["Block 7\n0x50d6d5\n0x50d70a"]
    BB8["Block 8\n0x50d70c\n0x50d70e"]
    BB9["Block 9\n0x50d712\n0x50d747"]
    BB10["Block 10\n0x50d749\n0x50d74b"]
    BB11["Block 11\n0x50d74f\n0x50d784"]
    BB12["Block 12\n0x50d786\n0x50d788"]
    BB13["Block 13\n0x50d78c\n0x50d793"]
    BB14["Block 14\n0x50d799\n0x50d79e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50d590 | 0x50d61e | 0 | 1 |
| 1 | 0x50d620 | 0x50d654 | 2 | 2 |
| 2 | 0x50d656 | 0x50d658 | 1 | 1 |
| 3 | 0x50d65c | 0x50d690 | 2 | 2 |
| 4 | 0x50d692 | 0x50d694 | 1 | 1 |
| 5 | 0x50d698 | 0x50d6cd | 2 | 2 |
| 6 | 0x50d6cf | 0x50d6d1 | 1 | 1 |
| 7 | 0x50d6d5 | 0x50d70a | 2 | 2 |
| 8 | 0x50d70c | 0x50d70e | 1 | 1 |
| 9 | 0x50d712 | 0x50d747 | 2 | 2 |
| 10 | 0x50d749 | 0x50d74b | 1 | 1 |
| 11 | 0x50d74f | 0x50d784 | 2 | 2 |
| 12 | 0x50d786 | 0x50d788 | 1 | 1 |
| 13 | 0x50d78c | 0x50d793 | 2 | 2 |
| 14 | 0x50d799 | 0x50d79e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 20 |
| `fVar3` | local | 1 |
| `fVar4` | local | 6 |
| `iVar6` | local | 1 |
| `iVar9` | local | 5 |
| `param_1` | param | 1 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c7170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050d590["FUN_0050d590"]
    FUN_00415320_caller["FUN_00415320"]
    FUN_00415320_caller --> FUN_0050d590
    FUN_004c7170_callee["FUN_004c7170"]
    FUN_0050d590 -->|"call"| FUN_004c7170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00415320` | `—` | `0x415320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c7170` | `—` | `0x4c7170` | `0x50d5b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x415407` | FUN_00415320 | — | UNCONDITIONAL_CALL | Yes | Yes |
