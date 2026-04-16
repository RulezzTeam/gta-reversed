# Function: `FUN_005efe20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efe20` |
| **Signature** | `undefined FUN_005efe20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5efe20\n0x5efe2a"]
    BB1["Block 1\n0x5efe2c\n0x5efe30"]
    BB2["Block 2\n0x5efe33\n0x5efe42"]
    BB3["Block 3\n0x5efe48\n0x5efe57"]
    BB4["Block 4\n0x5eff09\n0x5eff1c"]
    BB5["Block 5\n0x5efef3\n0x5eff06"]
    BB6["Block 6\n0x5efee0\n0x5efef0"]
    BB7["Block 7\n0x5efecd\n0x5efedd"]
    BB8["Block 8\n0x5efeba\n0x5efeca"]
    BB9["Block 9\n0x5efea7\n0x5efeb7"]
    BB10["Block 10\n0x5efe94\n0x5efea4"]
    BB11["Block 11\n0x5efe81\n0x5efe91"]
    BB12["Block 12\n0x5efe5e\n0x5efe6b"]
    BB13["Block 13\n0x5efe6e\n0x5efe7e"]
    BB14["Block 14\n0x5eff1f\n0x5eff24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efe20 | 0x5efe2a | 0 | 2 |
| 1 | 0x5efe2c | 0x5efe30 | 1 | 0 |
| 2 | 0x5efe33 | 0x5efe42 | 1 | 2 |
| 3 | 0x5efe48 | 0x5efe57 | 1 | 11 |
| 4 | 0x5eff09 | 0x5eff1c | 1 | 0 |
| 5 | 0x5efef3 | 0x5eff06 | 1 | 0 |
| 6 | 0x5efee0 | 0x5efef0 | 1 | 0 |
| 7 | 0x5efecd | 0x5efedd | 1 | 0 |
| 8 | 0x5efeba | 0x5efeca | 1 | 0 |
| 9 | 0x5efea7 | 0x5efeb7 | 1 | 0 |
| 10 | 0x5efe94 | 0x5efea4 | 1 | 0 |
| 11 | 0x5efe81 | 0x5efe91 | 1 | 0 |
| 12 | 0x5efe5e | 0x5efe6b | 1 | 0 |
| 13 | 0x5efe6e | 0x5efe7e | 1 | 0 |
| 14 | 0x5eff1f | 0x5eff24 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ebcb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005efe20["FUN_005efe20"]
    FUN_0066b6c0_caller["FUN_0066b6c0"]
    FUN_0066b6c0_caller --> FUN_005efe20
    FUN_005ebcb0_callee["FUN_005ebcb0"]
    FUN_005efe20 -->|"call"| FUN_005ebcb0_callee
    None_callee[""]
    FUN_005efe20 --->|"indirect"| None_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
    FUN_005ef920_callee["FUN_005ef920"]
    FUN_005efe20 -->|"call"| FUN_005ef920_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066b6c0` | `—` | `0x66b6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ebcb0` | `—` | `0x5ebcb0` | `0x5efe3b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5efe4c` | Yes | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efe63` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efe76` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efe89` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efe9c` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efeaf` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efec2` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efed5` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efee8` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5efefe` | No | No |  |
| `FUN_005ef920` | `—` | `0x5ef920` | `0x5eff14` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66b6d4` | FUN_0066b6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
