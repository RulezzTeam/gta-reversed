# Function: `FUN_0074aea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74aea0` |
| **Signature** | `uint FUN_0074aea0(uint param_1, undefined4 * param_2)` |
| **Return Type** | `uint` |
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
| 0 | param_1 | uint | stack[4] |
| 1 | param_2 | undefined4 * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74aea0\n0x74aec1"]
    BB1["Block 1\n0x74aec3\n0x74aede"]
    BB2["Block 2\n0x74aee0\n0x74aef4"]
    BB3["Block 3\n0x74aef6\n0x74af04"]
    BB4["Block 4\n0x74af0b\n0x74af16"]
    BB5["Block 5\n0x74af06\n0x74af0a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74aea0 | 0x74aec1 | 0 | 2 |
| 1 | 0x74aec3 | 0x74aede | 1 | 2 |
| 2 | 0x74aee0 | 0x74aef4 | 1 | 2 |
| 3 | 0x74aef6 | 0x74af04 | 1 | 2 |
| 4 | 0x74af0b | 0x74af16 | 4 | 0 |
| 5 | 0x74af06 | 0x74af0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `puVar2` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8076e0, 8) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| call_arg | callee: (ram, 0x7ed460, 8) |
| call_arg | callee: (ram, 0x751e30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074aea0["FUN_0074aea0"]
    FUN_008076e0_callee["FUN_008076e0"]
    FUN_0074aea0 -->|"call"| FUN_008076e0_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_0074aea0 -->|"call"| FUN_007ed270_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_0074aea0 -->|"call"| FUN_007ed460_callee
    FUN_00751e30_callee["FUN_00751e30"]
    FUN_0074aea0 -->|"call"| FUN_00751e30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008076e0` | `—` | `0x8076e0` | `0x74aeb7` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x74aed4` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x74aeea` | No | No |  |
| `FUN_00751e30` | `—` | `0x751e30` | `0x74aefa` | No | No |  |
