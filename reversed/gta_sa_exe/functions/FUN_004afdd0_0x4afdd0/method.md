# Function: `FUN_004afdd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afdd0` |
| **Signature** | `undefined FUN_004afdd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4afdd0\n0x4afe53"]
    BB1["Block 1\n0x4afe55\n0x4afe56"]
    BB2["Block 2\n0x4afe5b\n0x4afe5f"]
    BB3["Block 3\n0x4afe61\n0x4afe62"]
    BB4["Block 4\n0x4afe67\n0x4afe6a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afdd0 | 0x4afe53 | 0 | 2 |
| 1 | 0x4afe55 | 0x4afe56 | 1 | 1 |
| 2 | 0x4afe5b | 0x4afe5f | 2 | 2 |
| 3 | 0x4afe61 | 0x4afe62 | 1 | 1 |
| 4 | 0x4afe67 | 0x4afe6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004afdd0["FUN_004afdd0"]
    FUN_004b4aa0_caller["FUN_004b4aa0"]
    FUN_004b4aa0_caller --> FUN_004afdd0
    FUN_004b4a50_caller["FUN_004b4a50"]
    FUN_004b4a50_caller --> FUN_004afdd0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004afdd0 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004afdd0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b4aa0` | `—` | `0x4b4aa0` |
| `FUN_004b4a50` | `—` | `0x4b4a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4afe56` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4afe62` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b4aa8` | FUN_004b4aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4a84` | FUN_004b4a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
