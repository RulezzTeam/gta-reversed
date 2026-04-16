# Function: `FUN_012435a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12435a0` |
| **Signature** | `undefined FUN_012435a0(void)` |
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
    BB0["Block 0\n0x12435a0\n0x1243610"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12435a0 | 0x1243610 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1244200, 8) |
| call_arg | callee: (ram, 0x12442c0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012435a0["FUN_012435a0"]
    FUN_01242dc0_caller["FUN_01242dc0"]
    FUN_01242dc0_caller --> FUN_012435a0
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_012435a0 -->|"call"| FUN_00e3d3a0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012435a0 -->|"call"| FUN_0113f420_callee
    FUN_01244200_callee["FUN_01244200"]
    FUN_012435a0 -->|"call"| FUN_01244200_callee
    FUN_012442c0_callee["FUN_012442c0"]
    FUN_012435a0 -->|"call"| FUN_012442c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012435a0 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012435a0 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012435a0 -->|"call"| FUN_0113f1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242dc0` | `—` | `0x1242dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x12435ac` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12435bc` | No | No |  |
| `FUN_01244200` | `—` | `0x1244200` | `0x12435ce` | No | No |  |
| `FUN_012442c0` | `—` | `0x12442c0` | `0x12435db` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12435e4` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12435f5` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243600` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242ddf` | FUN_01242dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
