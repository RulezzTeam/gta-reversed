# Function: `FUN_014c1233`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1233` |
| **Signature** | `undefined FUN_014c1233(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1233\n0x14c123b"]
    BB1["Block 1\n0x14c12d2\n0x14c12d2"]
    BB2["Block 2\n0x14c1241\n0x14c1248"]
    BB3["Block 3\n0x14c124a\n0x14c1255"]
    BB4["Block 4\n0x14c1257\n0x14c125c"]
    BB5["Block 5\n0x14c125e\n0x14c1264"]
    BB6["Block 6\n0x14c1265\n0x14c126a"]
    BB7["Block 7\n0x14c126c\n0x14c1272"]
    BB8["Block 8\n0x14c1273\n0x14c1278"]
    BB9["Block 9\n0x14c127a\n0x14c1280"]
    BB10["Block 10\n0x14c1281\n0x14c1286"]
    BB11["Block 11\n0x14c1288\n0x14c128e"]
    BB12["Block 12\n0x14c128f\n0x14c1294"]
    BB13["Block 13\n0x14c1296\n0x14c129c"]
    BB14["Block 14\n0x14c129d\n0x14c12a2"]
    BB15["Block 15\n0x14c12a4\n0x14c12aa"]
    BB16["Block 16\n0x14c12ab\n0x14c12b3"]
    BB17["Block 17\n0x14c12b5\n0x14c12bb"]
    BB18["Block 18\n0x14c12bc\n0x14c12c2"]
    BB19["Block 19\n0x14c12c3\n0x14c12d2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1233 | 0x14c123b | 0 | 2 |
| 1 | 0x14c12d2 | 0x14c12d2 | 1 | 0 |
| 2 | 0x14c1241 | 0x14c1248 | 1 | 2 |
| 3 | 0x14c124a | 0x14c1255 | 1 | 2 |
| 4 | 0x14c1257 | 0x14c125c | 2 | 2 |
| 5 | 0x14c125e | 0x14c1264 | 1 | 1 |
| 6 | 0x14c1265 | 0x14c126a | 2 | 2 |
| 7 | 0x14c126c | 0x14c1272 | 1 | 1 |
| 8 | 0x14c1273 | 0x14c1278 | 2 | 2 |
| 9 | 0x14c127a | 0x14c1280 | 1 | 1 |
| 10 | 0x14c1281 | 0x14c1286 | 2 | 2 |
| 11 | 0x14c1288 | 0x14c128e | 1 | 1 |
| 12 | 0x14c128f | 0x14c1294 | 2 | 2 |
| 13 | 0x14c1296 | 0x14c129c | 1 | 1 |
| 14 | 0x14c129d | 0x14c12a2 | 2 | 2 |
| 15 | 0x14c12a4 | 0x14c12aa | 1 | 1 |
| 16 | 0x14c12ab | 0x14c12b3 | 2 | 2 |
| 17 | 0x14c12b5 | 0x14c12bb | 1 | 1 |
| 18 | 0x14c12bc | 0x14c12c2 | 2 | 1 |
| 19 | 0x14c12c3 | 0x14c12d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10006050, 4) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x10006040, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1233["FUN_014c1233"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c1233
    None_callee[""]
    FUN_014c1233 --->|"indirect"| None_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1233 -->|"call"| FUN_014c1f69_callee
    None_callee[""]
    FUN_014c1233 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10006050, 4)` | `—` | `(ram, 0x10006050, 4)` | `0x14c124b` | Yes | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c125f` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c126d` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c127b` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c1289` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c1297` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c12a5` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c12b6` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c12bd` | No | No |  |
| `(ram, 0x10006040, 4)` | `—` | `(ram, 0x10006040, 4)` | `0x14c12cb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0f4d` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10007068` | — | FUN_014c1233 | — | READ | Yes | Yes |
