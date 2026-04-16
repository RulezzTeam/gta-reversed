# Function: `FUN_012a6850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6850` |
| **Signature** | `undefined FUN_012a6850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a6850\n0x12a687a"]
    BB1["Block 1\n0x12a687f\n0x12a687f"]
    BB2["Block 2\n0x12a6881\n0x12a6889"]
    BB3["Block 3\n0x12a687f\n0x12a687f"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6850 | 0x12a687a | 0 | 1 |
| 1 | 0x12a687f | 0x12a687f | 2 | 2 |
| 2 | 0x12a6881 | 0x12a6889 | 1 | 0 |
| 3 | 0x12a687f | 0x12a687f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `peVar2` | local | 3 |
| `peVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | exception * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b875, 8) |
| global_write | addr: (unique, 0x10000041, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6850["FUN_012a6850"]
    exception_callee["exception"]
    FUN_012a6850 -->|"call"| exception_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exception` | `exception` | `0x115b875` | `0x12a6860` | No | No |  |
