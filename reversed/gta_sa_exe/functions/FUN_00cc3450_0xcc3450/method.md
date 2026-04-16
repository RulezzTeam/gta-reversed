# Function: `FUN_00cc3450`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3450` |
| **Signature** | `undefined FUN_00cc3450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3450\n0xcc3466"]
    BB1["Block 1\n0xcc3476\n0xcc3488"]
    BB2["Block 2\n0xcc3468\n0xcc3474"]
    BB3["Block 3\n0xcc348e\n0xcc349b"]
    BB4["Block 4\n0xcc349d\n0xcc34cd"]
    BB5["Block 5\n0xcc34d0\n0xcc34d7"]
    BB6["Block 6\n0xcc34d9\n0xcc34dd"]
    BB7["Block 7\n0xcc34df\n0xcc34e8"]
    BB8["Block 8\n0xcc34eb\n0xcc34f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3450 | 0xcc3466 | 0 | 2 |
| 1 | 0xcc3476 | 0xcc3488 | 1 | 1 |
| 2 | 0xcc3468 | 0xcc3474 | 1 | 1 |
| 3 | 0xcc348e | 0xcc349b | 2 | 2 |
| 4 | 0xcc349d | 0xcc34cd | 1 | 1 |
| 5 | 0xcc34d0 | 0xcc34d7 | 2 | 2 |
| 6 | 0xcc34d9 | 0xcc34dd | 1 | 2 |
| 7 | 0xcc34df | 0xcc34e8 | 1 | 1 |
| 8 | 0xcc34eb | 0xcc34f5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pFStack_410` | local | 3 |
| `pFStack_c` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c9b8, 8) |
| call_arg | callee: (ram, 0x115cad2, 8) |
| call_arg | callee: (ram, 0x115cd35, 8) |
| call_arg | callee: (ram, 0x115c668, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3450["FUN_00cc3450"]
    FUN_00cbf3a0_caller["FUN_00cbf3a0"]
    FUN_00cbf3a0_caller --> FUN_00cc3450
    FUN_00cbfbe0_caller["FUN_00cbfbe0"]
    FUN_00cbfbe0_caller --> FUN_00cc3450
    FUN_00cc0260_caller["FUN_00cc0260"]
    FUN_00cc0260_caller --> FUN_00cc3450
    FUN_00cc0610_caller["FUN_00cc0610"]
    FUN_00cc0610_caller --> FUN_00cc3450
    FUN_00cbfaf0_caller["FUN_00cbfaf0"]
    FUN_00cbfaf0_caller --> FUN_00cc3450
    FUN_00cbfc50_caller["FUN_00cbfc50"]
    FUN_00cbfc50_caller --> FUN_00cc3450
    FUN_00cbf7f0_caller["FUN_00cbf7f0"]
    FUN_00cbf7f0_caller --> FUN_00cc3450
    FUN_00cbfb70_caller["FUN_00cbfb70"]
    FUN_00cbfb70_caller --> FUN_00cc3450
    FUN_00cc00b0_caller["FUN_00cc00b0"]
    FUN_00cc00b0_caller --> FUN_00cc3450
    FUN_00cbf320_caller["FUN_00cbf320"]
    FUN_00cbf320_caller --> FUN_00cc3450
    FUN_00cbe630_caller["FUN_00cbe630"]
    FUN_00cbe630_caller --> FUN_00cc3450
    FUN_00cbf530_caller["FUN_00cbf530"]
    FUN_00cbf530_caller --> FUN_00cc3450
    FUN_00cbfce0_caller["FUN_00cbfce0"]
    FUN_00cbfce0_caller --> FUN_00cc3450
    FUN_00cbfe00_caller["FUN_00cbfe00"]
    FUN_00cbfe00_caller --> FUN_00cc3450
    FUN_00cbf860_caller["FUN_00cbf860"]
    FUN_00cbf860_caller --> FUN_00cc3450
    FUN_00cc0190_caller["FUN_00cc0190"]
    FUN_00cc0190_caller --> FUN_00cc3450
    FUN_00cbefd0_caller["FUN_00cbefd0"]
    FUN_00cbefd0_caller --> FUN_00cc3450
    FUN_0115c9b8_callee["FUN_0115c9b8"]
    FUN_00cc3450 -->|"call"| FUN_0115c9b8_callee
    _vsprintf_callee["_vsprintf"]
    FUN_00cc3450 -->|"call"| _vsprintf_callee
    _fprintf_callee["_fprintf"]
    FUN_00cc3450 -->|"call"| _fprintf_callee
    _fclose_callee["_fclose"]
    FUN_00cc3450 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf3a0` | `—` | `0xcbf3a0` |
| `FUN_00cbfbe0` | `—` | `0xcbfbe0` |
| `FUN_00cc0260` | `—` | `0xcc0260` |
| `FUN_00cc0610` | `—` | `0xcc0610` |
| `FUN_00cbfaf0` | `—` | `0xcbfaf0` |
| `FUN_00cbfc50` | `—` | `0xcbfc50` |
| `FUN_00cbf7f0` | `—` | `0xcbf7f0` |
| `FUN_00cbfb70` | `—` | `0xcbfb70` |
| `FUN_00cc00b0` | `—` | `0xcc00b0` |
| `FUN_00cbf320` | `—` | `0xcbf320` |
| `FUN_00cbe630` | `—` | `0xcbe630` |
| `FUN_00cbf530` | `—` | `0xcbf530` |
| `FUN_00cbfce0` | `—` | `0xcbfce0` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `FUN_00cbf860` | `—` | `0xcbf860` |
| `FUN_00cc0190` | `—` | `0xcc0190` |
| `FUN_00cbefd0` | `—` | `0xcbefd0` |
| `FUN_00cbfda0` | `—` | `0xcbfda0` |
| `FUN_00cc0370` | `—` | `0xcc0370` |
| `FUN_00cc0120` | `—` | `0xcc0120` |
| `FUN_00cbef20` | `—` | `0xcbef20` |
| `FUN_00cbf750` | `—` | `0xcbf750` |
| `FUN_00cbecc0` | `—` | `0xcbecc0` |
| `FUN_00cbf6d0` | `—` | `0xcbf6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115c9b8` | `—` | `0x115c9b8` | `0xcc3480` | No | No |  |
| `_vsprintf` | `—` | `0x115cad2` | `0xcc34ac` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0xcc34c8` | No | No |  |
| `_fclose` | `—` | `0x115c668` | `0xcc34e3` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe65c` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbec94` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbed75` | FUN_00cbecc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbee10` | FUN_00cbecc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbee38` | FUN_00cbecc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbef56` | FUN_00cbef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf01c` | FUN_00cbefd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf36c` | FUN_00cbf320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf4b6` | FUN_00cbf3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf5e5` | FUN_00cbf530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf680` | FUN_00cbf530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf6a8` | FUN_00cbf530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf720` | FUN_00cbf6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf7a7` | FUN_00cbf750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf836` | FUN_00cbf7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf994` | FUN_00cbf860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfb42` | FUN_00cbfaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfbb2` | FUN_00cbfb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfc26` | FUN_00cbfbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfcb0` | FUN_00cbfc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfd67` | FUN_00cbfce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfdca` | FUN_00cbfda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbff64` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbffc2` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc005d` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0085` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc00fc` | FUN_00cc00b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc016c` | FUN_00cc0120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc01e4` | FUN_00cc0190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0224` | FUN_00cc0190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc02e2` | FUN_00cc0260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0328` | FUN_00cc0260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc03b8` | FUN_00cc0370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0694` | FUN_00cc0610 | — | UNCONDITIONAL_CALL | Yes | Yes |
