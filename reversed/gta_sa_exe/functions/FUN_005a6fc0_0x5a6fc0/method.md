# Function: `FUN_005a6fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a6fc0` |
| **Signature** | `undefined FUN_005a6fc0(void)` |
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
    BB0["Block 0\n0x5a6fc0\n0x5a6fdb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a6fc0 | 0x5a6fdb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x401d84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a6fc0["FUN_005a6fc0"]
    FUN_005a7400_caller["FUN_005a7400"]
    FUN_005a7400_caller --> FUN_005a6fc0
    FUN_005a74f0_caller["FUN_005a74f0"]
    FUN_005a74f0_caller --> FUN_005a6fc0
    FUN_005a6fe0_caller["FUN_005a6fe0"]
    FUN_005a6fe0_caller --> FUN_005a6fc0
    FUN_005a7490_caller["FUN_005a7490"]
    FUN_005a7490_caller --> FUN_005a6fc0
    FUN_00401d84_callee["FUN_00401d84"]
    FUN_005a6fc0 -->|"call"| FUN_00401d84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a7400` | `—` | `0x5a7400` |
| `FUN_005a74f0` | `—` | `0x5a74f0` |
| `FUN_005a6fe0` | `—` | `0x5a6fe0` |
| `FUN_005a7490` | `—` | `0x5a7490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d84` | `—` | `0x401d84` | `0x5a6fdb` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a7499` | FUN_005a7490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a700e` | FUN_005a6fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a752e` | FUN_005a74f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7406` | FUN_005a7400 | — | UNCONDITIONAL_CALL | Yes | Yes |
