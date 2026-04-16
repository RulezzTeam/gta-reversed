# Function: `FUN_004cef30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cef30` |
| **Signature** | `undefined FUN_004cef30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4cef30\n0x4cef3e"]
    BB1["Block 1\n0x4cef49\n0x4cef4e"]
    BB2["Block 2\n0x4cef59\n0x4cef5c"]
    BB3["Block 3\n0x4cef50\n0x4cef51"]
    BB4["Block 4\n0x4cef40\n0x4cef41"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cef30 | 0x4cef3e | 0 | 2 |
| 1 | 0x4cef49 | 0x4cef4e | 1 | 2 |
| 2 | 0x4cef59 | 0x4cef5c | 1 | 0 |
| 3 | 0x4cef50 | 0x4cef51 | 1 | 0 |
| 4 | 0x4cef40 | 0x4cef41 | 1 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cef30["FUN_004cef30"]
    _free_callee["_free"]
    FUN_004cef30 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004cef30 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x4cef41` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x4cef51` | No | Yes | _free |
