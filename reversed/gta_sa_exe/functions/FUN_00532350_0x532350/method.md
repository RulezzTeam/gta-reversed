# Function: `FUN_00532350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532350` |
| **Signature** | `undefined FUN_00532350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x532350\n0x532398"]
    BB1["Block 1\n0x532398\n0x532398"]
    BB2["Block 2\n0x5323a0\n0x5323bc"]
    BB3["Block 3\n0x5323d6\n0x5323e0"]
    BB4["Block 4\n0x5323be\n0x5323cb"]
    BB5["Block 5\n0x5323cf\n0x5323cf"]
    BB6["Block 6\n0x5323cf\n0x5323cf"]
    BB7["Block 7\n0x5323d1\n0x5323d4"]
    BB8["Block 8\n0x5323ed\n0x532404"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532350 | 0x532398 | 0 | 1 |
| 1 | 0x532398 | 0x532398 | 3 | 2 |
| 2 | 0x5323a0 | 0x5323bc | 1 | 2 |
| 3 | 0x5323d6 | 0x5323e0 | 1 | 1 |
| 4 | 0x5323be | 0x5323cb | 1 | 1 |
| 5 | 0x5323cf | 0x5323cf | 2 | 2 |
| 6 | 0x5323cf | 0x5323cf | 1 | 1 |
| 7 | 0x5323d1 | 0x5323d4 | 1 | 1 |
| 8 | 0x5323ed | 0x532404 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 10 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_27` | local | 7 |
| `uStack_28` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821982, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532350["FUN_00532350"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_00532350
    FUN_004d5e80_caller["FUN_004d5e80"]
    FUN_004d5e80_caller --> FUN_00532350
    FUN_005b13f0_caller["FUN_005b13f0"]
    FUN_005b13f0_caller --> FUN_00532350
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00532350 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00532350 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00532350 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00532350 -->|"call"| FUN_00538950_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00532350 -->|"call"| FID_conflict__wprintf_callee
    _fclose_callee["_fclose"]
    FUN_00532350 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_004d5e80` | `—` | `0x4d5e80` |
| `FUN_005b13f0` | `—` | `0x5b13f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x532361` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x53237d` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x53238a` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5323ac` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x5323db` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5323f7` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6a01` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5ebe` | FUN_004d5e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1428` | FUN_005b13f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
