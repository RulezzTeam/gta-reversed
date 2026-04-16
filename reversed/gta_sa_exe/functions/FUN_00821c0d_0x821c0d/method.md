# Function: `FUN_00821c0d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821c0d` |
| **Signature** | `undefined FUN_00821c0d(void)` |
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
    BB0["Block 0\n0x821c0d\n0x821c3d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821c0d | 0x821c3d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827f4b, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00821c0d["FUN_00821c0d"]
    FUN_00827f4b_callee["FUN_00827f4b"]
    FUN_00821c0d -->|"call"| FUN_00827f4b_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` | `0x821c34` | No | No |  |
