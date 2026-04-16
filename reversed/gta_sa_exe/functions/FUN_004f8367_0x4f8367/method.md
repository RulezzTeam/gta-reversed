# Function: `FUN_004f8367`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8367` |
| **Signature** | `undefined FUN_004f8367(void)` |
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
    BB0["Block 0\n0x4f8367\n0x4f83b2"]
    BB1["Block 1\n0x4f8407\n0x4f840f"]
    BB2["Block 2\n0x4f8411\n0x4f8417"]
    BB3["Block 3\n0x4f841c\n0x4f8427"]
    BB4["Block 4\n0x4f8429\n0x4f8454"]
    BB5["Block 5\n0x4f845b\n0x4f845b"]
    BB6["Block 6\n0x4f8456\n0x4f8459"]
    BB7["Block 7\n0x4f845e\n0x4f8490"]
    BB8["Block 8\n0x4f83b4\n0x4f83ba"]
    BB9["Block 9\n0x4f83bc\n0x4f83c4"]
    BB10["Block 10\n0x4f83cb\n0x4f83cb"]
    BB11["Block 11\n0x4f83c6\n0x4f83c9"]
    BB12["Block 12\n0x4f83ce\n0x4f83f6"]
    BB13["Block 13\n0x4f84a0\n0x4f84c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8367 | 0x4f83b2 | 0 | 2 |
| 1 | 0x4f8407 | 0x4f840f | 1 | 2 |
| 2 | 0x4f8411 | 0x4f8417 | 1 | 1 |
| 3 | 0x4f841c | 0x4f8427 | 2 | 2 |
| 4 | 0x4f8429 | 0x4f8454 | 1 | 2 |
| 5 | 0x4f845b | 0x4f845b | 1 | 1 |
| 6 | 0x4f8456 | 0x4f8459 | 1 | 1 |
| 7 | 0x4f845e | 0x4f8490 | 2 | 1 |
| 8 | 0x4f83b4 | 0x4f83ba | 1 | 2 |
| 9 | 0x4f83bc | 0x4f83c4 | 1 | 2 |
| 10 | 0x4f83cb | 0x4f83cb | 1 | 1 |
| 11 | 0x4f83c6 | 0x4f83c9 | 1 | 1 |
| 12 | 0x4f83ce | 0x4f83f6 | 2 | 1 |
| 13 | 0x4f84a0 | 0x4f84c0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `puVar2` | local | 6 |
| `pvStack_4` | local | 8 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f29a0, 8) |
| call_arg | callee: (ram, 0x4f2960, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f28a0, 8) |
| call_arg | callee: (ram, 0x4f2cb0, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f8367["FUN_004f8367"]
    FUN_004019a1_caller["FUN_004019a1"]
    FUN_004019a1_caller --> FUN_004f8367
    FUN_004f29a0_callee["FUN_004f29a0"]
    FUN_004f8367 -->|"call"| FUN_004f29a0_callee
    FUN_004f2960_callee["FUN_004f2960"]
    FUN_004f8367 -->|"call"| FUN_004f2960_callee
    FUN_004f28a0_callee["FUN_004f28a0"]
    FUN_004f8367 -->|"call"| FUN_004f28a0_callee
    FUN_004f2cb0_callee["FUN_004f2cb0"]
    FUN_004f8367 -->|"call"| FUN_004f2cb0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f8367 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004019a1` | `—` | `0x4019a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f29a0` | `—` | `0x4f29a0` | `0x4f83f6` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x4f8417` | No | No |  |
| `FUN_004f28a0` | `—` | `0x4f28a0` | `0x4f8447` | No | No |  |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` | `0x4f8490` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f84a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4019b4` | FUN_004019a1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004f8367 | — | READ | Yes | Yes |
