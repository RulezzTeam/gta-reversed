# Function: `FUN_0040f700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f700` |
| **Signature** | `undefined FUN_0040f700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x40f700\n0x40f708"]
    BB1["Block 1\n0x40f70a\n0x40f70f"]
    BB2["Block 2\n0x40f73a\n0x40f73b"]
    BB3["Block 3\n0x40f711\n0x40f713"]
    BB4["Block 4\n0x40f729\n0x40f732"]
    BB5["Block 5\n0x40f715\n0x40f71f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f700 | 0x40f708 | 0 | 2 |
| 1 | 0x40f70a | 0x40f70f | 1 | 2 |
| 2 | 0x40f73a | 0x40f73b | 2 | 0 |
| 3 | 0x40f711 | 0x40f713 | 1 | 2 |
| 4 | 0x40f729 | 0x40f732 | 1 | 0 |
| 5 | 0x40f715 | 0x40f71f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x416400, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x40f070, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040f700["FUN_0040f700"]
    FUN_004c4c00_caller["FUN_004c4c00"]
    FUN_004c4c00_caller --> FUN_0040f700
    FUN_004c4c40_caller["FUN_004c4c40"]
    FUN_004c4c40_caller --> FUN_0040f700
    FUN_004c62f0_caller["FUN_004c62f0"]
    FUN_004c62f0_caller --> FUN_0040f700
    FUN_00566ee0_caller["FUN_00566ee0"]
    FUN_00566ee0_caller --> FUN_0040f700
    FUN_00566147_caller["FUN_00566147"]
    FUN_00566147_caller --> FUN_0040f700
    Unwind_0083cce8_caller["Unwind@0083cce8"]
    Unwind_0083cce8_caller --> FUN_0040f700
    Unwind_0083cd00_caller["Unwind@0083cd00"]
    Unwind_0083cd00_caller --> FUN_0040f700
    FUN_004c4d50_caller["FUN_004c4d50"]
    FUN_004c4d50_caller --> FUN_0040f700
    FUN_004c6c50_caller["FUN_004c6c50"]
    FUN_004c6c50_caller --> FUN_0040f700
    FUN_00416400_callee["FUN_00416400"]
    FUN_0040f700 -->|"call"| FUN_00416400_callee
    _free_callee["_free"]
    FUN_0040f700 -->|"call"| _free_callee
    thunk_FUN_0156fae0_callee["thunk_FUN_0156fae0"]
    FUN_0040f700 -->|"call"| thunk_FUN_0156fae0_callee
    _free_callee["_free"]
    FUN_0040f700 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4c00` | `—` | `0x4c4c00` |
| `FUN_004c4c40` | `—` | `0x4c4c40` |
| `FUN_004c62f0` | `—` | `0x4c62f0` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_00566147` | `—` | `0x566147` |
| `Unwind@0083cce8` | `—` | `0x83cce8` |
| `Unwind@0083cd00` | `—` | `0x83cd00` |
| `FUN_004c4d50` | `—` | `0x4c4d50` |
| `FUN_004c6c50` | `—` | `0x4c6c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00416400` | `—` | `0x416400` | `0x40f716` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x40f71f` | No | Yes | _free |
| `thunk_FUN_0156fae0` | `—` | `0x40f070` | `0x40f729` | No | Yes | FUN_0156fae0 |
| `_free` | `—` | `0x8214bd` | `0x40f732` | No | Yes | _free |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5674b3` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5674bc` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ccee` | Unwind@0083cce8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cd06` | Unwind@0083cd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5663af` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5663f5` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c54` | FUN_004c4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c03` | FUN_004c4c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d69` | FUN_004c4d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6325` | FUN_004c62f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6c62` | FUN_004c6c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853dc0` | — | — | DATA | No | Yes |
| `0x849490` | — | — | DATA | No | Yes |
| `0x856035` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856065` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856075` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856085` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856095` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8560a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8560b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8560c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8560d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8560e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8560f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856105` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8568f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856965` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856975` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856985` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856995` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856a55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856c35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856040` | — | — | DATA | No | Yes |
| `0x856a30` | — | — | DATA | No | Yes |
