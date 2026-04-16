# Function: `FUN_01140380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140380` |
| **Signature** | `undefined FUN_01140380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1140380\n0x1140388"]
    BB1["Block 1\n0x114038a\n0x114038e"]
    BB2["Block 2\n0x1140395\n0x114039c"]
    BB3["Block 3\n0x11403a7\n0x11403ad"]
    BB4["Block 4\n0x11403af\n0x11403b9"]
    BB5["Block 5\n0x11403bb\n0x11403c7"]
    BB6["Block 6\n0x11403c9\n0x11403da"]
    BB7["Block 7\n0x11403dd\n0x11403ea"]
    BB8["Block 8\n0x11403ec\n0x11403fe"]
    BB9["Block 9\n0x1140401\n0x1140410"]
    BB10["Block 10\n0x114039e\n0x1140413"]
    BB11["Block 11\n0x1140415\n0x114041e"]
    BB12["Block 12\n0x1140421\n0x1140424"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB3
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140380 | 0x1140388 | 0 | 2 |
| 1 | 0x114038a | 0x114038e | 1 | 2 |
| 2 | 0x1140395 | 0x114039c | 1 | 1 |
| 3 | 0x11403a7 | 0x11403ad | 2 | 2 |
| 4 | 0x11403af | 0x11403b9 | 1 | 2 |
| 5 | 0x11403bb | 0x11403c7 | 1 | 2 |
| 6 | 0x11403c9 | 0x11403da | 1 | 1 |
| 7 | 0x11403dd | 0x11403ea | 2 | 2 |
| 8 | 0x11403ec | 0x11403fe | 1 | 1 |
| 9 | 0x1140401 | 0x1140410 | 2 | 1 |
| 10 | 0x114039e | 0x1140413 | 2 | 1 |
| 11 | 0x1140415 | 0x114041e | 1 | 1 |
| 12 | 0x1140421 | 0x1140424 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01140380["FUN_01140380"]
    FUN_0113fc00_caller["FUN_0113fc00"]
    FUN_0113fc00_caller --> FUN_01140380
    _free_callee["_free"]
    FUN_01140380 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_01140380 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_01140380 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_01140380 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113fc00` | `—` | `0x113fc00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115b39d` | `0x11403d5` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x11403f9` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x114040b` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x1140419` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113fc0b` | FUN_0113fc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
