# Function: `FUN_005ca2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca2a0` |
| **Signature** | `undefined FUN_005ca2a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca2a0\n0x5ca2aa"]
    BB1["Block 1\n0x5ca2ac\n0x5ca2af"]
    BB2["Block 2\n0x5ca2b1\n0x5ca2c4"]
    BB3["Block 3\n0x5ca2c7\n0x5ca2ce"]
    BB4["Block 4\n0x5ca2d0\n0x5ca2e9"]
    BB5["Block 5\n0x5ca2ec\n0x5ca2f6"]
    BB6["Block 6\n0x5ca2f8\n0x5ca313"]
    BB7["Block 7\n0x5ca316\n0x5ca336"]
    BB8["Block 8\n0x5ca338\n0x5ca33b"]
    BB9["Block 9\n0x5ca340\n0x5ca345"]
    BB10["Block 10\n0x5ca347\n0x5ca34a"]
    BB11["Block 11\n0x5ca34c\n0x5ca350"]
    BB12["Block 12\n0x5ca352\n0x5ca355"]
    BB13["Block 13\n0x5ca357\n0x5ca365"]
    BB14["Block 14\n0x5ca368\n0x5ca373"]
    BB15["Block 15\n0x5ca375\n0x5ca375"]
    BB16["Block 16\n0x5ca377\n0x5ca387"]
    BB17["Block 17\n0x5ca389\n0x5ca389"]
    BB18["Block 18\n0x5ca38b\n0x5ca39a"]
    BB19["Block 19\n0x5ca39c\n0x5ca3b3"]
    BB20["Block 20\n0x5ca3b9\n0x5ca3bc"]
    BB21["Block 21\n0x5ca3c0\n0x5ca43f"]
    BB22["Block 22\n0x5ca445\n0x5ca46e"]
    BB23["Block 23\n0x5ca470\n0x5ca478"]
    BB24["Block 24\n0x5ca485\n0x5ca48f"]
    BB25["Block 25\n0x5ca47a\n0x5ca484"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca2a0 | 0x5ca2aa | 0 | 2 |
| 1 | 0x5ca2ac | 0x5ca2af | 1 | 2 |
| 2 | 0x5ca2b1 | 0x5ca2c4 | 2 | 1 |
| 3 | 0x5ca2c7 | 0x5ca2ce | 2 | 2 |
| 4 | 0x5ca2d0 | 0x5ca2e9 | 1 | 1 |
| 5 | 0x5ca2ec | 0x5ca2f6 | 2 | 2 |
| 6 | 0x5ca2f8 | 0x5ca313 | 1 | 1 |
| 7 | 0x5ca316 | 0x5ca336 | 2 | 2 |
| 8 | 0x5ca338 | 0x5ca33b | 1 | 1 |
| 9 | 0x5ca340 | 0x5ca345 | 2 | 2 |
| 10 | 0x5ca347 | 0x5ca34a | 1 | 2 |
| 11 | 0x5ca34c | 0x5ca350 | 1 | 2 |
| 12 | 0x5ca352 | 0x5ca355 | 1 | 2 |
| 13 | 0x5ca357 | 0x5ca365 | 4 | 1 |
| 14 | 0x5ca368 | 0x5ca373 | 2 | 2 |
| 15 | 0x5ca375 | 0x5ca375 | 1 | 1 |
| 16 | 0x5ca377 | 0x5ca387 | 2 | 2 |
| 17 | 0x5ca389 | 0x5ca389 | 1 | 1 |
| 18 | 0x5ca38b | 0x5ca39a | 2 | 2 |
| 19 | 0x5ca39c | 0x5ca3b3 | 2 | 2 |
| 20 | 0x5ca3b9 | 0x5ca3bc | 1 | 1 |
| 21 | 0x5ca3c0 | 0x5ca43f | 2 | 2 |
| 22 | 0x5ca445 | 0x5ca46e | 2 | 2 |
| 23 | 0x5ca470 | 0x5ca478 | 1 | 2 |
| 24 | 0x5ca485 | 0x5ca48f | 2 | 0 |
| 25 | 0x5ca47a | 0x5ca484 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar3` | local | 7 |
| `piVar4` | local | 3 |
| `puVar5` | local | 3 |
| `uVar2` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001f7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ca2a0["FUN_005ca2a0"]
    FUN_005ca720_caller["FUN_005ca720"]
    FUN_005ca720_caller --> FUN_005ca2a0
    None_callee[""]
    FUN_005ca2a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ca2a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ca2a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ca2a0 --->|"indirect"| None_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005ca2a0 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005ca2a0 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005ca2a0 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005ca2a0 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005ca2a0 -->|"call"| FUN_005cf890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ca720` | `—` | `0x5ca720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca2c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca2e7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca311` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca363` | Yes | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5ca3d9` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5ca3f2` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5ca409` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5ca420` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5ca453` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca79e` | FUN_005ca720 | — | UNCONDITIONAL_CALL | Yes | Yes |
