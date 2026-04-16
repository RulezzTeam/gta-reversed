# Function: `FUN_01135630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135630` |
| **Signature** | `undefined FUN_01135630(void)` |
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
    BB0["Block 0\n0x1135630\n0x11356c3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135630 | 0x11356c3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | void * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x108b100, 8) |
| call_arg | callee: (ram, 0x108b100, 8) |
| call_arg | callee: (ram, 0x10925d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01135630["FUN_01135630"]
    _memset_callee["_memset"]
    FUN_01135630 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01135630 -->|"call"| _memset_callee
    FUN_0108b100_callee["FUN_0108b100"]
    FUN_01135630 -->|"call"| FUN_0108b100_callee
    FUN_0108b100_callee["FUN_0108b100"]
    FUN_01135630 -->|"call"| FUN_0108b100_callee
    FUN_010925d0_callee["FUN_010925d0"]
    FUN_01135630 -->|"call"| FUN_010925d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1135647` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x113565a` | No | No |  |
| `FUN_0108b100` | `—` | `0x108b100` | `0x113566d` | No | No |  |
| `FUN_0108b100` | `—` | `0x108b100` | `0x1135683` | No | No |  |
| `FUN_010925d0` | `—` | `0x10925d0` | `0x11356b3` | No | No |  |
