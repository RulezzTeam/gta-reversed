# Function: `FUN_004c7a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7a30` |
| **Signature** | `int FUN_004c7a30(int param_1)` |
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
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7a30\n0x4c7a53"]
    BB1["Block 1\n0x4c7a68\n0x4c7a7a"]
    BB2["Block 2\n0x4c7a8f\n0x4c7a9e"]
    BB3["Block 3\n0x4c7a7c\n0x4c7a8e"]
    BB4["Block 4\n0x4c7a55\n0x4c7a67"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7a30 | 0x4c7a53 | 0 | 2 |
| 1 | 0x4c7a68 | 0x4c7a7a | 1 | 2 |
| 2 | 0x4c7a8f | 0x4c7a9e | 1 | 0 |
| 3 | 0x4c7a7c | 0x4c7a8e | 1 | 0 |
| 4 | 0x4c7a55 | 0x4c7a67 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 1 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7328a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7a30["FUN_004c7a30"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c7a30 -->|"call"| thunk_FUN_00405ac5_callee
    _strncmp_callee["_strncmp"]
    FUN_004c7a30 -->|"call"| _strncmp_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_004c7a30 -->|"call"| FUN_007328a0_callee
    _strncmp_callee["_strncmp"]
    FUN_004c7a30 -->|"call"| _strncmp_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_004c7a30 -->|"call"| FUN_007328a0_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_004c7a30 -->|"call"| FUN_007328a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c7a3a` | No | Yes | FUN_00405ac5 |
| `_strncmp` | `—` | `0x8214d0` | `0x4c7a49` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c7a5b` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4c7a70` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c7a82` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c7a92` | No | No |  |
