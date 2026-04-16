# Function: `FUN_00717c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717c20` |
| **Signature** | `undefined FUN_00717c20(void)` |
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
    BB0["Block 0\n0x717c20\n0x717c21"]
    BB1["Block 1\n0x717c26\n0x717c3d"]
    BB2["Block 2\n0x717c3f\n0x717c40"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717c20 | 0x717c21 | 0 | 1 |
| 1 | 0x717c26 | 0x717c3d | 2 | 2 |
| 2 | 0x717c3f | 0x717c40 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717860, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00717c20["FUN_00717c20"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00717c20
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00717c20
    FUN_00717860_callee["FUN_00717860"]
    FUN_00717c20 -->|"call"| FUN_00717860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00717860` | `—` | `0x717860` | `0x717c29` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c56b` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c971` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
