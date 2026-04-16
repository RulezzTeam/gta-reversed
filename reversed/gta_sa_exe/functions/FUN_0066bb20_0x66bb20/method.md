# Function: `FUN_0066bb20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bb20` |
| **Signature** | `undefined FUN_0066bb20(void)` |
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
    BB0["Block 0\n0x66bb20\n0x66bb74"]
    BB1["Block 1\n0x66bb76\n0x66bb77"]
    BB2["Block 2\n0x66bb7c\n0x66bb8d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bb20 | 0x66bb74 | 0 | 2 |
| 1 | 0x66bb76 | 0x66bb77 | 1 | 1 |
| 2 | 0x66bb7c | 0x66bb8d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000067, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066bb20["FUN_0066bb20"]
    FUN_0066bca0_caller["FUN_0066bca0"]
    FUN_0066bca0_caller --> FUN_0066bb20
    FUN_0043ffd0_caller["FUN_0043ffd0"]
    FUN_0043ffd0_caller --> FUN_0066bb20
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0066bb20 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0066bb20 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066bca0` | `—` | `0x66bca0` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x66bb3d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x66bb77` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66bcdf` | FUN_0066bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4401ab` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
