# Function: `FUN_00755fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x755fe0` |
| **Signature** | `undefined FUN_00755fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x755fe0\n0x755fea"]
    BB1["Block 1\n0x755fec\n0x755ffb"]
    BB2["Block 2\n0x756001\n0x75601a"]
    BB3["Block 3\n0x75601c\n0x75602c"]
    BB4["Block 4\n0x756032\n0x756045"]
    BB5["Block 5\n0x756047\n0x756057"]
    BB6["Block 6\n0x75605d\n0x75606a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x755fe0 | 0x755fea | 0 | 2 |
| 1 | 0x755fec | 0x755ffb | 1 | 1 |
| 2 | 0x756001 | 0x75601a | 2 | 2 |
| 3 | 0x75601c | 0x75602c | 1 | 1 |
| 4 | 0x756032 | 0x756045 | 2 | 2 |
| 5 | 0x756047 | 0x756057 | 1 | 1 |
| 6 | 0x75605d | 0x75606a | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00755fe0["FUN_00755fe0"]
    FUN_0074ec00_caller["FUN_0074ec00"]
    FUN_0074ec00_caller --> FUN_00755fe0
    None_callee[""]
    FUN_00755fe0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00755fe0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00755fe0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ec00` | `—` | `0x74ec00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x755ff2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x756023` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75604e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ec56` | FUN_0074ec00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc926c4` | — | FUN_00755fe0 | — | READ | Yes | Yes |
