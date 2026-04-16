# Function: `FUN_00722810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722810` |
| **Signature** | `int FUN_00722810(undefined4 param_1)` |
| **Return Type** | `int` |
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
| 0 | param_1 | undefined4 | stack[4] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined | stack[-4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x722810\n0x72286e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722810 | 0x72286e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `local_4` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x74a290, 8) |
| call_arg | callee: (ram, 0x7f10b0, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00722810["FUN_00722810"]
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_00722810 -->|"call"| FUN_004c5940_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00722810 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00722810 -->|"call"| thunk_FUN_0040ea15_callee
    None_callee[""]
    FUN_00722810 --->|"indirect"| None_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_00722810 -->|"call"| FUN_004c4ba0_callee
    FUN_0074a290_callee["FUN_0074a290"]
    FUN_00722810 -->|"call"| FUN_0074a290_callee
    FUN_007f10b0_callee["FUN_007f10b0"]
    FUN_00722810 -->|"call"| FUN_007f10b0_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_00722810 -->|"call"| FUN_0074a490_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x72281e` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x72282c` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x722833` | No | Yes | FUN_0040ea15 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72283f` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x722846` | No | No |  |
| `FUN_0074a290` | `—` | `0x74a290` | `0x72284b` | No | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x722856` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x72285d` | No | No |  |
