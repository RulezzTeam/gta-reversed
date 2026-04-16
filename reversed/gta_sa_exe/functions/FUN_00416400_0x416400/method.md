# Function: `FUN_00416400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416400` |
| **Signature** | `undefined FUN_00416400(void)` |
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
    BB0["Block 0\n0x416400\n0x41640a"]
    BB1["Block 1\n0x41644b\n0x41644c"]
    BB2["Block 2\n0x41640c\n0x416446"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x416400 | 0x41640a | 0 | 2 |
| 1 | 0x41644b | 0x41644c | 1 | 0 |
| 2 | 0x41640c | 0x416446 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f6e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40f6a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00416400["FUN_00416400"]
    FUN_004185a0_caller["FUN_004185a0"]
    FUN_004185a0_caller --> FUN_00416400
    FUN_0040f9e0_caller["FUN_0040f9e0"]
    FUN_0040f9e0_caller --> FUN_00416400
    FUN_0156fae0_caller["FUN_0156fae0"]
    FUN_0156fae0_caller --> FUN_00416400
    FUN_0040f700_caller["FUN_0040f700"]
    FUN_0040f700_caller --> FUN_00416400
    thunk_FUN_0156d850_callee["thunk_FUN_0156d850"]
    FUN_00416400 -->|"call"| thunk_FUN_0156d850_callee
    FUN_0040f6a0_callee["FUN_0040f6a0"]
    FUN_00416400 -->|"call"| FUN_0040f6a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004185a0` | `—` | `0x4185a0` |
| `FUN_0040f9e0` | `—` | `0x40f9e0` |
| `FUN_0156fae0` | `—` | `0x156fae0` |
| `FUN_0040f700` | `—` | `0x40f700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d850` | `—` | `0x40f6e0` | `0x41640e` | No | Yes | FUN_0156d850 |
| `FUN_0040f6a0` | `—` | `0x40f6a0` | `0x416446` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40f9f1` | FUN_0040f9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fb57` | FUN_0156fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f716` | FUN_0040f700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4185af` | FUN_004185a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
