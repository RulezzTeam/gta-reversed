# Function: `FUN_014b0fc2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0fc2` |
| **Signature** | `undefined FUN_014b0fc2(void)` |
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
    BB0["Block 0\n0x14b0fc2\n0x14b0fcf"]
    BB1["Block 1\n0x14b0fd1\n0x14b0fd7"]
    BB2["Block 2\n0x14b0fd8\n0x14b0fdb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0fc2 | 0x14b0fcf | 0 | 2 |
| 1 | 0x14b0fd1 | 0x14b0fd7 | 1 | 1 |
| 2 | 0x14b0fd8 | 0x14b0fdb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b0fad, 8) |
| call_arg | callee: (ram, 0x14b01e8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014b0fc2["FUN_014b0fc2"]
    FUN_014b0fad_callee["FUN_014b0fad"]
    FUN_014b0fc2 -->|"call"| FUN_014b0fad_callee
    _free_callee["_free"]
    FUN_014b0fc2 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b0fad` | `—` | `0x14b0fad` | `0x14b0fc5` | No | No |  |
| `_free` | `—` | `0x14b01e8` | `0x14b0fd2` | No | Yes | _free |
