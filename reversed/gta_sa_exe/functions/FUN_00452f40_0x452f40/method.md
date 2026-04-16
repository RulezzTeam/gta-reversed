# Function: `FUN_00452f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452f40` |
| **Signature** | `undefined FUN_00452f40(void)` |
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
    BB0["Block 0\n0x452f40\n0x452f8d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452f40 | 0x452f8d | 0 | 0 |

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
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x4529f0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00452f40["FUN_00452f40"]
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_00452f40 -->|"call"| FUN_005619d0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00452f40 -->|"call"| FUN_00821bb5_callee
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_00452f40 -->|"call"| FUN_007ecef0_callee
    thunk_FUN_0156f750_callee["thunk_FUN_0156f750"]
    FUN_00452f40 -->|"call"| thunk_FUN_0156f750_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_00452f40 -->|"call"| FUN_007ece20_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_00452f40 -->|"call"| FUN_00561a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x452f45` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x452f59` | No | No |  |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x452f67` | No | No |  |
| `thunk_FUN_0156f750` | `—` | `0x4529f0` | `0x452f75` | No | Yes | FUN_0156f750 |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x452f7d` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x452f85` | No | No |  |
