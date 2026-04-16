# Function: `FUN_00501270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501270` |
| **Signature** | `undefined FUN_00501270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x501270\n0x50127c"]
    BB1["Block 1\n0x50127e\n0x50129b"]
    BB2["Block 2\n0x501478\n0x50147a"]
    BB3["Block 3\n0x5012a1\n0x5012c1"]
    BB4["Block 4\n0x5012c3\n0x5012d1"]
    BB5["Block 5\n0x5012d3\n0x5012d7"]
    BB6["Block 6\n0x5012d9\n0x5012f0"]
    BB7["Block 7\n0x5012f6\n0x501318"]
    BB8["Block 8\n0x50131b\n0x501329"]
    BB9["Block 9\n0x50132f\n0x501337"]
    BB10["Block 10\n0x501465\n0x501466"]
    BB11["Block 11\n0x501468\n0x501475"]
    BB12["Block 12\n0x50133d\n0x501342"]
    BB13["Block 13\n0x501344\n0x501359"]
    BB14["Block 14\n0x50135b\n0x50136c"]
    BB15["Block 15\n0x501370\n0x501370"]
    BB16["Block 16\n0x5013d0\n0x5013dd"]
    BB17["Block 17\n0x5013df\n0x5013e9"]
    BB18["Block 18\n0x501378\n0x501384"]
    BB19["Block 19\n0x501386\n0x501386"]
    BB20["Block 20\n0x50138e\n0x50139d"]
    BB21["Block 21\n0x5013f1\n0x501462"]
    BB22["Block 22\n0x50139f\n0x5013a7"]
    BB23["Block 23\n0x5013ad\n0x5013cd"]
    BB24["Block 24\n0x501478\n0x50147a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501270 | 0x50127c | 0 | 2 |
| 1 | 0x50127e | 0x50129b | 1 | 2 |
| 2 | 0x501478 | 0x50147a | 1 | 0 |
| 3 | 0x5012a1 | 0x5012c1 | 2 | 2 |
| 4 | 0x5012c3 | 0x5012d1 | 1 | 2 |
| 5 | 0x5012d3 | 0x5012d7 | 1 | 2 |
| 6 | 0x5012d9 | 0x5012f0 | 1 | 2 |
| 7 | 0x5012f6 | 0x501318 | 3 | 0 |
| 8 | 0x50131b | 0x501329 | 1 | 2 |
| 9 | 0x50132f | 0x501337 | 1 | 2 |
| 10 | 0x501465 | 0x501466 | 2 | 1 |
| 11 | 0x501468 | 0x501475 | 2 | 2 |
| 12 | 0x50133d | 0x501342 | 1 | 2 |
| 13 | 0x501344 | 0x501359 | 1 | 2 |
| 14 | 0x50135b | 0x50136c | 1 | 2 |
| 15 | 0x501370 | 0x501370 | 2 | 1 |
| 16 | 0x5013d0 | 0x5013dd | 2 | 2 |
| 17 | 0x5013df | 0x5013e9 | 1 | 1 |
| 18 | 0x501378 | 0x501384 | 3 | 2 |
| 19 | 0x501386 | 0x501386 | 1 | 1 |
| 20 | 0x50138e | 0x50139d | 2 | 2 |
| 21 | 0x5013f1 | 0x501462 | 1 | 0 |
| 22 | 0x50139f | 0x5013a7 | 1 | 2 |
| 23 | 0x5013ad | 0x5013cd | 1 | 0 |
| 24 | 0x501478 | 0x50147a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 6 |
| `fVar5` | local | 2 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar2` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00501270["FUN_00501270"]
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_00501270
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00501270 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00501270 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00501270 -->|"call"| FUN_004f4d10_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_00501270 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_00501270 -->|"call"| FUN_004ef1c0_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_00501270 -->|"call"| FUN_004d9d90_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_00501270 -->|"call"| FUN_004d9e50_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_00501270 -->|"call"| thunk_FUN_00401f7e_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_00501270 -->|"call"| FUN_004f55c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x501288` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5012ba` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x501300` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x5013b1` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x5013bc` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x5013fd` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x50140b` | No | No |  |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x50145b` | No | Yes | FUN_00401f7e |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x50146b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501b50` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
