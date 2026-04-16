# Function: `FUN_00e3c4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c4e0` |
| **Signature** | `undefined FUN_00e3c4e0(void)` |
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
    BB0["Block 0\n0xe3c4e0\n0xe3c506"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c4e0 | 0xe3c506 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c4e0["FUN_00e3c4e0"]
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00e3c4e0 -->|"call"| FUN_00e3cc60_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3c4e0 -->|"call"| FUN_00e3cc80_callee
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00e3c4e0 -->|"call"| FUN_00e3cc60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xe3c4ea` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3c4f6` | No | No |  |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xe3c4fe` | No | No |  |
