# Function: `FUN_012a71a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a71a0` |
| **Signature** | `undefined FUN_012a71a0(void)` |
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
    BB0["Block 0\n0x12a71a0\n0x12a71c0"]
    BB1["Block 1\n0x12a71d0\n0x12a71ea"]
    BB2["Block 2\n0x12a721a\n0x12a721d"]
    BB3["Block 3\n0x12a71ec\n0x12a7207"]
    BB4["Block 4\n0x12a7209\n0x12a7213"]
    BB5["Block 5\n0x12a71c2\n0x12a7218"]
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
| 0 | 0x12a71a0 | 0x12a71c0 | 0 | 1 |
| 1 | 0x12a71d0 | 0x12a71ea | 2 | 2 |
| 2 | 0x12a721a | 0x12a721d | 1 | 0 |
| 3 | 0x12a71ec | 0x12a7207 | 1 | 2 |
| 4 | 0x12a7209 | 0x12a7213 | 1 | 1 |
| 5 | 0x12a71c2 | 0x12a7218 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_10` | local | 12 |
| `iVar3` | local | 1 |
| `uStack_8` | local | 10 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6cc0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1097510, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0xe3c090, 8) |
| call_arg | callee: (ram, 0x12a7220, 8) |
| call_arg | callee: (ram, 0x12a7810, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a71a0["FUN_012a71a0"]
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_012a71a0
    FUN_012a6cc0_callee["FUN_012a6cc0"]
    FUN_012a71a0 -->|"call"| FUN_012a6cc0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a71a0 -->|"call"| FUN_011696c0_callee
    FUN_01097510_callee["FUN_01097510"]
    FUN_012a71a0 -->|"call"| FUN_01097510_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a71a0 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_012a71a0 -->|"call"| const_iterator__operator___callee
    FUN_00e3c090_callee["FUN_00e3c090"]
    FUN_012a71a0 -->|"call"| FUN_00e3c090_callee
    FUN_012a7220_callee["FUN_012a7220"]
    FUN_012a71a0 -->|"call"| FUN_012a7220_callee
    FUN_012a7810_callee["FUN_012a7810"]
    FUN_012a71a0 -->|"call"| FUN_012a7810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7040` | `—` | `0x12a7040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6cc0` | `—` | `0x12a6cc0` | `0x12a71ac` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a71bb` | No | No |  |
| `FUN_01097510` | `—` | `0x1097510` | `0x12a71cb` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a71d7` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x12a71e0` | No | No |  |
| `FUN_00e3c090` | `—` | `0xe3c090` | `0x12a71ef` | No | No |  |
| `FUN_012a7220` | `—` | `0x12a7220` | `0x12a71fb` | No | No |  |
| `FUN_012a7810` | `—` | `0x12a7810` | `0x12a7213` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a706e` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a707a` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
