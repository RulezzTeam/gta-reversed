# Function: `FUN_014c1b95`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1b95` |
| **Signature** | `undefined FUN_014c1b95(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1b95\n0x14c1b9d"]
    BB1["Block 1\n0x14c1b9f\n0x14c1ba1"]
    BB2["Block 2\n0x14c1ba3\n0x14c1baa"]
    BB3["Block 3\n0x14c1bac\n0x14c1bbe"]
    BB4["Block 4\n0x14c1bc0\n0x14c1bc0"]
    BB5["Block 5\n0x14c1bc2\n0x14c1bcc"]
    BB6["Block 6\n0x14c1bcd\n0x14c1bcd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1b95 | 0x14c1b9d | 0 | 2 |
| 1 | 0x14c1b9f | 0x14c1ba1 | 1 | 2 |
| 2 | 0x14c1ba3 | 0x14c1baa | 1 | 2 |
| 3 | 0x14c1bac | 0x14c1bbe | 2 | 2 |
| 4 | 0x14c1bc0 | 0x14c1bc0 | 1 | 1 |
| 5 | 0x14c1bc2 | 0x14c1bcc | 2 | 1 |
| 6 | 0x14c1bcd | 0x14c1bcd | 3 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1bce, 8) |
| call_arg | callee: (ram, 0x10009bc8, 4) |
| call_arg | callee: (ram, 0x14c1bce, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1b95["FUN_014c1b95"]
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> FUN_014c1b95
    FUN_014c1bce_callee["FUN_014c1bce"]
    FUN_014c1b95 -->|"call"| FUN_014c1bce_callee
    None_callee[""]
    FUN_014c1b95 --->|"indirect"| None_callee
    FUN_014c1bce_callee["FUN_014c1bce"]
    FUN_014c1b95 -->|"call"| FUN_014c1bce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__amsg_exit` | `—` | `0x14c0ff6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1bce` | `—` | `0x14c1bce` | `0x14c1bb1` | No | No |  |
| `(ram, 0x10009bc8, 4)` | `—` | `(ram, 0x10009bc8, 4)` | `0x14c1bc0` | Yes | No |  |
| `FUN_014c1bce` | `—` | `0x14c1bce` | `0x14c1bc7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c100d` | __amsg_exit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10009a74` | — | FUN_014c1b95 | — | READ | Yes | Yes |
