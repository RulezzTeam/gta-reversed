# Function: `FUN_00651210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651210` |
| **Signature** | `undefined FUN_00651210(void)` |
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
    BB0["Block 0\n0x651210\n0x651239"]
    BB1["Block 1\n0x65123f\n0x651289"]
    BB2["Block 2\n0x651290\n0x651290"]
    BB3["Block 3\n0x65128b\n0x65128e"]
    BB4["Block 4\n0x651293\n0x6512f5"]
    BB5["Block 5\n0x6512f7\n0x6512f9"]
    BB6["Block 6\n0x651300\n0x651340"]
    BB7["Block 7\n0x651342\n0x65134b"]
    BB8["Block 8\n0x65134d\n0x651363"]
    BB9["Block 9\n0x651382\n0x651382"]
    BB10["Block 10\n0x651387\n0x65139e"]
    BB11["Block 11\n0x651365\n0x651381"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651210 | 0x651239 | 0 | 2 |
| 1 | 0x65123f | 0x651289 | 1 | 2 |
| 2 | 0x651290 | 0x651290 | 1 | 1 |
| 3 | 0x65128b | 0x65128e | 1 | 1 |
| 4 | 0x651293 | 0x6512f5 | 2 | 2 |
| 5 | 0x6512f7 | 0x6512f9 | 1 | 1 |
| 6 | 0x651300 | 0x651340 | 2 | 2 |
| 7 | 0x651342 | 0x65134b | 1 | 2 |
| 8 | 0x65134d | 0x651363 | 3 | 2 |
| 9 | 0x651382 | 0x651382 | 1 | 1 |
| 10 | 0x651387 | 0x65139e | 2 | 0 |
| 11 | 0x651365 | 0x651381 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar1` | local | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 11 |
| `uStack_10` | local | 9 |
| `uStack_14` | local | 9 |
| `uStack_4` | local | 11 |
| `uStack_6c` | local | 3 |
| `uStack_7c` | local | 10 |
| `uStack_80` | local | 10 |
| `uStack_84` | local | 10 |
| `uStack_88` | local | 10 |
| `uStack_98` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x417470, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00651210["FUN_00651210"]
    FUN_00652900_caller["FUN_00652900"]
    FUN_00652900_caller --> FUN_00651210
    FUN_00535300_callee["FUN_00535300"]
    FUN_00651210 -->|"call"| FUN_00535300_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00651210 -->|"call"| FUN_0059b920_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_00651210 -->|"call"| FUN_0059c670_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_00651210 -->|"call"| FUN_0059c670_callee
    FUN_00417470_callee["FUN_00417470"]
    FUN_00651210 -->|"call"| FUN_00417470_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00651210 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00651210 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00652900` | `—` | `0x652900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x651243` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x651275` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x65129d` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x6512b3` | No | No |  |
| `FUN_00417470` | `—` | `0x417470` | `0x651336` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x651365` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x651382` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x652b6a` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b8f` | FUN_00652900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a965` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d4c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d52c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d597` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d5dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d682` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00651210 | — | READ | Yes | Yes |
