# Function: `thunk_FUN_01566d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439af0` |
| **Signature** | `undefined thunk_FUN_01566d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566d70` @ `0x1566d70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x439af0\n0x1566d71"]
    BB1["Block 1\n0x1566d73\n0x1566d7c"]
    BB2["Block 2\n0x1566d7e\n0x1566d87"]
    BB3["Block 3\n0x1566d89\n0x1566d8f"]
    BB4["Block 4\n0x1566d92\n0x1566d99"]
    BB5["Block 5\n0x1566d9b\n0x1566d9c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439af0 | 0x1566d71 | 0 | 1 |
| 1 | 0x1566d73 | 0x1566d7c | 2 | 2 |
| 2 | 0x1566d7e | 0x1566d87 | 1 | 2 |
| 3 | 0x1566d89 | 0x1566d8f | 1 | 1 |
| 4 | 0x1566d92 | 0x1566d99 | 3 | 2 |
| 5 | 0x1566d9b | 0x1566d9c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x438480, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566d70["thunk_FUN_01566d70"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> thunk_FUN_01566d70
    FUN_00438480_callee["FUN_00438480"]
    thunk_FUN_01566d70 -->|"call"| FUN_00438480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00438480` | `—` | `0x438480` | `0x1566d8a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bfb8` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566d70` | FUN_01566d70 | thunk_FUN_01566d70 | — | UNCONDITIONAL_JUMP | No | Yes |
