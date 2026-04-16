# Function: `FUN_007cef00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cef00` |
| **Signature** | `int * FUN_007cef00(int param_1, int * param_2)` |
| **Return Type** | `int *` |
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
| 1 | param_2 | int * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cef00\n0x7cef22"]
    BB1["Block 1\n0x7cef27\n0x7cef41"]
    BB2["Block 2\n0x7cef4a\n0x7cef5a"]
    BB3["Block 3\n0x7cef43\n0x7cef49"]
    BB4["Block 4\n0x7cef24\n0x7cef26"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cef00 | 0x7cef22 | 0 | 2 |
| 1 | 0x7cef27 | 0x7cef41 | 1 | 2 |
| 2 | 0x7cef4a | 0x7cef5a | 1 | 0 |
| 3 | 0x7cef43 | 0x7cef49 | 1 | 0 |
| 4 | 0x7cef24 | 0x7cef26 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809160, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x809240, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x809440, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cef00["FUN_007cef00"]
    FUN_00809160_callee["FUN_00809160"]
    FUN_007cef00 -->|"call"| FUN_00809160_callee
    FUN_00809240_callee["FUN_00809240"]
    FUN_007cef00 -->|"call"| FUN_00809240_callee
    FUN_00809440_callee["FUN_00809440"]
    FUN_007cef00 -->|"call"| FUN_00809440_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809160` | `—` | `0x809160` | `0x7cef11` | No | No |  |
| `FUN_00809240` | `—` | `0x809240` | `0x7cef37` | No | No |  |
| `FUN_00809440` | `—` | `0x809440` | `0x7cef4e` | No | No |  |
