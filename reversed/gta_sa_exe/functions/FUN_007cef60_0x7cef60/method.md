# Function: `FUN_007cef60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cef60` |
| **Signature** | `undefined FUN_007cef60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cef60\n0x7cef82"]
    BB1["Block 1\n0x7cef82\n0x7cef82"]
    BB2["Block 2\n0x7cef84\n0x7cef94"]
    BB3["Block 3\n0x7cef96\n0x7cefaa"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cef60 | 0x7cef82 | 0 | 1 |
| 1 | 0x7cef82 | 0x7cef82 | 2 | 2 |
| 2 | 0x7cef84 | 0x7cef94 | 1 | 1 |
| 3 | 0x7cef96 | 0x7cefaa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x809440, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cef60["FUN_007cef60"]
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cef60 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cef60 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cef60 --->|"indirect"| None_callee
    FUN_00809440_callee["FUN_00809440"]
    FUN_007cef60 -->|"call"| FUN_00809440_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809540` | `—` | `0x809540` | `0x7cef6b` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cef76` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cef8c` | Yes | No |  |
| `FUN_00809440` | `—` | `0x809440` | `0x7cef9a` | No | No |  |
