# Function: `FUN_0064f600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f600` |
| **Signature** | `undefined FUN_0064f600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64f600\n0x64f671"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f600 | 0x64f671 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ad250, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ad330, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f600["FUN_0064f600"]
    FUN_004ad250_callee["FUN_004ad250"]
    FUN_0064f600 -->|"call"| FUN_004ad250_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0064f600 -->|"call"| FUN_004ab420_callee
    FUN_004ad330_callee["FUN_004ad330"]
    FUN_0064f600 -->|"call"| FUN_004ad330_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ad250` | `—` | `0x4ad250` | `0x64f62f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x64f64c` | No | No |  |
| `FUN_004ad330` | `—` | `0x4ad330` | `0x64f65d` | No | No |  |
