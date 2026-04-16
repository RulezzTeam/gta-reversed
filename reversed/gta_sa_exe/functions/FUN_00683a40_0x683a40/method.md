# Function: `FUN_00683a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x683a40` |
| **Signature** | `undefined FUN_00683a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x683a40\n0x683a74"]
    BB1["Block 1\n0x683a76\n0x683a77"]
    BB2["Block 2\n0x683a7c\n0x683a81"]
    BB3["Block 3\n0x683a83\n0x683a94"]
    BB4["Block 4\n0x683a96\n0x683a96"]
    BB5["Block 5\n0x683a96\n0x683a96"]
    BB6["Block 6\n0x683a98\n0x683a9a"]
    BB7["Block 7\n0x683a9c\n0x683aa8"]
    BB8["Block 8\n0x683aab\n0x683aab"]
    BB9["Block 9\n0x683aaf\n0x683acd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x683a40 | 0x683a74 | 0 | 2 |
| 1 | 0x683a76 | 0x683a77 | 1 | 1 |
| 2 | 0x683a7c | 0x683a81 | 2 | 2 |
| 3 | 0x683a83 | 0x683a94 | 1 | 1 |
| 4 | 0x683a96 | 0x683a96 | 2 | 2 |
| 5 | 0x683a96 | 0x683a96 | 1 | 2 |
| 6 | 0x683a98 | 0x683a9a | 2 | 2 |
| 7 | 0x683a9c | 0x683aa8 | 1 | 1 |
| 8 | 0x683aab | 0x683aab | 2 | 1 |
| 9 | 0x683aaf | 0x683acd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 3 |
| `pcVar4` | local | 3 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 7 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00683a40["FUN_00683a40"]
    Unwind_00846980_caller["Unwind@00846980"]
    Unwind_00846980_caller --> FUN_00683a40
    FUN_00684320_caller["FUN_00684320"]
    FUN_00684320_caller --> FUN_00683a40
    FUN_00684f60_caller["FUN_00684f60"]
    FUN_00684f60_caller --> FUN_00683a40
    FUN_00684280_caller["FUN_00684280"]
    FUN_00684280_caller --> FUN_00683a40
    FUN_00684750_caller["FUN_00684750"]
    FUN_00684750_caller --> FUN_00683a40
    FUN_00684200_caller["FUN_00684200"]
    FUN_00684200_caller --> FUN_00683a40
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00683a40 -->|"call"| FUN_00571a00_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00683a40 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00683a40 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00683a40 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00846980` | `—` | `0x846980` |
| `FUN_00684320` | `—` | `0x684320` |
| `FUN_00684f60` | `—` | `0x684f60` |
| `FUN_00684280` | `—` | `0x684280` |
| `FUN_00684750` | `—` | `0x684750` |
| `FUN_00684200` | `—` | `0x684200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x683a77` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x683a9d` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x683aa3` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x683ab9` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684206` | FUN_00684200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684286` | FUN_00684280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846983` | Unwind@00846980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684368` | FUN_00684320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f63` | FUN_00684f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684756` | FUN_00684750 | — | UNCONDITIONAL_CALL | Yes | Yes |
