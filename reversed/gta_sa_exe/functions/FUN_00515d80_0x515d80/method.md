# Function: `FUN_00515d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x515d80` |
| **Signature** | `undefined FUN_00515d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x515d80\n0x515d89"]
    BB1["Block 1\n0x515d8f\n0x515d95"]
    BB2["Block 2\n0x516003\n0x516008"]
    BB3["Block 3\n0x515d9b\n0x515da0"]
    BB4["Block 4\n0x515da7\n0x515da7"]
    BB5["Block 5\n0x515da2\n0x515da5"]
    BB6["Block 6\n0x515daa\n0x515e73"]
    BB7["Block 7\n0x515ec2\n0x515ed1"]
    BB8["Block 8\n0x515ed3\n0x515ed3"]
    BB9["Block 9\n0x515e75\n0x515ea2"]
    BB10["Block 10\n0x515ea4\n0x515ebc"]
    BB11["Block 11\n0x515edb\n0x515edf"]
    BB12["Block 12\n0x515ee4\n0x515f87"]
    BB13["Block 13\n0x515f89\n0x515f98"]
    BB14["Block 14\n0x515f9a\n0x515fbc"]
    BB15["Block 15\n0x515fc2\n0x516000"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x515d80 | 0x515d89 | 0 | 2 |
| 1 | 0x515d8f | 0x515d95 | 1 | 2 |
| 2 | 0x516003 | 0x516008 | 2 | 0 |
| 3 | 0x515d9b | 0x515da0 | 1 | 2 |
| 4 | 0x515da7 | 0x515da7 | 1 | 1 |
| 5 | 0x515da2 | 0x515da5 | 1 | 1 |
| 6 | 0x515daa | 0x515e73 | 2 | 2 |
| 7 | 0x515ec2 | 0x515ed1 | 1 | 2 |
| 8 | 0x515ed3 | 0x515ed3 | 1 | 1 |
| 9 | 0x515e75 | 0x515ea2 | 1 | 2 |
| 10 | 0x515ea4 | 0x515ebc | 1 | 1 |
| 11 | 0x515edb | 0x515edf | 3 | 1 |
| 12 | 0x515ee4 | 0x515f87 | 2 | 2 |
| 13 | 0x515f89 | 0x515f98 | 1 | 2 |
| 14 | 0x515f9a | 0x515fbc | 1 | 1 |
| 15 | 0x515fc2 | 0x516000 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fStack_28` | local | 9 |
| `fStack_2c` | local | 11 |
| `fStack_30` | local | 11 |
| `fStack_4` | local | 6 |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar4` | local | 3 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00515d80["FUN_00515d80"]
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_00515d80
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00515d80 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00515d80 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00515d80 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00515d80 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00518500` | `—` | `0x518500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x515e0a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x515e16` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x515e5f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x515edf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x518c5e` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5188e8` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518967` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518a19` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
