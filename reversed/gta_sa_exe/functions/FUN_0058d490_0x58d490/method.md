# Function: `FUN_0058d490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58d490` |
| **Signature** | `undefined FUN_0058d490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x58d490\n0x58d4c0"]
    BB1["Block 1\n0x58d575\n0x58d575"]
    BB2["Block 2\n0x58d4c6\n0x58d4cd"]
    BB3["Block 3\n0x58d575\n0x58d575"]
    BB4["Block 4\n0x58d4d3\n0x58d4da"]
    BB5["Block 5\n0x58d575\n0x58d575"]
    BB6["Block 6\n0x58d4e0\n0x58d4ee"]
    BB7["Block 7\n0x58d4f0\n0x58d505"]
    BB8["Block 8\n0x58d507\n0x58d51c"]
    BB9["Block 9\n0x58d51e\n0x58d525"]
    BB10["Block 10\n0x58d527\n0x58d52e"]
    BB11["Block 11\n0x58d530\n0x58d537"]
    BB12["Block 12\n0x58d539\n0x58d540"]
    BB13["Block 13\n0x58d542\n0x58d542"]
    BB14["Block 14\n0x58d547\n0x58d54e"]
    BB15["Block 15\n0x58d550\n0x58d557"]
    BB16["Block 16\n0x58d55a\n0x58d561"]
    BB17["Block 17\n0x58d563\n0x58d563"]
    BB18["Block 18\n0x58d568\n0x58d575"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58d490 | 0x58d4c0 | 0 | 2 |
| 1 | 0x58d575 | 0x58d575 | 1 | 0 |
| 2 | 0x58d4c6 | 0x58d4cd | 1 | 2 |
| 3 | 0x58d575 | 0x58d575 | 1 | 0 |
| 4 | 0x58d4d3 | 0x58d4da | 1 | 2 |
| 5 | 0x58d575 | 0x58d575 | 1 | 0 |
| 6 | 0x58d4e0 | 0x58d4ee | 1 | 2 |
| 7 | 0x58d4f0 | 0x58d505 | 1 | 2 |
| 8 | 0x58d507 | 0x58d51c | 1 | 2 |
| 9 | 0x58d51e | 0x58d525 | 2 | 2 |
| 10 | 0x58d527 | 0x58d52e | 1 | 2 |
| 11 | 0x58d530 | 0x58d537 | 1 | 2 |
| 12 | 0x58d539 | 0x58d540 | 1 | 2 |
| 13 | 0x58d542 | 0x58d542 | 1 | 1 |
| 14 | 0x58d547 | 0x58d54e | 7 | 2 |
| 15 | 0x58d550 | 0x58d557 | 1 | 1 |
| 16 | 0x58d55a | 0x58d561 | 2 | 2 |
| 17 | 0x58d563 | 0x58d563 | 1 | 1 |
| 18 | 0x58d568 | 0x58d575 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x58aa50, 8) |
| call_arg | callee: (ram, 0x58c080, 8) |
| call_arg | callee: (ram, 0x58c250, 8) |
| call_arg | callee: (ram, 0x58d240, 8) |
| call_arg | callee: (ram, 0x58cc80, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058d490["FUN_0058d490"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_0058d490
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0058d490
    None_callee[""]
    FUN_0058d490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058d490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058d490 --->|"indirect"| None_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058d490 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058d490 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058d490 -->|"call"| FUN_0056e0d0_callee
    FUN_0058aa50_callee["FUN_0058aa50"]
    FUN_0058d490 -->|"call"| FUN_0058aa50_callee
    FUN_0058c080_callee["FUN_0058c080"]
    FUN_0058d490 -->|"call"| FUN_0058c080_callee
    FUN_0058c250_callee["FUN_0058c250"]
    FUN_0058d490 -->|"call"| FUN_0058c250_callee
    FUN_0058d240_callee["FUN_0058d240"]
    FUN_0058d490 -->|"call"| FUN_0058d240_callee
    FUN_0058cc80_callee["FUN_0058cc80"]
    FUN_0058d490 -->|"call"| FUN_0058cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58d499` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58d4a6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58d4b3` | Yes | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58d4e4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58d4f4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58d50b` | No | No |  |
| `FUN_0058aa50` | `—` | `0x58aa50` | `0x58d542` | No | No |  |
| `FUN_0058c080` | `—` | `0x58c080` | `0x58d552` | No | No |  |
| `FUN_0058c250` | `—` | `0x58c250` | `0x58d563` | No | No |  |
| `FUN_0058d240` | `—` | `0x58d240` | `0x58d568` | No | No |  |
| `FUN_0058cc80` | `—` | `0x58cc80` | `0x58d56f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eba2` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e83c` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0058d490 | — | READ | Yes | Yes |
