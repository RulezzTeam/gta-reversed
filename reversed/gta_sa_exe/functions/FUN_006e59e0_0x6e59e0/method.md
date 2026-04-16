# Function: `FUN_006e59e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e59e0` |
| **Signature** | `undefined FUN_006e59e0(void)` |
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
    BB0["Block 0\n0x6e59e0\n0x6e59e7"]
    BB1["Block 1\n0x6e59e9\n0x6e59f2"]
    BB2["Block 2\n0x6e59fc\n0x6e5a03"]
    BB3["Block 3\n0x6e5a05\n0x6e5a0e"]
    BB4["Block 4\n0x6e5a18\n0x6e5a1f"]
    BB5["Block 5\n0x6e5a21\n0x6e5a2a"]
    BB6["Block 6\n0x6e5a34\n0x6e5a34"]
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
| 0 | 0x6e59e0 | 0x6e59e7 | 0 | 2 |
| 1 | 0x6e59e9 | 0x6e59f2 | 1 | 1 |
| 2 | 0x6e59fc | 0x6e5a03 | 2 | 2 |
| 3 | 0x6e5a05 | 0x6e5a0e | 1 | 1 |
| 4 | 0x6e5a18 | 0x6e5a1f | 2 | 2 |
| 5 | 0x6e5a21 | 0x6e5a2a | 1 | 1 |
| 6 | 0x6e5a34 | 0x6e5a34 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e59e0["FUN_006e59e0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006e59e0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006e59e0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006e59e0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006e59e0 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6e59ea` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6e5a06` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6e5a22` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca1b` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc228ac` | — | FUN_006e59e0 | — | READ | Yes | Yes |
