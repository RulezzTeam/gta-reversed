# Function: `FUN_004222a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4222a0` |
| **Signature** | `undefined FUN_004222a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4222a0\n0x4222ab"]
    BB1["Block 1\n0x4222ad\n0x4222b4"]
    BB2["Block 2\n0x4222b6\n0x4222bf"]
    BB3["Block 3\n0x4222c1\n0x4222c4"]
    BB4["Block 4\n0x4222c6\n0x4222c9"]
    BB5["Block 5\n0x4222cb\n0x4222d3"]
    BB6["Block 6\n0x422323\n0x422325"]
    BB7["Block 7\n0x422327\n0x42232c"]
    BB8["Block 8\n0x422333\n0x422333"]
    BB9["Block 9\n0x42232e\n0x422331"]
    BB10["Block 10\n0x422336\n0x422343"]
    BB11["Block 11\n0x422345\n0x422359"]
    BB12["Block 12\n0x422368\n0x42236b"]
    BB13["Block 13\n0x42235b\n0x42235e"]
    BB14["Block 14\n0x422360\n0x422363"]
    BB15["Block 15\n0x4222d5\n0x4222da"]
    BB16["Block 16\n0x4222e1\n0x4222e1"]
    BB17["Block 17\n0x4222dc\n0x4222df"]
    BB18["Block 18\n0x4222e4\n0x4222f1"]
    BB19["Block 19\n0x4222f3\n0x422305"]
    BB20["Block 20\n0x422307\n0x42230a"]
    BB21["Block 21\n0x422310\n0x42231e"]
    BB22["Block 22\n0x422321\n0x422322"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4222a0 | 0x4222ab | 0 | 2 |
| 1 | 0x4222ad | 0x4222b4 | 1 | 2 |
| 2 | 0x4222b6 | 0x4222bf | 1 | 2 |
| 3 | 0x4222c1 | 0x4222c4 | 1 | 2 |
| 4 | 0x4222c6 | 0x4222c9 | 1 | 2 |
| 5 | 0x4222cb | 0x4222d3 | 1 | 2 |
| 6 | 0x422323 | 0x422325 | 1 | 2 |
| 7 | 0x422327 | 0x42232c | 1 | 2 |
| 8 | 0x422333 | 0x422333 | 1 | 1 |
| 9 | 0x42232e | 0x422331 | 1 | 1 |
| 10 | 0x422336 | 0x422343 | 2 | 2 |
| 11 | 0x422345 | 0x422359 | 1 | 2 |
| 12 | 0x422368 | 0x42236b | 1 | 0 |
| 13 | 0x42235b | 0x42235e | 1 | 2 |
| 14 | 0x422360 | 0x422363 | 1 | 0 |
| 15 | 0x4222d5 | 0x4222da | 1 | 2 |
| 16 | 0x4222e1 | 0x4222e1 | 1 | 1 |
| 17 | 0x4222dc | 0x4222df | 1 | 1 |
| 18 | 0x4222e4 | 0x4222f1 | 2 | 2 |
| 19 | 0x4222f3 | 0x422305 | 1 | 2 |
| 20 | 0x422307 | 0x42230a | 1 | 1 |
| 21 | 0x422310 | 0x42231e | 2 | 2 |
| 22 | 0x422321 | 0x422322 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 2 |
| `iVar3` | local | 10 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x410ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x410ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6beeb0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6af420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004222a0["FUN_004222a0"]
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_004222a0
    FUN_00410ce0_callee["FUN_00410ce0"]
    FUN_004222a0 -->|"call"| FUN_00410ce0_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_004222a0 -->|"call"| FUN_006c21a0_callee
    FUN_00410ce0_callee["FUN_00410ce0"]
    FUN_004222a0 -->|"call"| FUN_00410ce0_callee
    FUN_006beeb0_callee["FUN_006beeb0"]
    FUN_004222a0 -->|"call"| FUN_006beeb0_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    FUN_004222a0 -->|"call"| thunk_FUN_00401c57_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00437c2e` | `—` | `0x437c2e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00410ce0` | `—` | `0x410ce0` | `0x4222e7` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x422315` | No | No |  |
| `FUN_00410ce0` | `—` | `0x410ce0` | `0x422339` | No | No |  |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x422363` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x42236b` | No | Yes | FUN_00401c57 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437c61` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
