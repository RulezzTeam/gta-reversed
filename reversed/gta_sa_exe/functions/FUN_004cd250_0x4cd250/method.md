# Function: `FUN_004cd250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cd250` |
| **Signature** | `undefined FUN_004cd250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd250\n0x4cd26c"]
    BB1["Block 1\n0x4cd272\n0x4cd29a"]
    BB2["Block 2\n0x4cd2ec\n0x4cd2ef"]
    BB3["Block 3\n0x4cd31b\n0x4cd31b"]
    BB4["Block 4\n0x4cd2f1\n0x4cd319"]
    BB5["Block 5\n0x4cd29c\n0x4cd2a3"]
    BB6["Block 6\n0x4cd2a5\n0x4cd2b9"]
    BB7["Block 7\n0x4cd2bb\n0x4cd2c0"]
    BB8["Block 8\n0x4cd2c6\n0x4cd2ea"]
    BB9["Block 9\n0x4cd320\n0x4cd355"]
    BB10["Block 10\n0x4cd356\n0x4cd358"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cd250 | 0x4cd26c | 0 | 2 |
| 1 | 0x4cd272 | 0x4cd29a | 1 | 2 |
| 2 | 0x4cd2ec | 0x4cd2ef | 1 | 2 |
| 3 | 0x4cd31b | 0x4cd31b | 1 | 1 |
| 4 | 0x4cd2f1 | 0x4cd319 | 1 | 1 |
| 5 | 0x4cd29c | 0x4cd2a3 | 1 | 2 |
| 6 | 0x4cd2a5 | 0x4cd2b9 | 1 | 2 |
| 7 | 0x4cd2bb | 0x4cd2c0 | 1 | 1 |
| 8 | 0x4cd2c6 | 0x4cd2ea | 2 | 1 |
| 9 | 0x4cd320 | 0x4cd355 | 4 | 1 |
| 10 | 0x4cd356 | 0x4cd358 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x7ff270, 8) |
| call_arg | callee: (ram, 0x4cc0c0, 8) |
| call_arg | callee: (ram, 0x4cc0c0, 8) |
| call_arg | callee: (ram, 0x4cc0c0, 8) |
| call_arg | callee: (ram, 0x4cbb00, 8) |
| call_arg | callee: (ram, 0x4cce60, 8) |
| call_arg | callee: (ram, 0x8001e0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cd250["FUN_004cd250"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_004cd250
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_004cd250
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_004cd250 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_004cd250 -->|"call"| FUN_008027a0_callee
    FUN_007ff270_callee["FUN_007ff270"]
    FUN_004cd250 -->|"call"| FUN_007ff270_callee
    FUN_004cc0c0_callee["FUN_004cc0c0"]
    FUN_004cd250 -->|"call"| FUN_004cc0c0_callee
    FUN_004cc0c0_callee["FUN_004cc0c0"]
    FUN_004cd250 -->|"call"| FUN_004cc0c0_callee
    FUN_004cc0c0_callee["FUN_004cc0c0"]
    FUN_004cd250 -->|"call"| FUN_004cc0c0_callee
    FUN_004cbb00_callee["FUN_004cbb00"]
    FUN_004cd250 -->|"call"| FUN_004cbb00_callee
    FUN_004cce60_callee["FUN_004cce60"]
    FUN_004cd250 -->|"call"| FUN_004cce60_callee
    FUN_008001e0_callee["FUN_008001e0"]
    FUN_004cd250 -->|"call"| FUN_008001e0_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_004cd250 -->|"call"| FUN_00802740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x4cd260` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x4cd27d` | No | No |  |
| `FUN_007ff270` | `—` | `0x7ff270` | `0x4cd288` | No | No |  |
| `FUN_004cc0c0` | `—` | `0x4cc0c0` | `0x4cd2b2` | No | No |  |
| `FUN_004cc0c0` | `—` | `0x4cc0c0` | `0x4cd2d3` | No | No |  |
| `FUN_004cc0c0` | `—` | `0x4cc0c0` | `0x4cd302` | No | No |  |
| `FUN_004cbb00` | `—` | `0x4cbb00` | `0x4cd325` | No | No |  |
| `FUN_004cce60` | `—` | `0x4cce60` | `0x4cd33e` | No | No |  |
| `FUN_008001e0` | `—` | `0x8001e0` | `0x4cd347` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x4cd34d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x813ae1` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812ea3` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
