# Function: `FUN_01097380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097380` |
| **Signature** | `undefined FUN_01097380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1097380\n0x10973a7"]
    BB1["Block 1\n0x10973b7\n0x10973d1"]
    BB2["Block 2\n0x10973f9\n0x1097404"]
    BB3["Block 3\n0x10973d3\n0x10973e4"]
    BB4["Block 4\n0x10973e6\n0x10973f2"]
    BB5["Block 5\n0x10973a9\n0x10973f7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097380 | 0x10973a7 | 0 | 1 |
| 1 | 0x10973b7 | 0x10973d1 | 2 | 2 |
| 2 | 0x10973f9 | 0x1097404 | 1 | 0 |
| 3 | 0x10973d3 | 0x10973e4 | 1 | 2 |
| 4 | 0x10973e6 | 0x10973f2 | 1 | 1 |
| 5 | 0x10973a9 | 0x10973f7 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 1 |
| `uStack_8` | local | 10 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7750, 8) |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1097510, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0xe3c090, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x10974a0, 8) |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097380["FUN_01097380"]
    FUN_01097150_caller["FUN_01097150"]
    FUN_01097150_caller --> FUN_01097380
    FUN_012a7750_callee["FUN_012a7750"]
    FUN_01097380 -->|"call"| FUN_012a7750_callee
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01097380 -->|"call"| FUN_012432b0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01097380 -->|"call"| FUN_011696c0_callee
    FUN_01097510_callee["FUN_01097510"]
    FUN_01097380 -->|"call"| FUN_01097510_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_01097380 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01097380 -->|"call"| const_iterator__operator___callee
    FUN_00e3c090_callee["FUN_00e3c090"]
    FUN_01097380 -->|"call"| FUN_00e3c090_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01097380 -->|"call"| FUN_012a75d0_callee
    FUN_010974a0_callee["FUN_010974a0"]
    FUN_01097380 -->|"call"| FUN_010974a0_callee
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097380 -->|"call"| FUN_01137cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097150` | `—` | `0x1097150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x1097389` | No | No |  |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1097391` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x109739d` | No | No |  |
| `FUN_01097510` | `—` | `0x1097510` | `0x10973b2` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x10973be` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x10973c7` | No | No |  |
| `FUN_00e3c090` | `—` | `0xe3c090` | `0x10973d6` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x10973e9` | No | No |  |
| `FUN_010974a0` | `—` | `0x10974a0` | `0x10973f2` | No | No |  |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x10973fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097220` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097249` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109726f` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097295` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10972be` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
