# Function: `FUN_00717c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717c50` |
| **Signature** | `undefined FUN_00717c50(void)` |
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
    BB0["Block 0\n0x717c50\n0x717c51"]
    BB1["Block 1\n0x717c56\n0x717c6d"]
    BB2["Block 2\n0x717c6f\n0x717c6f"]
    BB3["Block 3\n0x717c74\n0x717c87"]
    BB4["Block 4\n0x717c89\n0x717c8a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717c50 | 0x717c51 | 0 | 1 |
| 1 | 0x717c56 | 0x717c6d | 2 | 2 |
| 2 | 0x717c6f | 0x717c6f | 1 | 1 |
| 3 | 0x717c74 | 0x717c87 | 2 | 2 |
| 4 | 0x717c89 | 0x717c8a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717860, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x717860, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00717c50["FUN_00717c50"]
    FUN_00717d00_caller["FUN_00717d00"]
    FUN_00717d00_caller --> FUN_00717c50
    FUN_00717860_callee["FUN_00717860"]
    FUN_00717c50 -->|"call"| FUN_00717860_callee
    FUN_00717860_callee["FUN_00717860"]
    FUN_00717c50 -->|"call"| FUN_00717860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00717d00` | `—` | `0x717d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00717860` | `—` | `0x717860` | `0x717c59` | No | No |  |
| `FUN_00717860` | `—` | `0x717860` | `0x717c76` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x717d25` | FUN_00717d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
