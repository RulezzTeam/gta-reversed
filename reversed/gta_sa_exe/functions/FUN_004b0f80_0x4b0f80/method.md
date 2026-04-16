# Function: `FUN_004b0f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0f80` |
| **Signature** | `undefined FUN_004b0f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0f80\n0x4b0f8c"]
    BB1["Block 1\n0x4b0f90\n0x4b0f9c"]
    BB2["Block 2\n0x4b0f9e\n0x4b0fa6"]
    BB3["Block 3\n0x4b0fa8\n0x4b0fb1"]
    BB4["Block 4\n0x4b0fb3\n0x4b0fc6"]
    BB5["Block 5\n0x4b0ffe\n0x4b1003"]
    BB6["Block 6\n0x4b0fc8\n0x4b0fda"]
    BB7["Block 7\n0x4b0ffe\n0x4b1003"]
    BB8["Block 8\n0x4b0fdc\n0x4b0fee"]
    BB9["Block 9\n0x4b0ffe\n0x4b1003"]
    BB10["Block 10\n0x4b0ff0\n0x4b0ff4"]
    BB11["Block 11\n0x4b0ff6\n0x4b0ffb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0f80 | 0x4b0f8c | 0 | 1 |
| 1 | 0x4b0f90 | 0x4b0f9c | 2 | 2 |
| 2 | 0x4b0f9e | 0x4b0fa6 | 1 | 2 |
| 3 | 0x4b0fa8 | 0x4b0fb1 | 1 | 2 |
| 4 | 0x4b0fb3 | 0x4b0fc6 | 1 | 2 |
| 5 | 0x4b0ffe | 0x4b1003 | 1 | 0 |
| 6 | 0x4b0fc8 | 0x4b0fda | 3 | 2 |
| 7 | 0x4b0ffe | 0x4b1003 | 1 | 0 |
| 8 | 0x4b0fdc | 0x4b0fee | 1 | 2 |
| 9 | 0x4b0ffe | 0x4b1003 | 1 | 0 |
| 10 | 0x4b0ff0 | 0x4b0ff4 | 2 | 2 |
| 11 | 0x4b0ff6 | 0x4b0ffb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0f80["FUN_004b0f80"]
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_004b0f80 -->|"call"| FUN_005f69b0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b0f80 -->|"call"| FUN_005f69a0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004b0f80 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004b0f80 -->|"call"| FUN_00600ee0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x4b0f93` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b0fb5` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4b0fd3` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4b0fe7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b8b0` | — | — | DATA | No | Yes |
