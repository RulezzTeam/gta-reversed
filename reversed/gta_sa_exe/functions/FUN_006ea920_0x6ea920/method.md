# Function: `FUN_006ea920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea920` |
| **Signature** | `uint FUN_006ea920(float * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)` |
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
| 0 | param_1 | float * | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |
| 2 | param_3 | undefined4 | stack[12] |
| 3 | param_4 | undefined4 | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea920\n0x6ea932"]
    BB1["Block 1\n0x6ea938\n0x6ea951"]
    BB2["Block 2\n0x6ea934\n0x6ea937"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea920 | 0x6ea932 | 0 | 2 |
| 1 | 0x6ea938 | 0x6ea951 | 1 | 0 |
| 2 | 0x6ea934 | 0x6ea937 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | float * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e76f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6ea8a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ea920["FUN_006ea920"]
    FUN_006e76f0_callee["FUN_006e76f0"]
    FUN_006ea920 -->|"call"| FUN_006e76f0_callee
    FUN_006ea8a0_callee["FUN_006ea8a0"]
    FUN_006ea920 -->|"call"| FUN_006ea8a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e76f0` | `—` | `0x6e76f0` | `0x6ea928` | No | No |  |
| `FUN_006ea8a0` | `—` | `0x6ea8a0` | `0x6ea948` | No | No |  |
