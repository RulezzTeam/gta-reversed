# Function: `thunk_FUN_011393f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11393e0` |
| **Signature** | `undefined thunk_FUN_011393f8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_011393f8` @ `0x11393f8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x11393e0\n0x11393ff"]
    BB1["Block 1\n0x1139401\n0x1139426"]
    BB2["Block 2\n0x1139428\n0x113946d"]
    BB3["Block 3\n0x1139473\n0x113947a"]
    BB4["Block 4\n0x113949c\n0x11394a2"]
    BB5["Block 5\n0x113947c\n0x1139494"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11393e0 | 0x11393ff | 0 | 2 |
| 1 | 0x1139401 | 0x1139426 | 1 | 2 |
| 2 | 0x1139428 | 0x113946d | 1 | 1 |
| 3 | 0x1139473 | 0x113947a | 3 | 2 |
| 4 | 0x113949c | 0x11394a2 | 1 | 0 |
| 5 | 0x113947c | 0x1139494 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `pcVar3` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x12a5b00, 8) |
| call_arg | callee: (ram, 0x141c5c0, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_011393f8["thunk_FUN_011393f8"]
    FUN_01137d10_caller["FUN_01137d10"]
    FUN_01137d10_caller --> thunk_FUN_011393f8
    None_callee[""]
    thunk_FUN_011393f8 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_011393f8 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_011393f8 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_011393f8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137d10` | `—` | `0x1137d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113941e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x113944a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x1139451` | No | No |  |
| `(ram, 0x141c5c0, 4)` | `—` | `(ram, 0x141c5c0, 4)` | `0x1139494` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137d41` | FUN_01137d10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x11393e7` | thunk_FUN_011393f8 | thunk_FUN_011393f8 | — | UNCONDITIONAL_JUMP | No | Yes |
