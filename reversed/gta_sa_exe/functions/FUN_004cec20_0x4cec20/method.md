# Function: `FUN_004cec20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cec20` |
| **Signature** | `undefined FUN_004cec20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4cec20\n0x4cec2d"]
    BB1["Block 1\n0x4cec3c\n0x4cec68"]
    BB2["Block 2\n0x4cec6a\n0x4cec6e"]
    BB3["Block 3\n0x4cec70\n0x4cec81"]
    BB4["Block 4\n0x4cec93\n0x4cec9b"]
    BB5["Block 5\n0x4cec83\n0x4cec91"]
    BB6["Block 6\n0x4ceca0\n0x4ceca5"]
    BB7["Block 7\n0x4ceca7\n0x4cecac"]
    BB8["Block 8\n0x4cecae\n0x4cecc7"]
    BB9["Block 9\n0x4cecca\n0x4cece4"]
    BB10["Block 10\n0x4cece6\n0x4ceceb"]
    BB11["Block 11\n0x4cec2f\n0x4cec39"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cec20 | 0x4cec2d | 0 | 2 |
| 1 | 0x4cec3c | 0x4cec68 | 1 | 2 |
| 2 | 0x4cec6a | 0x4cec6e | 1 | 1 |
| 3 | 0x4cec70 | 0x4cec81 | 2 | 2 |
| 4 | 0x4cec93 | 0x4cec9b | 1 | 1 |
| 5 | 0x4cec83 | 0x4cec91 | 1 | 1 |
| 6 | 0x4ceca0 | 0x4ceca5 | 2 | 2 |
| 7 | 0x4ceca7 | 0x4cecac | 1 | 2 |
| 8 | 0x4cecae | 0x4cecc7 | 1 | 1 |
| 9 | 0x4cecca | 0x4cece4 | 3 | 2 |
| 10 | 0x4cece6 | 0x4ceceb | 2 | 0 |
| 11 | 0x4cec2f | 0x4cec39 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `psVar5` | local | 1 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ce960, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6400, 8) |
| call_arg | callee: (ram, 0x4d6370, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cec20["FUN_004cec20"]
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_004cec20
    FUN_004ce6e0_caller["FUN_004ce6e0"]
    FUN_004ce6e0_caller --> FUN_004cec20
    FUN_004cdfb0_caller["FUN_004cdfb0"]
    FUN_004cdfb0_caller --> FUN_004cec20
    FUN_004cef60_caller["FUN_004cef60"]
    FUN_004cef60_caller --> FUN_004cec20
    FUN_004ce220_caller["FUN_004ce220"]
    FUN_004ce220_caller --> FUN_004cec20
    FUN_004ce960_callee["FUN_004ce960"]
    FUN_004cec20 -->|"call"| FUN_004ce960_callee
    FUN_004d6400_callee["FUN_004d6400"]
    FUN_004cec20 -->|"call"| FUN_004d6400_callee
    FUN_004d6370_callee["FUN_004d6370"]
    FUN_004cec20 -->|"call"| FUN_004d6370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_004ce6e0` | `—` | `0x4ce6e0` |
| `FUN_004cdfb0` | `—` | `0x4cdfb0` |
| `FUN_004cef60` | `—` | `0x4cef60` |
| `FUN_004ce220` | `—` | `0x4ce220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce960` | `—` | `0x4ce960` | `0x4cec54` | No | No |  |
| `FUN_004d6400` | `—` | `0x4d6400` | `0x4cec8c` | No | No |  |
| `FUN_004d6370` | `—` | `0x4d6370` | `0x4cec9b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce7a7` | FUN_004ce6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdfd7` | FUN_004cdfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cef89` | FUN_004cef60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce520` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce314` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
