# Function: `FUN_0058c250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58c250` |
| **Signature** | `undefined FUN_0058c250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x58c250\n0x58c25a"]
    BB1["Block 1\n0x58c69c\n0x58c69f"]
    BB2["Block 2\n0x58c260\n0x58c267"]
    BB3["Block 3\n0x58c269\n0x58c270"]
    BB4["Block 4\n0x58c69c\n0x58c69f"]
    BB5["Block 5\n0x58c276\n0x58c283"]
    BB6["Block 6\n0x58c285\n0x58c285"]
    BB7["Block 7\n0x58c28a\n0x58c292"]
    BB8["Block 8\n0x58c294\n0x58c294"]
    BB9["Block 9\n0x58c299\n0x58c335"]
    BB10["Block 10\n0x58c3e7\n0x58c3ee"]
    BB11["Block 11\n0x58c3f0\n0x58c3f0"]
    BB12["Block 12\n0x58c3f7\n0x58c43b"]
    BB13["Block 13\n0x58c4b0\n0x58c4b7"]
    BB14["Block 14\n0x58c5cb\n0x58c683"]
    BB15["Block 15\n0x58c4bd\n0x58c5c6"]
    BB16["Block 16\n0x58c43d\n0x58c4ab"]
    BB17["Block 17\n0x58c33b\n0x58c349"]
    BB18["Block 18\n0x58c34b\n0x58c352"]
    BB19["Block 19\n0x58c358\n0x58c3e2"]
    BB20["Block 20\n0x58c687\n0x58c68f"]
    BB21["Block 21\n0x58c692\n0x58c69f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58c250 | 0x58c25a | 0 | 2 |
| 1 | 0x58c69c | 0x58c69f | 1 | 0 |
| 2 | 0x58c260 | 0x58c267 | 1 | 2 |
| 3 | 0x58c269 | 0x58c270 | 1 | 2 |
| 4 | 0x58c69c | 0x58c69f | 1 | 0 |
| 5 | 0x58c276 | 0x58c283 | 2 | 2 |
| 6 | 0x58c285 | 0x58c285 | 1 | 1 |
| 7 | 0x58c28a | 0x58c292 | 2 | 2 |
| 8 | 0x58c294 | 0x58c294 | 1 | 1 |
| 9 | 0x58c299 | 0x58c335 | 2 | 2 |
| 10 | 0x58c3e7 | 0x58c3ee | 1 | 2 |
| 11 | 0x58c3f0 | 0x58c3f0 | 1 | 1 |
| 12 | 0x58c3f7 | 0x58c43b | 2 | 2 |
| 13 | 0x58c4b0 | 0x58c4b7 | 1 | 2 |
| 14 | 0x58c5cb | 0x58c683 | 1 | 1 |
| 15 | 0x58c4bd | 0x58c5c6 | 1 | 1 |
| 16 | 0x58c43d | 0x58c4ab | 1 | 1 |
| 17 | 0x58c33b | 0x58c349 | 1 | 2 |
| 18 | 0x58c34b | 0x58c352 | 1 | 2 |
| 19 | 0x58c358 | 0x58c3e2 | 2 | 1 |
| 20 | 0x58c687 | 0x58c68f | 4 | 1 |
| 21 | 0x58c692 | 0x58c69f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar1` | local | 10 |
| `fVar2` | local | 2 |
| `fVar5` | local | 7 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7195e0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058c250["FUN_0058c250"]
    FUN_0058d490_caller["FUN_0058d490"]
    FUN_0058d490_caller --> FUN_0058c250
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058c250
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0058c250 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058c250 -->|"call"| FUN_007195c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058c250 -->|"call"| FUN_007170c0_callee
    FUN_007195e0_callee["FUN_007195e0"]
    FUN_0058c250 -->|"call"| FUN_007195e0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058c250 -->|"call"| FUN_00719610_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058c250 -->|"call"| FUN_007195b0_callee
    FUN_00719570_callee["FUN_00719570"]
    FUN_0058c250 -->|"call"| FUN_00719570_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058c250 -->|"call"| FUN_00719490_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058c250 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058c250 -->|"call"| FUN_00719430_callee
    FUN_00719570_callee["FUN_00719570"]
    FUN_0058c250 -->|"call"| FUN_00719570_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058c250 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058c250 -->|"call"| FUN_00719510_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0058c250 -->|"call"| FUN_007194e0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058c250 -->|"call"| FUN_00719380_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_0058c250 -->|"call"| FUN_007193a0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0058c250 -->|"call"| FUN_007194e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058d490` | `—` | `0x58d490` |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x58c269` | No | Yes | FUN_0156cf30 |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58c29d` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58c2b4` | No | No |  |
| `FUN_007195e0` | `—` | `0x7195e0` | `0x58c2bc` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58c2c3` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58c2ca` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58c2d1` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58c2d8` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58c2f8` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58c300` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58c307` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58c31e` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58c326` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58c374` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58c3a4` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58c42c` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58c45c` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58c4f1` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58c536` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58c603` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58c68a` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58c694` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58d563` | FUN_0058d490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fcf5` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbab040` | — | FUN_0058c250 | — | READ | Yes | Yes |
