# Function: `FUN_007d0df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0df0` |
| **Signature** | `undefined FUN_007d0df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0df0\n0x7d0e02"]
    BB1["Block 1\n0x7d0e04\n0x7d0e1b"]
    BB2["Block 2\n0x7d0e1c\n0x7d0e1e"]
    BB3["Block 3\n0x7d0e20\n0x7d0e20"]
    BB4["Block 4\n0x7d0e25\n0x7d0e2d"]
    BB5["Block 5\n0x7d0e2f\n0x7d0e31"]
    BB6["Block 6\n0x7d0e33\n0x7d0e36"]
    BB7["Block 7\n0x7d0e38\n0x7d0e38"]
    BB8["Block 8\n0x7d0e3a\n0x7d0e4b"]
    BB9["Block 9\n0x7d0e51\n0x7d0e59"]
    BB10["Block 10\n0x7d0e5b\n0x7d0e6f"]
    BB11["Block 11\n0x7d0e71\n0x7d0e7f"]
    BB12["Block 12\n0x7d0e81\n0x7d0e89"]
    BB13["Block 13\n0x7d0e8b\n0x7d0eaf"]
    BB14["Block 14\n0x7d0eb1\n0x7d0ece"]
    BB15["Block 15\n0x7d0ed3\n0x7d0ed7"]
    BB16["Block 16\n0x7d0edd\n0x7d0eeb"]
    BB17["Block 17\n0x7d0f0a\n0x7d0f8c"]
    BB18["Block 18\n0x7d0eed\n0x7d0f05"]
    BB19["Block 19\n0x7d0f90\n0x7d0f93"]
    BB20["Block 20\n0x7d0f99\n0x7d0fa1"]
    BB21["Block 21\n0x7d0fa3\n0x7d0fc2"]
    BB22["Block 22\n0x7d0fc4\n0x7d0fe4"]
    BB23["Block 23\n0x7d0fe6\n0x7d0feb"]
    BB24["Block 24\n0x7d0fed\n0x7d0fef"]
    BB25["Block 25\n0x7d0ff5\n0x7d1002"]
    BB26["Block 26\n0x7d10a3\n0x7d10b5"]
    BB27["Block 27\n0x7d1008\n0x7d1017"]
    BB28["Block 28\n0x7d101d\n0x7d10a1"]
    BB29["Block 29\n0x7d10bb\n0x7d10c4"]
    BB30["Block 30\n0x7d10ca\n0x7d10d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0df0 | 0x7d0e02 | 0 | 2 |
| 1 | 0x7d0e04 | 0x7d0e1b | 1 | 0 |
| 2 | 0x7d0e1c | 0x7d0e1e | 1 | 2 |
| 3 | 0x7d0e20 | 0x7d0e20 | 1 | 1 |
| 4 | 0x7d0e25 | 0x7d0e2d | 2 | 2 |
| 5 | 0x7d0e2f | 0x7d0e31 | 1 | 2 |
| 6 | 0x7d0e33 | 0x7d0e36 | 1 | 2 |
| 7 | 0x7d0e38 | 0x7d0e38 | 3 | 1 |
| 8 | 0x7d0e3a | 0x7d0e4b | 2 | 2 |
| 9 | 0x7d0e51 | 0x7d0e59 | 1 | 2 |
| 10 | 0x7d0e5b | 0x7d0e6f | 1 | 2 |
| 11 | 0x7d0e71 | 0x7d0e7f | 2 | 2 |
| 12 | 0x7d0e81 | 0x7d0e89 | 3 | 2 |
| 13 | 0x7d0e8b | 0x7d0eaf | 1 | 2 |
| 14 | 0x7d0eb1 | 0x7d0ece | 2 | 2 |
| 15 | 0x7d0ed3 | 0x7d0ed7 | 3 | 2 |
| 16 | 0x7d0edd | 0x7d0eeb | 2 | 2 |
| 17 | 0x7d0f0a | 0x7d0f8c | 1 | 1 |
| 18 | 0x7d0eed | 0x7d0f05 | 1 | 1 |
| 19 | 0x7d0f90 | 0x7d0f93 | 2 | 2 |
| 20 | 0x7d0f99 | 0x7d0fa1 | 3 | 2 |
| 21 | 0x7d0fa3 | 0x7d0fc2 | 1 | 1 |
| 22 | 0x7d0fc4 | 0x7d0fe4 | 2 | 2 |
| 23 | 0x7d0fe6 | 0x7d0feb | 2 | 1 |
| 24 | 0x7d0fed | 0x7d0fef | 2 | 2 |
| 25 | 0x7d0ff5 | 0x7d1002 | 1 | 2 |
| 26 | 0x7d10a3 | 0x7d10b5 | 2 | 1 |
| 27 | 0x7d1008 | 0x7d1017 | 1 | 2 |
| 28 | 0x7d101d | 0x7d10a1 | 1 | 1 |
| 29 | 0x7d10bb | 0x7d10c4 | 3 | 2 |
| 30 | 0x7d10ca | 0x7d10d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pdVar4` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 1 |
| `uStack_c` | local | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_5 | double * |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d0df0["FUN_007d0df0"]
    FUN_007d03b0_caller["FUN_007d03b0"]
    FUN_007d03b0_caller --> FUN_007d0df0
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d0df0 -->|"call"| FUN_007d3510_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d0df0 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d0df0 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d0df0 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d0df0 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d0df0 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d03b0` | `—` | `0x7d03b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d0e0d` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d0e5d` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d0e90` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d0e9d` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d0fa6` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d0fb4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d04f4` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
