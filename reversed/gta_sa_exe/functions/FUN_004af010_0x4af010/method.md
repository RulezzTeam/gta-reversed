# Function: `FUN_004af010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af010` |
| **Signature** | `undefined FUN_004af010(void)` |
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
    BB0["Block 0\n0x4af010\n0x4af04a"]
    BB1["Block 1\n0x4af04c\n0x4af04d"]
    BB2["Block 2\n0x4af052\n0x4af063"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af010 | 0x4af04a | 0 | 2 |
| 1 | 0x4af04c | 0x4af04d | 1 | 1 |
| 2 | 0x4af052 | 0x4af063 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003e, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004af010["FUN_004af010"]
    FUN_004b72f0_caller["FUN_004b72f0"]
    FUN_004b72f0_caller --> FUN_004af010
    FUN_0066afd0_caller["FUN_0066afd0"]
    FUN_0066afd0_caller --> FUN_004af010
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004af010 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b72f0` | `—` | `0x4b72f0` |
| `FUN_0066afd0` | `—` | `0x66afd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4af04d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b732a` | FUN_004b72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b0e6` | FUN_0066afd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
