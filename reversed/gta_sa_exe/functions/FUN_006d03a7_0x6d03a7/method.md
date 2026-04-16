# Function: `FUN_006d03a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d03a7` |
| **Signature** | `undefined FUN_006d03a7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d03a7\n0x6d040d"]
    BB1["Block 1\n0x6d040f\n0x6d0413"]
    BB2["Block 2\n0x6d0415\n0x6d0415"]
    BB3["Block 3\n0x6d041f\n0x6d0443"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d03a7 | 0x6d040d | 0 | 2 |
| 1 | 0x6d040f | 0x6d0413 | 1 | 2 |
| 2 | 0x6d0415 | 0x6d0415 | 2 | 1 |
| 3 | 0x6d041f | 0x6d0443 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6cf1a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d03a7["FUN_006d03a7"]
    FUN_00401400_caller["FUN_00401400"]
    FUN_00401400_caller --> FUN_006d03a7
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_006d03a7 -->|"call"| FUN_006b0a90_callee
    FUN_006cf1a0_callee["FUN_006cf1a0"]
    FUN_006d03a7 -->|"call"| FUN_006cf1a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401400` | `—` | `0x401400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x6d03cb` | No | No |  |
| `FUN_006cf1a0` | `—` | `0x6cf1a0` | `0x6d0421` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401413` | FUN_00401400 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006d03a7 | — | READ | Yes | Yes |
