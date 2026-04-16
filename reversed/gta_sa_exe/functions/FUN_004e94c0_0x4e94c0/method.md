# Function: `FUN_004e94c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e94c0` |
| **Signature** | `undefined FUN_004e94c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4e94c0\n0x4e94d9"]
    BB1["Block 1\n0x4e955e\n0x4e9560"]
    BB2["Block 2\n0x4e94e1\n0x4e94fe"]
    BB3["Block 3\n0x4e9500\n0x4e9506"]
    BB4["Block 4\n0x4e9508\n0x4e9520"]
    BB5["Block 5\n0x4e9522\n0x4e953a"]
    BB6["Block 6\n0x4e9540\n0x4e9548"]
    BB7["Block 7\n0x4e954a\n0x4e954a"]
    BB8["Block 8\n0x4e954c\n0x4e954e"]
    BB9["Block 9\n0x4e955e\n0x4e9560"]
    BB10["Block 10\n0x4e9550\n0x4e9552"]
    BB11["Block 11\n0x4e9554\n0x4e9558"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB2
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e94c0 | 0x4e94d9 | 0 | 2 |
| 1 | 0x4e955e | 0x4e9560 | 1 | 0 |
| 2 | 0x4e94e1 | 0x4e94fe | 3 | 2 |
| 3 | 0x4e9500 | 0x4e9506 | 1 | 2 |
| 4 | 0x4e9508 | 0x4e9520 | 1 | 2 |
| 5 | 0x4e9522 | 0x4e953a | 3 | 1 |
| 6 | 0x4e9540 | 0x4e9548 | 2 | 2 |
| 7 | 0x4e954a | 0x4e954a | 1 | 1 |
| 8 | 0x4e954c | 0x4e954e | 2 | 2 |
| 9 | 0x4e955e | 0x4e9560 | 1 | 0 |
| 10 | 0x4e9550 | 0x4e9552 | 1 | 2 |
| 11 | 0x4e9554 | 0x4e9558 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar7` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e94c0["FUN_004e94c0"]
    FUN_004ea675_caller["FUN_004ea675"]
    FUN_004ea675_caller --> FUN_004e94c0
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e94c0 -->|"call"| FUN_004d9c10_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e94c0 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea675` | `—` | `0x4ea675` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e94f1` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e950d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea87e` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
