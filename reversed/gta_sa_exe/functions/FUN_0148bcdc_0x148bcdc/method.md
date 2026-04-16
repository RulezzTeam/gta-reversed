# Function: `FUN_0148bcdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148bcdc` |
| **Signature** | `undefined FUN_0148bcdc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148bcdc\n0x148bcff"]
    BB1["Block 1\n0x148bd03\n0x148bd22"]
    BB2["Block 2\n0x148bd25\n0x148bd2a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148bcdc | 0x148bcff | 0 | 2 |
| 1 | 0x148bd03 | 0x148bd22 | 1 | 1 |
| 2 | 0x148bd25 | 0x148bd2a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148bf1c, 8) |
| call_arg | callee: (ram, 0x10011188, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148bcdc["FUN_0148bcdc"]
    FUN_0148bf1c_callee["FUN_0148bf1c"]
    FUN_0148bcdc -->|"call"| FUN_0148bf1c_callee
    None_callee[""]
    FUN_0148bcdc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148bf1c` | `—` | `0x148bf1c` | `0x148bd12` | No | No |  |
| `(ram, 0x10011188, 4)` | `—` | `(ram, 0x10011188, 4)` | `0x148bd1c` | Yes | No |  |
