# Function: `FUN_005bd5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd5a0` |
| **Signature** | `undefined FUN_005bd5a0(void)` |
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
    BB0["Block 0\n0x5bd5a0\n0x5bd5af"]
    BB1["Block 1\n0x5bd5b4\n0x5bd5c3"]
    BB2["Block 2\n0x5bd5c5\n0x5bd5c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd5a0 | 0x5bd5af | 0 | 1 |
| 1 | 0x5bd5b4 | 0x5bd5c3 | 2 | 2 |
| 2 | 0x5bd5c5 | 0x5bd5c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6006b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bd5a0["FUN_005bd5a0"]
    FUN_006006b0_callee["FUN_006006b0"]
    FUN_005bd5a0 -->|"call"| FUN_006006b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x5bd5ba` | No | No |  |
