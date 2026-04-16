# Function: `FUN_014c1d4a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1d4a` |
| **Signature** | `undefined FUN_014c1d4a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1d4a\n0x14c1d52"]
    BB1["Block 1\n0x14c1d57\n0x14c1d5b"]
    BB2["Block 2\n0x14c1d5d\n0x14c1d63"]
    BB3["Block 3\n0x14c1d65\n0x14c1d6b"]
    BB4["Block 4\n0x14c1d6d\n0x14c1d73"]
    BB5["Block 5\n0x14c1d75\n0x14c1d7b"]
    BB6["Block 6\n0x14c1d7d\n0x14c1d87"]
    BB7["Block 7\n0x14c1d88\n0x14c1d91"]
    BB8["Block 8\n0x14c1d93\n0x14c1db5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1d4a | 0x14c1d52 | 0 | 1 |
| 1 | 0x14c1d57 | 0x14c1d5b | 2 | 2 |
| 2 | 0x14c1d5d | 0x14c1d63 | 1 | 2 |
| 3 | 0x14c1d65 | 0x14c1d6b | 1 | 2 |
| 4 | 0x14c1d6d | 0x14c1d73 | 1 | 2 |
| 5 | 0x14c1d75 | 0x14c1d7b | 1 | 2 |
| 6 | 0x14c1d7d | 0x14c1d87 | 1 | 1 |
| 7 | 0x14c1d88 | 0x14c1d91 | 6 | 2 |
| 8 | 0x14c1d93 | 0x14c1db5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000083, 4) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (unique, 0x10000083, 4) |
| call_arg | callee: (unique, 0x10000083, 4) |
| call_arg | callee: (unique, 0x10000083, 4) |
| call_arg | callee: (unique, 0x10000083, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1d4a["FUN_014c1d4a"]
    FUN_014c119b_caller["FUN_014c119b"]
    FUN_014c119b_caller --> FUN_014c1d4a
    None_callee[""]
    FUN_014c1d4a --->|"indirect"| None_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1d4a -->|"call"| FUN_014c1f69_callee
    None_callee[""]
    FUN_014c1d4a --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1d4a --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1d4a --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1d4a --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c119b` | `—` | `0x14c119b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000083, 4)` | `—` | `(unique, 0x10000083, 4)` | `0x14c1d7e` | Yes | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c1d82` | No | No |  |
| `(unique, 0x10000083, 4)` | `—` | `(unique, 0x10000083, 4)` | `0x14c1d99` | Yes | No |  |
| `(unique, 0x10000083, 4)` | `—` | `(unique, 0x10000083, 4)` | `0x14c1da1` | Yes | No |  |
| `(unique, 0x10000083, 4)` | `—` | `(unique, 0x10000083, 4)` | `0x14c1da9` | Yes | No |  |
| `(unique, 0x10000083, 4)` | `—` | `(unique, 0x10000083, 4)` | `0x14c1db1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c119b` | FUN_014c119b | — | UNCONDITIONAL_CALL | Yes | Yes |
