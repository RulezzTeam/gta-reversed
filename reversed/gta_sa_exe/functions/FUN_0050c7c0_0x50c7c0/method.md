# Function: `FUN_0050c7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c7c0` |
| **Signature** | `undefined FUN_0050c7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x50c7c0\n0x50c7cc"]
    BB1["Block 1\n0x50c7d0\n0x50c7d0"]
    BB2["Block 2\n0x50c7d9\n0x50c7fa"]
    BB3["Block 3\n0x50c837\n0x50c83e"]
    BB4["Block 4\n0x50c840\n0x50c84d"]
    BB5["Block 5\n0x50c856\n0x50c858"]
    BB6["Block 6\n0x50c85a\n0x50c85a"]
    BB7["Block 7\n0x50c84f\n0x50c854"]
    BB8["Block 8\n0x50c7fc\n0x50c809"]
    BB9["Block 9\n0x50c81e\n0x50c835"]
    BB10["Block 10\n0x50c80b\n0x50c81c"]
    BB11["Block 11\n0x50c85f\n0x50c871"]
    BB12["Block 12\n0x50c873\n0x50c874"]
    BB13["Block 13\n0x50c879\n0x50c8ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c7c0 | 0x50c7cc | 0 | 2 |
| 1 | 0x50c7d0 | 0x50c7d0 | 1 | 0 |
| 2 | 0x50c7d9 | 0x50c7fa | 1 | 2 |
| 3 | 0x50c837 | 0x50c83e | 1 | 2 |
| 4 | 0x50c840 | 0x50c84d | 1 | 2 |
| 5 | 0x50c856 | 0x50c858 | 1 | 2 |
| 6 | 0x50c85a | 0x50c85a | 1 | 1 |
| 7 | 0x50c84f | 0x50c854 | 1 | 1 |
| 8 | 0x50c7fc | 0x50c809 | 1 | 2 |
| 9 | 0x50c81e | 0x50c835 | 1 | 1 |
| 10 | 0x50c80b | 0x50c81c | 1 | 1 |
| 11 | 0x50c85f | 0x50c871 | 6 | 2 |
| 12 | 0x50c873 | 0x50c874 | 1 | 1 |
| 13 | 0x50c879 | 0x50c8ac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined2 |
| parameter | param_2 | short |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408005, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c7c0["FUN_0050c7c0"]
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_0050c7c0
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0050c7c0
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_0050c7c0
    FUN_0156e620_caller["FUN_0156e620"]
    FUN_0156e620_caller --> FUN_0050c7c0
    FUN_00408005_callee["FUN_00408005"]
    FUN_0050c7c0 -->|"call"| FUN_00408005_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c7c0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c7c0 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050c7c0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050c7c0 -->|"call"| FUN_00571b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c7c0 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_0156e620` | `—` | `0x156e620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408005` | `—` | `0x408005` | `0x50c7d0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c7ff` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c80e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c874` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c87e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50c8a0` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e67c` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ffba` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eb8c` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ecea` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eeca` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f0ca` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f35b` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5200fc` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ad12` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e758` | FUN_0156e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c437` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c492` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c4b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c8c5` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
