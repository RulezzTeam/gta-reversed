# Function: `FUN_005052b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5052b8` |
| **Signature** | `undefined FUN_005052b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5052b8\n0x5052c2"]
    BB1["Block 1\n0x5052c4\n0x5052c9"]
    BB2["Block 2\n0x5052ce\n0x5052d6"]
    BB3["Block 3\n0x5052e2\n0x5052e2"]
    BB4["Block 4\n0x5052d8\n0x5052dd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5052b8 | 0x5052c2 | 0 | 2 |
| 1 | 0x5052c4 | 0x5052c9 | 1 | 1 |
| 2 | 0x5052ce | 0x5052d6 | 2 | 2 |
| 3 | 0x5052e2 | 0x5052e2 | 1 | 0 |
| 4 | 0x5052d8 | 0x5052dd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f2960, 8) |
| call_arg | callee: (ram, 0x4f2960, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005052b8["FUN_005052b8"]
    thunk_FUN_005052b8_caller["thunk_FUN_005052b8"]
    thunk_FUN_005052b8_caller --> FUN_005052b8
    FUN_004f2960_callee["FUN_004f2960"]
    FUN_005052b8 -->|"call"| FUN_004f2960_callee
    FUN_004f2960_callee["FUN_004f2960"]
    FUN_005052b8 -->|"call"| FUN_004f2960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005052b8` | `—` | `0x4064bf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x5052c9` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x5052dd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4064c7` | thunk_FUN_005052b8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cc30c` | — | FUN_005052b8 | — | WRITE | Yes | Yes |
