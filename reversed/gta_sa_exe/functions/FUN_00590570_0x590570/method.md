# Function: `FUN_00590570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590570` |
| **Signature** | `undefined FUN_00590570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x590570\n0x590580"]
    BB1["Block 1\n0x590582\n0x5905a3"]
    BB2["Block 2\n0x5905a5\n0x5905ad"]
    BB3["Block 3\n0x5905af\n0x5905b2"]
    BB4["Block 4\n0x5905b4\n0x5905b4"]
    BB5["Block 5\n0x5905b9\n0x5905d0"]
    BB6["Block 6\n0x5905d3\n0x5905d3"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590570 | 0x590580 | 0 | 2 |
| 1 | 0x590582 | 0x5905a3 | 1 | 2 |
| 2 | 0x5905a5 | 0x5905ad | 1 | 2 |
| 3 | 0x5905af | 0x5905b2 | 1 | 2 |
| 4 | 0x5905b4 | 0x5905b4 | 2 | 1 |
| 5 | 0x5905b9 | 0x5905d0 | 3 | 1 |
| 6 | 0x5905d3 | 0x5905d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590570["FUN_00590570"]
    FUN_00590d00_caller["FUN_00590d00"]
    FUN_00590d00_caller --> FUN_00590570
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590570 -->|"call"| FUN_007ee190_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00590570 -->|"call"| FUN_00734750_callee
    None_callee[""]
    FUN_00590570 --->|"indirect"| None_callee
    FUN_0058ff60_callee["FUN_0058ff60"]
    FUN_00590570 -->|"call"| FUN_0058ff60_callee
    FUN_00590370_callee["FUN_00590370"]
    FUN_00590570 -->|"call"| FUN_00590370_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00590570 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_00590570 -->|"call"| thunk_FUN_00745240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590d00` | `—` | `0x590d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x590576` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x590582` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x590591` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x590597` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x5905b4` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x5905c0` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x5905cb` | No | Yes | FUN_00745240 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x590d9f` | FUN_00590d00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1703c` | — | FUN_00590570 | — | READ | Yes | Yes |
