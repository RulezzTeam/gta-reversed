# Function: `FUN_004b2ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2ae0` |
| **Signature** | `undefined FUN_004b2ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2ae0\n0x4b2ae1"]
    BB1["Block 1\n0x4b2ae6\n0x4b2af6"]
    BB2["Block 2\n0x4b2af8\n0x4b2af9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2ae0 | 0x4b2ae1 | 0 | 1 |
| 1 | 0x4b2ae6 | 0x4b2af6 | 2 | 2 |
| 2 | 0x4b2af8 | 0x4b2af9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b29e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2ae0["FUN_004b2ae0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_004b2ae0
    FUN_004b29e0_callee["FUN_004b29e0"]
    FUN_004b2ae0 -->|"call"| FUN_004b29e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b29e0` | `—` | `0x4b29e0` | `0x4b2ae8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56850b` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
