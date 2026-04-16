# Function: `FUN_007cf0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf0c0` |
| **Signature** | `undefined FUN_007cf0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0c0\n0x7cf0e2"]
    BB1["Block 1\n0x7cf0e2\n0x7cf0e2"]
    BB2["Block 2\n0x7cf0e8\n0x7cf0ea"]
    BB3["Block 3\n0x7cf0f9\n0x7cf129"]
    BB4["Block 4\n0x7cf0ec\n0x7cf0f1"]
    BB5["Block 5\n0x7cf0f3\n0x7cf0f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf0c0 | 0x7cf0e2 | 0 | 1 |
| 1 | 0x7cf0e2 | 0x7cf0e2 | 2 | 2 |
| 2 | 0x7cf0e8 | 0x7cf0ea | 1 | 2 |
| 3 | 0x7cf0f9 | 0x7cf129 | 1 | 0 |
| 4 | 0x7cf0ec | 0x7cf0f1 | 1 | 1 |
| 5 | 0x7cf0f3 | 0x7cf0f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8094b0, 8) |
| call_arg | callee: (ram, 0x809510, 8) |
| global_write | addr: (unique, 0x10000088, 4) |
| call_arg | callee: (ram, 0x809400, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf0c0["FUN_007cf0c0"]
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf0c0 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf0c0 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cf0c0 --->|"indirect"| None_callee
    FUN_008094b0_callee["FUN_008094b0"]
    FUN_007cf0c0 -->|"call"| FUN_008094b0_callee
    FUN_00809510_callee["FUN_00809510"]
    FUN_007cf0c0 -->|"call"| FUN_00809510_callee
    FUN_00809400_callee["FUN_00809400"]
    FUN_007cf0c0 -->|"call"| FUN_00809400_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf0cb` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf0d6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf0fe` | Yes | No |  |
| `FUN_008094b0` | `—` | `0x8094b0` | `0x7cf105` | No | No |  |
| `FUN_00809510` | `—` | `0x809510` | `0x7cf10f` | No | No |  |
| `FUN_00809400` | `—` | `0x809400` | `0x7cf11c` | No | No |  |
