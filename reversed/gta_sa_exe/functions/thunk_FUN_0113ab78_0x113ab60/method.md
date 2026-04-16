# Function: `thunk_FUN_0113ab78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113ab60` |
| **Signature** | `undefined thunk_FUN_0113ab78(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0113ab78` @ `0x113ab78` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x113ab60\n0x113ab7f"]
    BB1["Block 1\n0x113ab81\n0x113aba6"]
    BB2["Block 2\n0x113aba8\n0x113abed"]
    BB3["Block 3\n0x113abf3\n0x113abfa"]
    BB4["Block 4\n0x113ac1c\n0x113ac22"]
    BB5["Block 5\n0x113abfc\n0x113ac14"]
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
| 0 | 0x113ab60 | 0x113ab7f | 0 | 2 |
| 1 | 0x113ab81 | 0x113aba6 | 1 | 2 |
| 2 | 0x113aba8 | 0x113abed | 1 | 1 |
| 3 | 0x113abf3 | 0x113abfa | 3 | 2 |
| 4 | 0x113ac1c | 0x113ac22 | 1 | 0 |
| 5 | 0x113abfc | 0x113ac14 | 1 | 0 |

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
| call_arg | callee: (ram, 0x141c698, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0113ab78["thunk_FUN_0113ab78"]
    FUN_01088cf0_caller["FUN_01088cf0"]
    FUN_01088cf0_caller --> thunk_FUN_0113ab78
    None_callee[""]
    thunk_FUN_0113ab78 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_0113ab78 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_0113ab78 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_0113ab78 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088cf0` | `—` | `0x1088cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113ab9e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x113abca` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x113abd1` | No | No |  |
| `(ram, 0x141c698, 4)` | `—` | `(ram, 0x141c698, 4)` | `0x113ac14` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088d31` | FUN_01088cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x113ab67` | thunk_FUN_0113ab78 | thunk_FUN_0113ab78 | — | UNCONDITIONAL_JUMP | No | Yes |
