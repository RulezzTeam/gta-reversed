# Function: `FUN_0114d290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114d290` |
| **Signature** | `undefined FUN_0114d290(void)` |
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
    BB0["Block 0\n0x114d290\n0x114d2b7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114d290 | 0x114d2b7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc36e0, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114d290["FUN_0114d290"]
    FUN_00cc36e0_callee["FUN_00cc36e0"]
    FUN_0114d290 -->|"call"| FUN_00cc36e0_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0114d290 -->|"call"| FUN_01134db0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc36e0` | `—` | `0xcc36e0` | `0x114d29d` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x114d2ac` | No | No |  |
