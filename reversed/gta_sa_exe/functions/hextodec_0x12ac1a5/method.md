# Function: `__hextodec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ac1a5` |
| **Signature** | `undefined __hextodec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __hextodec

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x12ac1a5\n0x12ac1af"]
    BB1["Block 1\n0x12ac1bd\n0x12ac1c6"]
    BB2["Block 2\n0x12ac1b1\n0x12ac1bb"]
    BB3["Block 3\n0x12ac1c9\n0x12ac1cb"]
    BB4["Block 4\n0x12ac1cd\n0x12ac1d0"]
    BB5["Block 5\n0x12ac1d3\n0x12ac1d6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ac1a5 | 0x12ac1af | 0 | 2 |
| 1 | 0x12ac1bd | 0x12ac1c6 | 1 | 1 |
| 2 | 0x12ac1b1 | 0x12ac1bb | 1 | 1 |
| 3 | 0x12ac1c9 | 0x12ac1cb | 2 | 2 |
| 4 | 0x12ac1cd | 0x12ac1d0 | 1 | 1 |
| 5 | 0x12ac1d3 | 0x12ac1d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1160a50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __hextodec["__hextodec"]
    __input_caller["__input"]
    __input_caller --> __hextodec
    __isctype_callee["__isctype"]
    __hextodec -->|"call"| __isctype_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__input` | `—` | `0x12ac1ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isctype` | `—` | `0x1160a50` | `0x12ac1b4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12acd30` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ace77` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14cafa4` | — | __hextodec | — | READ | Yes | Yes |
