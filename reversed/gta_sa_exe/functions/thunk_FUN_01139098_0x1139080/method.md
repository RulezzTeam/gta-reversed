# Function: `thunk_FUN_01139098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1139080` |
| **Signature** | `undefined thunk_FUN_01139098(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01139098` @ `0x1139098` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1139080\n0x113909f"]
    BB1["Block 1\n0x11390a1\n0x11390c6"]
    BB2["Block 2\n0x11390c8\n0x113910d"]
    BB3["Block 3\n0x1139113\n0x113911a"]
    BB4["Block 4\n0x113913c\n0x1139142"]
    BB5["Block 5\n0x113911c\n0x1139134"]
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
| 0 | 0x1139080 | 0x113909f | 0 | 2 |
| 1 | 0x11390a1 | 0x11390c6 | 1 | 2 |
| 2 | 0x11390c8 | 0x113910d | 1 | 1 |
| 3 | 0x1139113 | 0x113911a | 3 | 2 |
| 4 | 0x113913c | 0x1139142 | 1 | 0 |
| 5 | 0x113911c | 0x1139134 | 1 | 0 |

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
| call_arg | callee: (ram, 0x141c594, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01139098["thunk_FUN_01139098"]
    FUN_00d58370_caller["FUN_00d58370"]
    FUN_00d58370_caller --> thunk_FUN_01139098
    None_callee[""]
    thunk_FUN_01139098 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01139098 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_01139098 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_01139098 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d58370` | `—` | `0xd58370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x11390be` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x11390ea` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x11390f1` | No | No |  |
| `(ram, 0x141c594, 4)` | `—` | `(ram, 0x141c594, 4)` | `0x1139134` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd58392` | FUN_00d58370 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1139087` | thunk_FUN_01139098 | thunk_FUN_01139098 | — | UNCONDITIONAL_JUMP | No | Yes |
