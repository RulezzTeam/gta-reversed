# Function: `thunk_FUN_0113a9d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113a9c0` |
| **Signature** | `undefined thunk_FUN_0113a9d8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0113a9d8` @ `0x113a9d8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x113a9c0\n0x113a9df"]
    BB1["Block 1\n0x113a9e1\n0x113aa06"]
    BB2["Block 2\n0x113aa08\n0x113aa4d"]
    BB3["Block 3\n0x113aa53\n0x113aa5a"]
    BB4["Block 4\n0x113aa7c\n0x113aa82"]
    BB5["Block 5\n0x113aa5c\n0x113aa74"]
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
| 0 | 0x113a9c0 | 0x113a9df | 0 | 2 |
| 1 | 0x113a9e1 | 0x113aa06 | 1 | 2 |
| 2 | 0x113aa08 | 0x113aa4d | 1 | 1 |
| 3 | 0x113aa53 | 0x113aa5a | 3 | 2 |
| 4 | 0x113aa7c | 0x113aa82 | 1 | 0 |
| 5 | 0x113aa5c | 0x113aa74 | 1 | 0 |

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
| call_arg | callee: (ram, 0x141c67c, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0113a9d8["thunk_FUN_0113a9d8"]
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> thunk_FUN_0113a9d8
    None_callee[""]
    thunk_FUN_0113a9d8 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_0113a9d8 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_0113a9d8 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_0113a9d8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113a9fe` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x113aa2a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x113aa31` | No | No |  |
| `(ram, 0x141c67c, 4)` | `—` | `(ram, 0x141c67c, 4)` | `0x113aa74` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137e78` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113880b` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x113a9c7` | thunk_FUN_0113a9d8 | thunk_FUN_0113a9d8 | — | UNCONDITIONAL_JUMP | No | Yes |
