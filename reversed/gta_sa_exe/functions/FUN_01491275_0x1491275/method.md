# Function: `FUN_01491275`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491275` |
| **Signature** | `undefined FUN_01491275(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1491275\n0x1491282"]
    BB1["Block 1\n0x1491284\n0x1491288"]
    BB2["Block 2\n0x149128a\n0x1491292"]
    BB3["Block 3\n0x1491294\n0x1491299"]
    BB4["Block 4\n0x149129b\n0x149129b"]
    BB5["Block 5\n0x14912a0\n0x14912a7"]
    BB6["Block 6\n0x14912a9\n0x14912b2"]
    BB7["Block 7\n0x14912b4\n0x14912c0"]
    BB8["Block 8\n0x14912bd\n0x14912c0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1491275 | 0x1491282 | 0 | 2 |
| 1 | 0x1491284 | 0x1491288 | 1 | 2 |
| 2 | 0x149128a | 0x1491292 | 1 | 2 |
| 3 | 0x1491294 | 0x1491299 | 1 | 2 |
| 4 | 0x149129b | 0x149129b | 2 | 1 |
| 5 | 0x14912a0 | 0x14912a7 | 4 | 2 |
| 6 | 0x14912a9 | 0x14912b2 | 1 | 2 |
| 7 | 0x14912b4 | 0x14912c0 | 1 | 0 |
| 8 | 0x14912bd | 0x14912c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f9b2, 8) |
| call_arg | callee: (ram, 0x1492909, 8) |
| call_arg | callee: (ram, 0x10014a3c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01491275["FUN_01491275"]
    FUN_0148f9b2_callee["FUN_0148f9b2"]
    FUN_01491275 -->|"call"| FUN_0148f9b2_callee
    _ValidateExecute_callee["_ValidateExecute"]
    FUN_01491275 -->|"call"| _ValidateExecute_callee
    None_callee[""]
    FUN_01491275 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148f9b2` | `—` | `0x148f9b2` | `0x149129b` | No | No |  |
| `_ValidateExecute` | `—` | `0x1492909` | `0x14912aa` | No | No |  |
| `(ram, 0x10014a3c, 4)` | `—` | `(ram, 0x10014a3c, 4)` | `0x14912b5` | Yes | No |  |
