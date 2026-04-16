# Function: `FUN_006cead0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cead0` |
| **Signature** | `undefined FUN_006cead0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6cead0\n0x6ceb76"]
    BB1["Block 1\n0x6ceb78\n0x6cebeb"]
    BB2["Block 2\n0x6cebf0\n0x6cebf8"]
    BB3["Block 3\n0x6cebfa\n0x6cec6a"]
    BB4["Block 4\n0x6cec6f\n0x6cec77"]
    BB5["Block 5\n0x6cec79\n0x6cece1"]
    BB6["Block 6\n0x6cece6\n0x6ced07"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cead0 | 0x6ceb76 | 0 | 2 |
| 1 | 0x6ceb78 | 0x6cebeb | 1 | 1 |
| 2 | 0x6cebf0 | 0x6cebf8 | 2 | 2 |
| 3 | 0x6cebfa | 0x6cec6a | 1 | 1 |
| 4 | 0x6cec6f | 0x6cec77 | 2 | 2 |
| 5 | 0x6cec79 | 0x6cece1 | 1 | 1 |
| 6 | 0x6cece6 | 0x6ced07 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 21 |
| `fStack_20` | local | 21 |
| `fStack_24` | local | 21 |
| `fStack_58` | local | 10 |
| `fStack_60` | local | 10 |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 18 |
| `pvStack_c` | local | 18 |
| `uStack_10` | local | 17 |
| `uStack_14` | local | 17 |
| `uStack_4` | local | 19 |
| `uStack_5c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aab50, 8) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| call_arg | callee: (ram, 0x6dbbb0, 8) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x59b0a0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x59b0a0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006cead0["FUN_006cead0"]
    FUN_006aab50_callee["FUN_006aab50"]
    FUN_006cead0 -->|"call"| FUN_006aab50_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006cead0 -->|"call"| FUN_004c7d20_callee
    FUN_006dbbb0_callee["FUN_006dbbb0"]
    FUN_006cead0 -->|"call"| FUN_006dbbb0_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006cead0 -->|"call"| FUN_004c7d20_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006cead0 -->|"call"| FUN_0059bd10_callee
    None_callee[""]
    FUN_006cead0 -->|"call"| None_callee
    FUN_0059b0a0_callee["FUN_0059b0a0"]
    FUN_006cead0 -->|"call"| FUN_0059b0a0_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006cead0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006cead0 -->|"call"| FUN_0059bd10_callee
    None_callee[""]
    FUN_006cead0 -->|"call"| None_callee
    FUN_0059b0a0_callee["FUN_0059b0a0"]
    FUN_006cead0 -->|"call"| FUN_0059b0a0_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006cead0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006cead0 -->|"call"| FUN_0059bd10_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_006cead0 -->|"call"| FUN_0059b0e0_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006cead0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006cead0 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006aab50` | `—` | `0x6aab50` | `0x6ceaec` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6ceb22` | No | No |  |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` | `0x6ceb59` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6ceb69` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6ceb82` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6ceba3` | No | No |  |
| `FUN_0059b0a0` | `—` | `0x59b0a0` | `0x6cebbe` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6cebeb` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6cec04` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6cec25` | No | No |  |
| `FUN_0059b0a0` | `—` | `0x59b0a0` | `0x6cec3d` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6cec6a` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6cec83` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x6cecb4` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6cece1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6cecf2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871b2c` | — | — | DATA | No | Yes |
