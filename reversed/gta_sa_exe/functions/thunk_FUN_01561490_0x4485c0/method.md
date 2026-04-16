# Function: `thunk_FUN_01561490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4485c0` |
| **Signature** | `undefined thunk_FUN_01561490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561490` @ `0x1561490` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4485c0\n0x156149d"]
    BB1["Block 1\n0x15614a2\n0x15614a6"]
    BB2["Block 2\n0x15614a8\n0x15614b4"]
    BB3["Block 3\n0x15614b6\n0x15614d6"]
    BB4["Block 4\n0x15614e1\n0x15614e4"]
    BB5["Block 5\n0x15614e6\n0x15614e8"]
    BB6["Block 6\n0x15614d8\n0x15614df"]
    BB7["Block 7\n0x15614ed\n0x15614ed"]
    BB8["Block 8\n0x15614f2\n0x15614f6"]
    BB9["Block 9\n0x15614f8\n0x15614ff"]
    BB10["Block 10\n0x1561500\n0x1561504"]
    BB11["Block 11\n0x1561514\n0x1561516"]
    BB12["Block 12\n0x1561506\n0x156150d"]
    BB13["Block 13\n0x156150f\n0x1561511"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4485c0 | 0x156149d | 0 | 1 |
| 1 | 0x15614a2 | 0x15614a6 | 2 | 2 |
| 2 | 0x15614a8 | 0x15614b4 | 1 | 2 |
| 3 | 0x15614b6 | 0x15614d6 | 1 | 2 |
| 4 | 0x15614e1 | 0x15614e4 | 1 | 2 |
| 5 | 0x15614e6 | 0x15614e8 | 1 | 1 |
| 6 | 0x15614d8 | 0x15614df | 1 | 1 |
| 7 | 0x15614ed | 0x15614ed | 3 | 1 |
| 8 | 0x15614f2 | 0x15614f6 | 3 | 2 |
| 9 | 0x15614f8 | 0x15614ff | 1 | 1 |
| 10 | 0x1561500 | 0x1561504 | 2 | 2 |
| 11 | 0x1561514 | 0x1561516 | 1 | 0 |
| 12 | 0x1561506 | 0x156150d | 1 | 2 |
| 13 | 0x156150f | 0x1561511 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `psVar3` | local | 3 |
| `psVar5` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x447e40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x6af420, 8) |
| call_arg | callee: (ram, 0x6beeb0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561490["thunk_FUN_01561490"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_01561490
    FUN_00447e40_callee["FUN_00447e40"]
    thunk_FUN_01561490 -->|"call"| FUN_00447e40_callee
    FUN_00563220_callee["FUN_00563220"]
    thunk_FUN_01561490 -->|"call"| FUN_00563220_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    thunk_FUN_01561490 -->|"call"| thunk_FUN_00401c57_callee
    FUN_006beeb0_callee["FUN_006beeb0"]
    thunk_FUN_01561490 -->|"call"| FUN_006beeb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00447e40` | `—` | `0x447e40` | `0x15614ab` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x15614c6` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x15614da` | No | Yes | FUN_00401c57 |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x15614e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c546` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561490` | FUN_01561490 | thunk_FUN_01561490 | — | UNCONDITIONAL_JUMP | No | Yes |
