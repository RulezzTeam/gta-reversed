# Function: `FUN_0066ba70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ba70` |
| **Signature** | `undefined FUN_0066ba70(void)` |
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
    BB0["Block 0\n0x66ba70\n0x66ba7d"]
    BB1["Block 1\n0x66ba7f\n0x66ba85"]
    BB2["Block 2\n0x66ba88\n0x66ba8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ba70 | 0x66ba7d | 0 | 2 |
| 1 | 0x66ba7f | 0x66ba85 | 1 | 1 |
| 2 | 0x66ba88 | 0x66ba8b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6677a0, 8) |
| call_arg | callee: (ram, 0x41b820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ba70["FUN_0066ba70"]
    FUN_006677a0_callee["FUN_006677a0"]
    FUN_0066ba70 -->|"call"| FUN_006677a0_callee
    thunk_FUN_0156a220_callee["thunk_FUN_0156a220"]
    FUN_0066ba70 -->|"call"| thunk_FUN_0156a220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006677a0` | `—` | `0x6677a0` | `0x66ba73` | No | No |  |
| `thunk_FUN_0156a220` | `—` | `0x41b820` | `0x66ba80` | No | Yes | FUN_0156a220 |
