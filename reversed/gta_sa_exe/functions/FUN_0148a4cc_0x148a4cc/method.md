# Function: `FUN_0148a4cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a4cc` |
| **Signature** | `undefined FUN_0148a4cc(void)` |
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
    BB0["Block 0\n0x148a4cc\n0x148a4e1"]
    BB1["Block 1\n0x148a4e3\n0x148a4ec"]
    BB2["Block 2\n0x148a4ef\n0x148a4f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a4cc | 0x148a4e1 | 0 | 2 |
| 1 | 0x148a4e3 | 0x148a4ec | 1 | 1 |
| 2 | 0x148a4ef | 0x148a4f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a4fc, 8) |
| call_arg | callee: (ram, 0x148de8e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a4cc["FUN_0148a4cc"]
    FUN_0148a4fc_callee["FUN_0148a4fc"]
    FUN_0148a4cc -->|"call"| FUN_0148a4fc_callee
    _free_callee["_free"]
    FUN_0148a4cc -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a4fc` | `—` | `0x148a4fc` | `0x148a4d6` | No | No |  |
| `_free` | `—` | `0x148de8e` | `0x148a4e7` | No | Yes | _free |
