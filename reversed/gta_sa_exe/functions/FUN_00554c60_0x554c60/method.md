# Function: `FUN_00554c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x554c60` |
| **Signature** | `undefined FUN_00554c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x554c60\n0x554d27"]
    BB1["Block 1\n0x554d2b\n0x554d2b"]
    BB2["Block 2\n0x554d2b\n0x554d2b"]
    BB3["Block 3\n0x554d2d\n0x554d2d"]
    BB4["Block 4\n0x554d38\n0x554d43"]
    BB5["Block 5\n0x554d2f\n0x554d36"]
    BB6["Block 6\n0x554d4c\n0x554d55"]
    BB7["Block 7\n0x554d57\n0x554d5d"]
    BB8["Block 8\n0x554d61\n0x554d68"]
    BB9["Block 9\n0x554d6f\n0x554d6f"]
    BB10["Block 10\n0x554d6a\n0x554d6d"]
    BB11["Block 11\n0x554d74\n0x554da5"]
    BB12["Block 12\n0x554da7\n0x554dd3"]
    BB13["Block 13\n0x554dd7\n0x554e73"]
    BB14["Block 14\n0x554e83\n0x554e8e"]
    BB15["Block 15\n0x554e75\n0x554e81"]
    BB16["Block 16\n0x554e8f\n0x554ea9"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x554c60 | 0x554d27 | 0 | 1 |
| 1 | 0x554d2b | 0x554d2b | 2 | 2 |
| 2 | 0x554d2b | 0x554d2b | 1 | 1 |
| 3 | 0x554d2d | 0x554d2d | 1 | 2 |
| 4 | 0x554d38 | 0x554d43 | 1 | 1 |
| 5 | 0x554d2f | 0x554d36 | 1 | 1 |
| 6 | 0x554d4c | 0x554d55 | 2 | 2 |
| 7 | 0x554d57 | 0x554d5d | 1 | 1 |
| 8 | 0x554d61 | 0x554d68 | 2 | 2 |
| 9 | 0x554d6f | 0x554d6f | 1 | 1 |
| 10 | 0x554d6a | 0x554d6d | 1 | 1 |
| 11 | 0x554d74 | 0x554da5 | 2 | 2 |
| 12 | 0x554da7 | 0x554dd3 | 1 | 1 |
| 13 | 0x554dd7 | 0x554e73 | 2 | 2 |
| 14 | 0x554e83 | 0x554e8e | 1 | 1 |
| 15 | 0x554e75 | 0x554e81 | 1 | 1 |
| 16 | 0x554e8f | 0x554ea9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_64` | local | 5 |
| `fStack_68` | local | 5 |
| `fStack_6c` | local | 5 |
| `fStack_70` | local | 5 |
| `fStack_74` | local | 5 |
| `fStack_78` | local | 5 |
| `fStack_7c` | local | 7 |
| `fStack_80` | local | 7 |
| `fStack_84` | local | 7 |
| `fStack_88` | local | 7 |
| `fStack_8c` | local | 7 |
| `fStack_90` | local | 7 |
| `fStack_98` | local | 5 |
| `fStack_9c` | local | 5 |
| `fStack_a8` | local | 2 |
| `fStack_ac` | local | 2 |
| `fStack_b0` | local | 2 |
| `fStack_b4` | local | 2 |
| `fStack_b8` | local | 2 |
| `fStack_bc` | local | 2 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 6 |
| `puVar3` | local | 3 |
| `uStack_94` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x72cae0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00554c60["FUN_00554c60"]
    FUN_01560930_caller["FUN_01560930"]
    FUN_01560930_caller --> FUN_00554c60
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00554c60 -->|"call"| thunk_FUN_00408258_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00554c60 -->|"call"| FUN_007edd90_callee
    FUN_0072cae0_callee["FUN_0072cae0"]
    FUN_00554c60 -->|"call"| FUN_0072cae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01560930` | `—` | `0x1560930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x554d38` | No | Yes | FUN_00408258 |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x554de4` | No | No |  |
| `FUN_0072cae0` | `—` | `0x72cae0` | `0x554e8f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1560940` | FUN_01560930 | — | UNCONDITIONAL_CALL | Yes | Yes |
