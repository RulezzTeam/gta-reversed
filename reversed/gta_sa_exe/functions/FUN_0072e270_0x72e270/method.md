# Function: `FUN_0072e270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e270` |
| **Signature** | `undefined FUN_0072e270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x72e270\n0x72e292"]
    BB1["Block 1\n0x72e294\n0x72e2ad"]
    BB2["Block 2\n0x72e2b7\n0x72e2c1"]
    BB3["Block 3\n0x72e2c3\n0x72e2cf"]
    BB4["Block 4\n0x72e2d1\n0x72e2e1"]
    BB5["Block 5\n0x72e2e4\n0x72e2e9"]
    BB6["Block 6\n0x72e30a\n0x72e31e"]
    BB7["Block 7\n0x72e332\n0x72e33f"]
    BB8["Block 8\n0x72e341\n0x72e35b"]
    BB9["Block 9\n0x72e320\n0x72e326"]
    BB10["Block 10\n0x72e329\n0x72e331"]
    BB11["Block 11\n0x72e2eb\n0x72e309"]
    BB12["Block 12\n0x72e2af\n0x72e2b6"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e270 | 0x72e292 | 0 | 2 |
| 1 | 0x72e294 | 0x72e2ad | 1 | 2 |
| 2 | 0x72e2b7 | 0x72e2c1 | 1 | 2 |
| 3 | 0x72e2c3 | 0x72e2cf | 1 | 2 |
| 4 | 0x72e2d1 | 0x72e2e1 | 1 | 1 |
| 5 | 0x72e2e4 | 0x72e2e9 | 2 | 2 |
| 6 | 0x72e30a | 0x72e31e | 1 | 2 |
| 7 | 0x72e332 | 0x72e33f | 1 | 2 |
| 8 | 0x72e341 | 0x72e35b | 1 | 0 |
| 9 | 0x72e320 | 0x72e326 | 2 | 1 |
| 10 | 0x72e329 | 0x72e331 | 2 | 0 |
| 11 | 0x72e2eb | 0x72e309 | 1 | 0 |
| 12 | 0x72e2af | 0x72e2b6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 1 |
| `iStack_18` | local | 1 |
| `iStack_c` | local | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `uStack_8` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x749c50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x749d40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74d190, 8) |
| call_arg | callee: (ram, 0x749d40, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e270["FUN_0072e270"]
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_0072e270
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_0072e270
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e270 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0072e270 -->|"call"| FUN_007ec9d0_callee
    FUN_00749c50_callee["FUN_00749c50"]
    FUN_0072e270 -->|"call"| FUN_00749c50_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_0072e270 -->|"call"| FUN_0074bf20_callee
    FUN_00749d40_callee["FUN_00749d40"]
    FUN_0072e270 -->|"call"| FUN_00749d40_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e270 -->|"call"| FUN_007ed2d0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_0072e270 -->|"call"| FUN_00749dc0_callee
    FUN_0074d190_callee["FUN_0074d190"]
    FUN_0072e270 -->|"call"| FUN_0074d190_callee
    FUN_00749d40_callee["FUN_00749d40"]
    FUN_0072e270 -->|"call"| FUN_00749d40_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_0072e270 -->|"call"| FUN_0074ccc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e288` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x72e29f` | No | No |  |
| `FUN_00749c50` | `—` | `0x749c50` | `0x72e2b8` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x72e2dc` | No | No |  |
| `FUN_00749d40` | `—` | `0x749d40` | `0x72e2f9` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e314` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x72e321` | No | No |  |
| `FUN_0074d190` | `—` | `0x74d190` | `0x72e333` | No | No |  |
| `FUN_00749d40` | `—` | `0x749d40` | `0x72e345` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x72e34b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e6b8` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4d1` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
