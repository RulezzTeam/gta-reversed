# Function: `FUN_007da870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7da870` |
| **Signature** | `undefined FUN_007da870(void)` |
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
    BB0["Block 0\n0x7da870\n0x7da888"]
    BB1["Block 1\n0x7da88a\n0x7da8a7"]
    BB2["Block 2\n0x7da8aa\n0x7da8b5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7da870 | 0x7da888 | 0 | 2 |
| 1 | 0x7da88a | 0x7da8a7 | 1 | 1 |
| 2 | 0x7da8aa | 0x7da8b5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007da870["FUN_007da870"]
    FUN_007d36d0_caller["FUN_007d36d0"]
    FUN_007d36d0_caller --> FUN_007da870
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007da870
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007da870 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007da870 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d36d0` | `—` | `0x7d36d0` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7da897` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7da8a2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfac2` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3874` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3a83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
