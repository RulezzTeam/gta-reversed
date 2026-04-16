# Function: `FUN_0113f1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f1d0` |
| **Signature** | `undefined FUN_0113f1d0(void)` |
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
    BB0["Block 0\n0x113f1d0\n0x113f240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f1d0 | 0x113f240 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 2 |
| `puVar2` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f4d0, 8) |
| call_arg | callee: (ram, 0x113f590, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f1d0["FUN_0113f1d0"]
    FUN_0113f110_caller["FUN_0113f110"]
    FUN_0113f110_caller --> FUN_0113f1d0
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_0113f1d0 -->|"call"| FUN_00e3d3a0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_0113f1d0 -->|"call"| FUN_0113f420_callee
    FUN_0113f4d0_callee["FUN_0113f4d0"]
    FUN_0113f1d0 -->|"call"| FUN_0113f4d0_callee
    FUN_0113f590_callee["FUN_0113f590"]
    FUN_0113f1d0 -->|"call"| FUN_0113f590_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_0113f1d0 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_0113f1d0 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_0113f1d0 -->|"call"| FUN_0113f1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f110` | `—` | `0x113f110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x113f1dc` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x113f1ec` | No | No |  |
| `FUN_0113f4d0` | `—` | `0x113f4d0` | `0x113f1fe` | No | No |  |
| `FUN_0113f590` | `—` | `0x113f590` | `0x113f20b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x113f214` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x113f225` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x113f230` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f122` | FUN_0113f110 | — | UNCONDITIONAL_CALL | Yes | Yes |
