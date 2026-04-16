# Function: `FUN_012aa260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa260` |
| **Signature** | `undefined FUN_012aa260(void)` |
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
    BB0["Block 0\n0x12aa260\n0x12aa2c3"]
    BB1["Block 1\n0x12aa2c9\n0x12aa2cc"]
    BB2["Block 2\n0x12aa2c5\n0x12aa2c7"]
    BB3["Block 3\n0x12aa2d1\n0x12aa2d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa260 | 0x12aa2c3 | 0 | 2 |
| 1 | 0x12aa2c9 | 0x12aa2cc | 1 | 1 |
| 2 | 0x12aa2c5 | 0x12aa2c7 | 1 | 1 |
| 3 | 0x12aa2d1 | 0x12aa2d4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 3 |
| `pcVar4` | local | 3 |
| `puVar2` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a9150, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa260["FUN_012aa260"]
    FUN_012aa110_caller["FUN_012aa110"]
    FUN_012aa110_caller --> FUN_012aa260
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_012aa260 -->|"call"| FUN_012432b0_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012aa260 -->|"call"| FUN_01021950_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012aa260 -->|"call"| FUN_011696c0_callee
    FUN_012a9150_callee["FUN_012a9150"]
    FUN_012aa260 -->|"call"| FUN_012a9150_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012aa260 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_012aa260 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012aa260 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa110` | `—` | `0x12aa110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x12aa26c` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12aa281` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12aa290` | No | No |  |
| `FUN_012a9150` | `—` | `0x12a9150` | `0x12aa29c` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12aa2b0` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x12aa2b9` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12aa2cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa1b2` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
