# Function: `FUN_011d1f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d1f50` |
| **Signature** | `undefined FUN_011d1f50(void)` |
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
    BB0["Block 0\n0x11d1f50\n0x11d1f79"]
    BB1["Block 1\n0x11d1f84\n0x11d1f88"]
    BB2["Block 2\n0x11d1f9a\n0x11d1f9d"]
    BB3["Block 3\n0x11d1f7b\n0x11d1f98"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d1f50 | 0x11d1f79 | 0 | 1 |
| 1 | 0x11d1f84 | 0x11d1f88 | 2 | 2 |
| 2 | 0x11d1f9a | 0x11d1f9d | 1 | 0 |
| 3 | 0x11d1f7b | 0x11d1f98 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d182, 8) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011d1f50["FUN_011d1f50"]
    FUN_0115d182_callee["FUN_0115d182"]
    FUN_011d1f50 -->|"call"| FUN_0115d182_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_011d1f50 -->|"call"| FUN_0115d18c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115d182` | `—` | `0x115d182` | `0x11d1f6a` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x11d1f8a` | No | No |  |
