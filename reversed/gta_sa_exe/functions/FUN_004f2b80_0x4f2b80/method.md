# Function: `FUN_004f2b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2b80` |
| **Signature** | `undefined FUN_004f2b80(void)` |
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
    BB0["Block 0\n0x4f2b80\n0x4f2bb1"]
    BB1["Block 1\n0x4f2bb3\n0x4f2bbb"]
    BB2["Block 2\n0x4f2bbd\n0x4f2bc2"]
    BB3["Block 3\n0x4f2bc8\n0x4f2bd0"]
    BB4["Block 4\n0x4f2bd2\n0x4f2bd7"]
    BB5["Block 5\n0x4f2bdd\n0x4f2bdd"]
    BB6["Block 6\n0x4f2be4\n0x4f2c0a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2b80 | 0x4f2bb1 | 0 | 2 |
| 1 | 0x4f2bb3 | 0x4f2bbb | 1 | 2 |
| 2 | 0x4f2bbd | 0x4f2bc2 | 1 | 1 |
| 3 | 0x4f2bc8 | 0x4f2bd0 | 2 | 2 |
| 4 | 0x4f2bd2 | 0x4f2bd7 | 1 | 1 |
| 5 | 0x4f2bdd | 0x4f2bdd | 2 | 1 |
| 6 | 0x4f2be4 | 0x4f2c0a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2b80["FUN_004f2b80"]
    FUN_00506b27_caller["FUN_00506b27"]
    FUN_00506b27_caller --> FUN_004f2b80
    Unwind_0083c568_caller["Unwind@0083c568"]
    Unwind_0083c568_caller --> FUN_004f2b80
    Unwind_008486b8_caller["Unwind@008486b8"]
    Unwind_008486b8_caller --> FUN_004f2b80
    FUN_006d0a10_caller["FUN_006d0a10"]
    FUN_006d0a10_caller --> FUN_004f2b80
    FUN_005de927_caller["FUN_005de927"]
    FUN_005de927_caller --> FUN_004f2b80
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f2b80 -->|"call"| FUN_004ef850_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f2b80 -->|"call"| FUN_004ef850_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f2b80 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506b27` | `—` | `0x506b27` |
| `Unwind@0083c568` | `—` | `0x83c568` |
| `Unwind@008486b8` | `—` | `0x8486b8` |
| `FUN_006d0a10` | `—` | `0x6d0a10` |
| `FUN_005de927` | `—` | `0x5de927` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f2bbd` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f2bd2` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f2bf5` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506b51` | FUN_00506b27 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506b61` | FUN_00506b27 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de951` | FUN_005de927 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a55` | FUN_006d0a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c571` | Unwind@0083c568 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8486c1` | Unwind@008486b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856385` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856395` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
