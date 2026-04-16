# Function: `FUN_005483d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5483d0` |
| **Signature** | `undefined FUN_005483d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5483d0\n0x5483dd"]
    BB1["Block 1\n0x5483e3\n0x548409"]
    BB2["Block 2\n0x548410\n0x548410"]
    BB3["Block 3\n0x54840b\n0x54840e"]
    BB4["Block 4\n0x548413\n0x5484ab"]
    BB5["Block 5\n0x5484ae\n0x54854b"]
    BB6["Block 6\n0x54854d\n0x548554"]
    BB7["Block 7\n0x548556\n0x54855b"]
    BB8["Block 8\n0x54855d\n0x548561"]
    BB9["Block 9\n0x548563\n0x548576"]
    BB10["Block 10\n0x548578\n0x548592"]
    BB11["Block 11\n0x548594\n0x5485ae"]
    BB12["Block 12\n0x5485b0\n0x5485c7"]
    BB13["Block 13\n0x5485cc\n0x5485d2"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5483d0 | 0x5483dd | 0 | 2 |
| 1 | 0x5483e3 | 0x548409 | 1 | 2 |
| 2 | 0x548410 | 0x548410 | 1 | 1 |
| 3 | 0x54840b | 0x54840e | 1 | 1 |
| 4 | 0x548413 | 0x5484ab | 2 | 1 |
| 5 | 0x5484ae | 0x54854b | 2 | 2 |
| 6 | 0x54854d | 0x548554 | 1 | 2 |
| 7 | 0x548556 | 0x54855b | 1 | 2 |
| 8 | 0x54855d | 0x548561 | 1 | 2 |
| 9 | 0x548563 | 0x548576 | 1 | 2 |
| 10 | 0x548578 | 0x548592 | 1 | 2 |
| 11 | 0x548594 | 0x5485ae | 1 | 2 |
| 12 | 0x5485b0 | 0x5485c7 | 1 | 1 |
| 13 | 0x5485cc | 0x5485d2 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_24` | local | 10 |
| `fStack_28` | local | 10 |
| `fStack_2c` | local | 9 |
| `fVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 3 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 9 |
| `uStack_1c` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5454c0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005483d0["FUN_005483d0"]
    FUN_005485f8_caller["FUN_005485f8"]
    FUN_005485f8_caller --> FUN_005483d0
    FUN_005454c0_callee["FUN_005454c0"]
    FUN_005483d0 -->|"call"| FUN_005454c0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_005483d0 -->|"call"| FUN_00822130_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_005483d0 -->|"call"| FUN_00406da0_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_005483d0 -->|"call"| FUN_00406da0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_005483d0 -->|"call"| FUN_00822130_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_005483d0 -->|"call"| FUN_0040fef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005485f8` | `—` | `0x5485f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005454c0` | `—` | `0x5454c0` | `0x548492` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5484a3` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54857a` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x548596` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5485bc` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x5485c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54864a` | FUN_005485f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
