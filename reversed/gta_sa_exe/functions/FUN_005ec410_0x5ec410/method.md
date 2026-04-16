# Function: `FUN_005ec410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec410` |
| **Signature** | `undefined FUN_005ec410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec410\n0x5ec446"]
    BB1["Block 1\n0x5ec448\n0x5ec449"]
    BB2["Block 2\n0x5ec44e\n0x5ec453"]
    BB3["Block 3\n0x5ec45e\n0x5ec46c"]
    BB4["Block 4\n0x5ec477\n0x5ec485"]
    BB5["Block 5\n0x5ec490\n0x5ec4a9"]
    BB6["Block 6\n0x5ec487\n0x5ec488"]
    BB7["Block 7\n0x5ec46e\n0x5ec46f"]
    BB8["Block 8\n0x5ec455\n0x5ec456"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec410 | 0x5ec446 | 0 | 2 |
| 1 | 0x5ec448 | 0x5ec449 | 1 | 1 |
| 2 | 0x5ec44e | 0x5ec453 | 2 | 2 |
| 3 | 0x5ec45e | 0x5ec46c | 1 | 2 |
| 4 | 0x5ec477 | 0x5ec485 | 1 | 2 |
| 5 | 0x5ec490 | 0x5ec4a9 | 1 | 0 |
| 6 | 0x5ec487 | 0x5ec488 | 1 | 0 |
| 7 | 0x5ec46e | 0x5ec46f | 1 | 0 |
| 8 | 0x5ec455 | 0x5ec456 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec410["FUN_005ec410"]
    FUN_005ec4b0_caller["FUN_005ec4b0"]
    FUN_005ec4b0_caller --> FUN_005ec410
    FUN_005ee600_caller["FUN_005ee600"]
    FUN_005ee600_caller --> FUN_005ec410
    FUN_005eea20_caller["FUN_005eea20"]
    FUN_005eea20_caller --> FUN_005ec410
    FUN_005eec90_caller["FUN_005eec90"]
    FUN_005eec90_caller --> FUN_005ec410
    FUN_005ee7b0_caller["FUN_005ee7b0"]
    FUN_005ee7b0_caller --> FUN_005ec410
    FUN_005ee530_caller["FUN_005ee530"]
    FUN_005ee530_caller --> FUN_005ec410
    FUN_005ee950_caller["FUN_005ee950"]
    FUN_005ee950_caller --> FUN_005ec410
    FUN_005eeaf0_caller["FUN_005eeaf0"]
    FUN_005eeaf0_caller --> FUN_005ec410
    FUN_005ee880_caller["FUN_005ee880"]
    FUN_005ee880_caller --> FUN_005ec410
    FUN_005ee6d0_caller["FUN_005ee6d0"]
    FUN_005ee6d0_caller --> FUN_005ec410
    FUN_005eebc0_caller["FUN_005eebc0"]
    FUN_005eebc0_caller --> FUN_005ec410
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005ec410 -->|"call"| FUN_00571a00_callee
    _free_callee["_free"]
    FUN_005ec410 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005ec410 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005ec410 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ec4b0` | `—` | `0x5ec4b0` |
| `FUN_005ee600` | `—` | `0x5ee600` |
| `FUN_005eea20` | `—` | `0x5eea20` |
| `FUN_005eec90` | `—` | `0x5eec90` |
| `FUN_005ee7b0` | `—` | `0x5ee7b0` |
| `FUN_005ee530` | `—` | `0x5ee530` |
| `FUN_005ee950` | `—` | `0x5ee950` |
| `FUN_005eeaf0` | `—` | `0x5eeaf0` |
| `FUN_005ee880` | `—` | `0x5ee880` |
| `FUN_005ee6d0` | `—` | `0x5ee6d0` |
| `FUN_005eebc0` | `—` | `0x5eebc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5ec449` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5ec456` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5ec46f` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5ec488` | No | Yes | _free |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ec4b4` | FUN_005ec4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee536` | FUN_005ee530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee606` | FUN_005ee600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee6d6` | FUN_005ee6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee7b6` | FUN_005ee7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee886` | FUN_005ee880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee956` | FUN_005ee950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eea26` | FUN_005eea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eeaf6` | FUN_005eeaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eebc6` | FUN_005eebc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eec96` | FUN_005eec90 | — | UNCONDITIONAL_CALL | Yes | Yes |
