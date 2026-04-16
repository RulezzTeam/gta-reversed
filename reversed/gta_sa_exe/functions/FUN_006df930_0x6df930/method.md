# Function: `FUN_006df930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6df930` |
| **Signature** | `undefined FUN_006df930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6df930\n0x6df955"]
    BB1["Block 1\n0x6df95b\n0x6df97c"]
    BB2["Block 2\n0x6df9b1\n0x6df9bf"]
    BB3["Block 3\n0x6df97e\n0x6df988"]
    BB4["Block 4\n0x6df98a\n0x6df9af"]
    BB5["Block 5\n0x6df9c2\n0x6df9c5"]
    BB6["Block 6\n0x6df9c7\n0x6df9e0"]
    BB7["Block 7\n0x6df9eb\n0x6df9f9"]
    BB8["Block 8\n0x6df9e2\n0x6df9e9"]
    BB9["Block 9\n0x6df9fc\n0x6dfa07"]
    BB10["Block 10\n0x6dfa08\n0x6dfa0d"]
    BB11["Block 11\n0x6dfa0f\n0x6dfa0f"]
    BB12["Block 12\n0x6dfa14\n0x6dfa18"]
    BB13["Block 13\n0x6dfa1a\n0x6dfa1d"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6df930 | 0x6df955 | 0 | 2 |
| 1 | 0x6df95b | 0x6df97c | 1 | 2 |
| 2 | 0x6df9b1 | 0x6df9bf | 1 | 1 |
| 3 | 0x6df97e | 0x6df988 | 1 | 2 |
| 4 | 0x6df98a | 0x6df9af | 1 | 1 |
| 5 | 0x6df9c2 | 0x6df9c5 | 3 | 2 |
| 6 | 0x6df9c7 | 0x6df9e0 | 1 | 2 |
| 7 | 0x6df9eb | 0x6df9f9 | 1 | 1 |
| 8 | 0x6df9e2 | 0x6df9e9 | 1 | 1 |
| 9 | 0x6df9fc | 0x6dfa07 | 3 | 1 |
| 10 | 0x6dfa08 | 0x6dfa0d | 2 | 2 |
| 11 | 0x6dfa0f | 0x6dfa0f | 1 | 1 |
| 12 | 0x6dfa14 | 0x6dfa18 | 2 | 2 |
| 13 | 0x6dfa1a | 0x6dfa1d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `psVar4` | local | 3 |
| `sVar2` | local | 1 |
| `uVar3` | local | 2 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3210, 8) |
| call_arg | callee: (ram, 0x4c74d0, 8) |
| call_arg | callee: (ram, 0x6d39e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d39e0, 8) |
| call_arg | callee: (ram, 0x6d39e0, 8) |
| call_arg | callee: (ram, 0x6d39e0, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x6d39e0, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006df930["FUN_006df930"]
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_006df930
    FUN_006d3210_callee["FUN_006d3210"]
    FUN_006df930 -->|"call"| FUN_006d3210_callee
    FUN_004c74d0_callee["FUN_004c74d0"]
    FUN_006df930 -->|"call"| FUN_004c74d0_callee
    FUN_006d39e0_callee["FUN_006d39e0"]
    FUN_006df930 -->|"call"| FUN_006d39e0_callee
    FUN_006d39e0_callee["FUN_006d39e0"]
    FUN_006df930 -->|"call"| FUN_006d39e0_callee
    FUN_006d39e0_callee["FUN_006d39e0"]
    FUN_006df930 -->|"call"| FUN_006d39e0_callee
    FUN_006d39e0_callee["FUN_006d39e0"]
    FUN_006df930 -->|"call"| FUN_006d39e0_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006df930 -->|"call"| FUN_00749b70_callee
    FUN_006d39e0_callee["FUN_006d39e0"]
    FUN_006df930 -->|"call"| FUN_006d39e0_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006df930 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3210` | `—` | `0x6d3210` | `0x6df94e` | No | No |  |
| `FUN_004c74d0` | `—` | `0x4c74d0` | `0x6df962` | No | No |  |
| `FUN_006d39e0` | `—` | `0x6d39e0` | `0x6df980` | No | No |  |
| `FUN_006d39e0` | `—` | `0x6d39e0` | `0x6df998` | No | No |  |
| `FUN_006d39e0` | `—` | `0x6d39e0` | `0x6df9a1` | No | No |  |
| `FUN_006d39e0` | `—` | `0x6d39e0` | `0x6df9aa` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6df9ba` | No | No |  |
| `FUN_006d39e0` | `—` | `0x6d39e0` | `0x6df9e4` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6df9f4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b3ef` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498618` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4732f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
