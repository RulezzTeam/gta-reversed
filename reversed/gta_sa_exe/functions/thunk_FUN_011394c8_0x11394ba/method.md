# Function: `thunk_FUN_011394c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11394ba` |
| **Signature** | `undefined thunk_FUN_011394c8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_011394c8` @ `0x11394c8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x11394ba\n0x11394cf"]
    BB1["Block 1\n0x11394d1\n0x11394f6"]
    BB2["Block 2\n0x11394f8\n0x113953d"]
    BB3["Block 3\n0x1139543\n0x113954a"]
    BB4["Block 4\n0x113956c\n0x1139572"]
    BB5["Block 5\n0x113954c\n0x1139564"]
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
| 0 | 0x11394ba | 0x11394cf | 0 | 2 |
| 1 | 0x11394d1 | 0x11394f6 | 1 | 2 |
| 2 | 0x11394f8 | 0x113953d | 1 | 1 |
| 3 | 0x1139543 | 0x113954a | 3 | 2 |
| 4 | 0x113956c | 0x1139572 | 1 | 0 |
| 5 | 0x113954c | 0x1139564 | 1 | 0 |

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
| call_arg | callee: (ram, 0x141c5c4, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_011394c8["thunk_FUN_011394c8"]
    None_callee[""]
    thunk_FUN_011394c8 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_011394c8 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_011394c8 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_011394c8 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x11394ee` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x113951a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x1139521` | No | No |  |
| `(ram, 0x141c5c4, 4)` | `—` | `(ram, 0x141c5c4, 4)` | `0x1139564` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11394b4` | thunk_FUN_011394c8 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x11394c2` | thunk_FUN_011394c8 | thunk_FUN_011394c8 | — | UNCONDITIONAL_JUMP | No | Yes |
