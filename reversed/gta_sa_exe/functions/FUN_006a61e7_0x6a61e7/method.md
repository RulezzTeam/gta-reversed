# Function: `FUN_006a61e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a61e7` |
| **Signature** | `undefined FUN_006a61e7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6a61e7\n0x6a6212"]
    BB1["Block 1\n0x6a6214\n0x6a6219"]
    BB2["Block 2\n0x6a621f\n0x6a6227"]
    BB3["Block 3\n0x6a6229\n0x6a622e"]
    BB4["Block 4\n0x6a6234\n0x6a623c"]
    BB5["Block 5\n0x6a623e\n0x6a6243"]
    BB6["Block 6\n0x6a6249\n0x6a6273"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a61e7 | 0x6a6212 | 0 | 2 |
| 1 | 0x6a6214 | 0x6a6219 | 1 | 1 |
| 2 | 0x6a621f | 0x6a6227 | 2 | 2 |
| 3 | 0x6a6229 | 0x6a622e | 1 | 1 |
| 4 | 0x6a6234 | 0x6a623c | 2 | 2 |
| 5 | 0x6a623e | 0x6a6243 | 1 | 1 |
| 6 | 0x6a6249 | 0x6a6273 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 9 |
| `uStack00000004` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x6e2b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a61e7["FUN_006a61e7"]
    FUN_00401cb3_caller["FUN_00401cb3"]
    FUN_00401cb3_caller --> FUN_006a61e7
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a61e7 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a61e7 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a61e7 -->|"call"| FUN_004aa3f0_callee
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006a61e7 -->|"call"| FUN_004fb8c0_callee
    FUN_006e2b40_callee["FUN_006e2b40"]
    FUN_006a61e7 -->|"call"| FUN_006e2b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401cb3` | `—` | `0x401cb3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a6214` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a6229` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a623e` | No | No |  |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6a624f` | No | No |  |
| `FUN_006e2b40` | `—` | `0x6e2b40` | `0x6a625e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401cc6` | FUN_00401cb3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006a61e7 | — | READ | Yes | Yes |
