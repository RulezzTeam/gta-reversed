# Function: `FUN_00434790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434790` |
| **Signature** | `undefined FUN_00434790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x434790\n0x4347a4"]
    BB1["Block 1\n0x4347a6\n0x4347b3"]
    BB2["Block 2\n0x4347b5\n0x4347c0"]
    BB3["Block 3\n0x4347d0\n0x4347d6"]
    BB4["Block 4\n0x4347c2\n0x4347ce"]
    BB5["Block 5\n0x4347e3\n0x4347fc"]
    BB6["Block 6\n0x43489f\n0x4348ae"]
    BB7["Block 7\n0x4348b0\n0x4348cb"]
    BB8["Block 8\n0x4348cd\n0x4348e2"]
    BB9["Block 9\n0x4348e3\n0x4348f6"]
    BB10["Block 10\n0x434802\n0x434813"]
    BB11["Block 11\n0x434819\n0x43482a"]
    BB12["Block 12\n0x434852\n0x43486d"]
    BB13["Block 13\n0x43486f\n0x434884"]
    BB14["Block 14\n0x434885\n0x43489e"]
    BB15["Block 15\n0x43482c\n0x43483d"]
    BB16["Block 16\n0x434843\n0x434851"]
    BB17["Block 17\n0x4348fb\n0x4348fc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434790 | 0x4347a4 | 0 | 2 |
| 1 | 0x4347a6 | 0x4347b3 | 1 | 2 |
| 2 | 0x4347b5 | 0x4347c0 | 1 | 2 |
| 3 | 0x4347d0 | 0x4347d6 | 2 | 1 |
| 4 | 0x4347c2 | 0x4347ce | 1 | 1 |
| 5 | 0x4347e3 | 0x4347fc | 3 | 2 |
| 6 | 0x43489f | 0x4348ae | 1 | 2 |
| 7 | 0x4348b0 | 0x4348cb | 1 | 2 |
| 8 | 0x4348cd | 0x4348e2 | 1 | 0 |
| 9 | 0x4348e3 | 0x4348f6 | 1 | 1 |
| 10 | 0x434802 | 0x434813 | 1 | 2 |
| 11 | 0x434819 | 0x43482a | 1 | 2 |
| 12 | 0x434852 | 0x43486d | 1 | 2 |
| 13 | 0x43486f | 0x434884 | 1 | 0 |
| 14 | 0x434885 | 0x43489e | 1 | 0 |
| 15 | 0x43482c | 0x43483d | 1 | 2 |
| 16 | 0x434843 | 0x434851 | 1 | 0 |
| 17 | 0x4348fb | 0x4348fc | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar1` | local | 1 |
| `fVar2` | local | 2 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49d610, 8) |
| call_arg | callee: (ram, 0x49d420, 8) |
| call_arg | callee: (ram, 0x434400, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41c050, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x41b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x41b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x41b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x41b980, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00434790["FUN_00434790"]
    FUN_00436555_caller["FUN_00436555"]
    FUN_00436555_caller --> FUN_00434790
    FUN_0049d610_callee["FUN_0049d610"]
    FUN_00434790 -->|"call"| FUN_0049d610_callee
    FUN_0049d420_callee["FUN_0049d420"]
    FUN_00434790 -->|"call"| FUN_0049d420_callee
    FUN_00434400_callee["FUN_00434400"]
    FUN_00434790 -->|"call"| FUN_00434400_callee
    None_callee[""]
    FUN_00434790 -->|"call"| None_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_00434790 -->|"call"| FUN_0041b980_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_00434790 -->|"call"| FUN_0041b980_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_00434790 -->|"call"| FUN_0041b980_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_00434790 -->|"call"| FUN_0041b980_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_00434790 -->|"call"| FUN_0041b980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436555` | `—` | `0x436555` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049d610` | `—` | `0x49d610` | `0x4347a9` | No | No |  |
| `FUN_0049d420` | `—` | `0x49d420` | `0x4347b6` | No | No |  |
| `FUN_00434400` | `—` | `0x434400` | `0x4347c3` | No | No |  |
| `0x41c050` | `—` | `0x41c050` | `0x4347d1` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x43484b` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x43487e` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x434898` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x4348dc` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x4348f6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x436581` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_00434790 | — | READ | Yes | Yes |
