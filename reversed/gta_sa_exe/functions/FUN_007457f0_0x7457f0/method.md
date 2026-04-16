# Function: `FUN_007457f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7457f0` |
| **Signature** | `undefined FUN_007457f0(void)` |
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
    BB0["Block 0\n0x7457f0\n0x74580b"]
    BB1["Block 1\n0x74580d\n0x745817"]
    BB2["Block 2\n0x74581e\n0x745838"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7457f0 | 0x74580b | 0 | 2 |
| 1 | 0x74580d | 0x745817 | 1 | 1 |
| 2 | 0x74581e | 0x745838 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2e, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2d, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007457f0["FUN_007457f0"]
    None_callee[""]
    FUN_007457f0 -->|"call"| None_callee
    None_callee[""]
    FUN_007457f0 -->|"call"| None_callee
    None_callee[""]
    FUN_007457f0 -->|"call"| None_callee
    None_callee[""]
    FUN_007457f0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x7457fa` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x745804` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x745812` | No | No |  |
| `(const, 0x2d, 4)` | `—` | `(const, 0x2d, 4)` | `0x745820` | No | No |  |
