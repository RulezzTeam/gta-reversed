# Function: `FUN_00401d84`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401d84` |
| **Signature** | `undefined FUN_00401d84(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401d84\n0x401d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d84 | 0x401d8c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack00000010` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a6fe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401d84["FUN_00401d84"]
    FUN_005a6fc0_caller["FUN_005a6fc0"]
    FUN_005a6fc0_caller --> FUN_00401d84
    FUN_005a6fe0_callee["FUN_005a6fe0"]
    FUN_00401d84 -->|"call"| FUN_005a6fe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6fc0` | `—` | `0x5a6fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a6fe0` | `—` | `0x5a6fe0` | `0x401d8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6fdb` | FUN_005a6fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
