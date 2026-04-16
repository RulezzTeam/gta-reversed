# Function: `FUN_007dcc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dcc50` |
| **Signature** | `undefined FUN_007dcc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcc50\n0x7dcc5c"]
    BB1["Block 1\n0x7dcc62\n0x7dcc75"]
    BB2["Block 2\n0x7dcd71\n0x7dcd81"]
    BB3["Block 3\n0x7dcc7b\n0x7dcc83"]
    BB4["Block 4\n0x7dcc85\n0x7dcc88"]
    BB5["Block 5\n0x7dcc98\n0x7dcc98"]
    BB6["Block 6\n0x7dcc8a\n0x7dcc8d"]
    BB7["Block 7\n0x7dcc8f\n0x7dcc8f"]
    BB8["Block 8\n0x7dcc8f\n0x7dcc8f"]
    BB9["Block 9\n0x7dcc91\n0x7dcc96"]
    BB10["Block 10\n0x7dcc9a\n0x7dccf4"]
    BB11["Block 11\n0x7dccf6\n0x7dccf8"]
    BB12["Block 12\n0x7dccfa\n0x7dcd0a"]
    BB13["Block 13\n0x7dcd0d\n0x7dcd0f"]
    BB14["Block 14\n0x7dcd11\n0x7dcd17"]
    BB15["Block 15\n0x7dcd19\n0x7dcd1b"]
    BB16["Block 16\n0x7dcd1d\n0x7dcd2d"]
    BB17["Block 17\n0x7dcd30\n0x7dcd70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dcc50 | 0x7dcc5c | 0 | 2 |
| 1 | 0x7dcc62 | 0x7dcc75 | 1 | 2 |
| 2 | 0x7dcd71 | 0x7dcd81 | 2 | 0 |
| 3 | 0x7dcc7b | 0x7dcc83 | 1 | 2 |
| 4 | 0x7dcc85 | 0x7dcc88 | 1 | 2 |
| 5 | 0x7dcc98 | 0x7dcc98 | 2 | 1 |
| 6 | 0x7dcc8a | 0x7dcc8d | 1 | 1 |
| 7 | 0x7dcc8f | 0x7dcc8f | 2 | 2 |
| 8 | 0x7dcc8f | 0x7dcc8f | 1 | 2 |
| 9 | 0x7dcc91 | 0x7dcc96 | 2 | 1 |
| 10 | 0x7dcc9a | 0x7dccf4 | 2 | 2 |
| 11 | 0x7dccf6 | 0x7dccf8 | 1 | 2 |
| 12 | 0x7dccfa | 0x7dcd0a | 1 | 1 |
| 13 | 0x7dcd0d | 0x7dcd0f | 3 | 2 |
| 14 | 0x7dcd11 | 0x7dcd17 | 1 | 2 |
| 15 | 0x7dcd19 | 0x7dcd1b | 1 | 2 |
| 16 | 0x7dcd1d | 0x7dcd2d | 1 | 1 |
| 17 | 0x7dcd30 | 0x7dcd70 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 2 |
| `iVar4` | local | 1 |
| `iVar5` | local | 2 |
| `iVar7` | local | 3 |
| `param_1` | param | 16 |
| `param_2` | param | 17 |
| `param_3` | param | 16 |
| `pcVar8` | local | 4 |
| `uVar3` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dcab0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dcc50["FUN_007dcc50"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dcc50
    FUN_007d0250_caller["FUN_007d0250"]
    FUN_007d0250_caller --> FUN_007dcc50
    FUN_007dcab0_callee["FUN_007dcab0"]
    FUN_007dcc50 -->|"call"| FUN_007dcab0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcc50 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcc50 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dcc50 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dcc50 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dcc50 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcc50 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dcc50 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcc50 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dcc50 -->|"call"| FUN_007d2be0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007dcc50 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dcc50 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |
| `FUN_007d0250` | `—` | `0x7d0250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `—` | `0x7dcab0` | `0x7dcc69` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dccc5` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dccd2` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dccd8` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dcce5` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dccfd` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dcd05` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dcd20` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dcd28` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dcd5d` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dcd64` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dcd77` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d01a9` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d02d0` | FUN_007d0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
