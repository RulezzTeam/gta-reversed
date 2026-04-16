# Function: `FUN_00cbee90`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbee90` |
| **Signature** | `undefined FUN_00cbee90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0xcbee90\n0xcbeee2"]
    BB1["Block 1\n0xcbeef4\n0xcbef0c"]
    BB2["Block 2\n0xcbeee4\n0xcbeef2"]
    BB3["Block 3\n0xcbef0f\n0xcbef12"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbee90 | 0xcbeee2 | 0 | 2 |
| 1 | 0xcbeef4 | 0xcbef0c | 1 | 1 |
| 2 | 0xcbeee4 | 0xcbeef2 | 1 | 1 |
| 3 | 0xcbef0f | 0xcbef12 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 2 |
| `uStack_10` | local | 7 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243980, 8) |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0xcc0960, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| call_arg | callee: (ram, 0x12446a0, 8) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbee90["FUN_00cbee90"]
    FUN_00cbf3a0_caller["FUN_00cbf3a0"]
    FUN_00cbf3a0_caller --> FUN_00cbee90
    FUN_00cbfbe0_caller["FUN_00cbfbe0"]
    FUN_00cbfbe0_caller --> FUN_00cbee90
    FUN_00cc0610_caller["FUN_00cc0610"]
    FUN_00cc0610_caller --> FUN_00cbee90
    FUN_00cbfaf0_caller["FUN_00cbfaf0"]
    FUN_00cbfaf0_caller --> FUN_00cbee90
    FUN_00cbf7f0_caller["FUN_00cbf7f0"]
    FUN_00cbf7f0_caller --> FUN_00cbee90
    FUN_00cbfb70_caller["FUN_00cbfb70"]
    FUN_00cbfb70_caller --> FUN_00cbee90
    FUN_00cc00b0_caller["FUN_00cc00b0"]
    FUN_00cc00b0_caller --> FUN_00cbee90
    FUN_00cbf530_caller["FUN_00cbf530"]
    FUN_00cbf530_caller --> FUN_00cbee90
    FUN_00cbfe00_caller["FUN_00cbfe00"]
    FUN_00cbfe00_caller --> FUN_00cbee90
    FUN_00cbf860_caller["FUN_00cbf860"]
    FUN_00cbf860_caller --> FUN_00cbee90
    FUN_00cbfda0_caller["FUN_00cbfda0"]
    FUN_00cbfda0_caller --> FUN_00cbee90
    FUN_00cc0370_caller["FUN_00cc0370"]
    FUN_00cc0370_caller --> FUN_00cbee90
    FUN_00cc0120_caller["FUN_00cc0120"]
    FUN_00cc0120_caller --> FUN_00cbee90
    FUN_00cbef20_caller["FUN_00cbef20"]
    FUN_00cbef20_caller --> FUN_00cbee90
    FUN_00cbf750_caller["FUN_00cbf750"]
    FUN_00cbf750_caller --> FUN_00cbee90
    FUN_00cbecc0_caller["FUN_00cbecc0"]
    FUN_00cbecc0_caller --> FUN_00cbee90
    FUN_01243980_callee["FUN_01243980"]
    FUN_00cbee90 -->|"call"| FUN_01243980_callee
    None_callee[""]
    FUN_00cbee90 --->|"indirect"| None_callee
    FUN_00cc0960_callee["FUN_00cc0960"]
    FUN_00cbee90 -->|"call"| FUN_00cc0960_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_00cbee90 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_00cbee90 -->|"call"| const_iterator__operator___callee
    None_callee[""]
    FUN_00cbee90 --->|"indirect"| None_callee
    FUN_012446a0_callee["FUN_012446a0"]
    FUN_00cbee90 -->|"call"| FUN_012446a0_callee
    None_callee[""]
    FUN_00cbee90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf3a0` | `—` | `0xcbf3a0` |
| `FUN_00cbfbe0` | `—` | `0xcbfbe0` |
| `FUN_00cc0610` | `—` | `0xcc0610` |
| `FUN_00cbfaf0` | `—` | `0xcbfaf0` |
| `FUN_00cbf7f0` | `—` | `0xcbf7f0` |
| `FUN_00cbfb70` | `—` | `0xcbfb70` |
| `FUN_00cc00b0` | `—` | `0xcc00b0` |
| `FUN_00cbf530` | `—` | `0xcbf530` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `FUN_00cbf860` | `—` | `0xcbf860` |
| `FUN_00cbfda0` | `—` | `0xcbfda0` |
| `FUN_00cc0370` | `—` | `0xcc0370` |
| `FUN_00cc0120` | `—` | `0xcc0120` |
| `FUN_00cbef20` | `—` | `0xcbef20` |
| `FUN_00cbf750` | `—` | `0xcbf750` |
| `FUN_00cbecc0` | `—` | `0xcbecc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243980` | `—` | `0x1243980` | `0xcbee99` | No | No |  |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbeea3` | Yes | No |  |
| `FUN_00cc0960` | `—` | `0xcc0960` | `0xcbeebc` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0xcbeecf` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0xcbeed8` | No | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbeee9` | Yes | No |  |
| `FUN_012446a0` | `—` | `0x12446a0` | `0xcbeef7` | No | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbef06` | Yes | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbed20` | FUN_00cbecc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbef2c` | FUN_00cbef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf3ae` | FUN_00cbf3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf590` | FUN_00cbf530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf778` | FUN_00cbf750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf818` | FUN_00cbf7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf86e` | FUN_00cbf860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfb24` | FUN_00cbfaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfb94` | FUN_00cbfb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfc08` | FUN_00cbfbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfdac` | FUN_00cbfda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfe73` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc00de` | FUN_00cc00b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc014e` | FUN_00cc0120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc039a` | FUN_00cc0370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0652` | FUN_00cc0610 | — | UNCONDITIONAL_CALL | Yes | Yes |
