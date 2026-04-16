# Function: `FUN_0060a020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a020` |
| **Signature** | `undefined FUN_0060a020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x60a020\n0x60a027"]
    BB1["Block 1\n0x60a033\n0x60a033"]
    BB2["Block 2\n0x60a029\n0x60a02e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a020 | 0x60a027 | 0 | 2 |
| 1 | 0x60a033 | 0x60a033 | 1 | 0 |
| 2 | 0x60a029 | 0x60a02e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ab10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a020["FUN_0060a020"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_0060a020
    FUN_0050ab10_callee["FUN_0050ab10"]
    FUN_0060a020 -->|"call"| FUN_0050ab10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ab10` | `—` | `0x50ab10` | `0x60a02e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a899` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a990` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
