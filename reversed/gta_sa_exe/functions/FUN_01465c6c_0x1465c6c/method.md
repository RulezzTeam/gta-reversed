# Function: `FUN_01465c6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1465c6c` |
| **Signature** | `undefined FUN_01465c6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1465c6c\n0x1465c79"]
    BB1["Block 1\n0x1465c7b\n0x1465c7f"]
    BB2["Block 2\n0x1465c85\n0x1465c89"]
    BB3["Block 3\n0x1465c8b\n0x1465c8f"]
    BB4["Block 4\n0x1465c95\n0x1465c99"]
    BB5["Block 5\n0x1465c9b\n0x1465c9f"]
    BB6["Block 6\n0x1465ca5\n0x1465caf"]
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
| 0 | 0x1465c6c | 0x1465c79 | 0 | 2 |
| 1 | 0x1465c7b | 0x1465c7f | 1 | 1 |
| 2 | 0x1465c85 | 0x1465c89 | 2 | 2 |
| 3 | 0x1465c8b | 0x1465c8f | 1 | 1 |
| 4 | 0x1465c95 | 0x1465c99 | 2 | 2 |
| 5 | 0x1465c9b | 0x1465c9f | 1 | 1 |
| 6 | 0x1465ca5 | 0x1465caf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7240774, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x74570c3c, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0x740d3c65, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01465c6c["FUN_01465c6c"]
    FUN_01465aac_caller["FUN_01465aac"]
    FUN_01465aac_caller --> FUN_01465c6c
    None_callee[""]
    FUN_01465c6c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465c6c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465c6c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465c6c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01465c6c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01465aac` | `—` | `0x1465aac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1465c6c` | Yes | No |  |
| `(const, 0x74570c3c, 4)` | `—` | `(const, 0x74570c3c, 4)` | `0x1465c7f` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x1465c8f` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x1465c9f` | Yes | No |  |
| `(const, 0x740d3c65, 4)` | `—` | `(const, 0x740d3c65, 4)` | `0x1465ca9` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1465c65` | FUN_01465aac | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41d064` | FUN_0041cfb0 | FUN_01465c6c | — | READ | Yes | Yes |
