# Function: `FUN_00556ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556ae0` |
| **Signature** | `undefined FUN_00556ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x556ae0\n0x556ae1"]
    BB1["Block 1\n0x556ae6\n0x556aee"]
    BB2["Block 2\n0x556af0\n0x556af2"]
    BB3["Block 3\n0x556af7\n0x556b03"]
    BB4["Block 4\n0x556b05\n0x556b06"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556ae0 | 0x556ae1 | 0 | 1 |
| 1 | 0x556ae6 | 0x556aee | 2 | 2 |
| 2 | 0x556af0 | 0x556af2 | 1 | 1 |
| 3 | 0x556af7 | 0x556b03 | 2 | 2 |
| 4 | 0x556b05 | 0x556b06 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556800, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556ae0["FUN_00556ae0"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00556ae0
    FUN_00556800_callee["FUN_00556800"]
    FUN_00556ae0 -->|"call"| FUN_00556800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556800` | `—` | `0x556800` | `0x556af2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e17a` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
