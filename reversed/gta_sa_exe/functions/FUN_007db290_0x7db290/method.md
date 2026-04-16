# Function: `FUN_007db290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db290` |
| **Signature** | `undefined FUN_007db290(int param_1, undefined4 param_2)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_1 | undefined1 | stack[-1] |
| local_2 | undefined1 | stack[-2] |
| local_3 | undefined1 | stack[-3] |
| local_4 | undefined | stack[-4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db290\n0x7db34d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db290 | 0x7db34d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `local_4` | local | 8 |
| `param_1` | param | 9 |
| `param_2` | param | 9 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db290["FUN_007db290"]
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db290 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db290 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007db290 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db290 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db290 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db290 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db290 -->|"call"| FUN_007d2be0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db2d4` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db2e1` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7db2e7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db2f4` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db301` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db30e` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db343` | No | No |  |
