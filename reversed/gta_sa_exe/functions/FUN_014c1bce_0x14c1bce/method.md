# Function: `FUN_014c1bce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1bce` |
| **Signature** | `undefined FUN_014c1bce(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1bce\n0x14c1bdc"]
    BB1["Block 1\n0x14c1be1\n0x14c1be3"]
    BB2["Block 2\n0x14c1be5\n0x14c1bee"]
    BB3["Block 3\n0x14c1bf0\n0x14c1bfc"]
    BB4["Block 4\n0x14c1c02\n0x14c1c0a"]
    BB5["Block 5\n0x14c1c10\n0x14c1c12"]
    BB6["Block 6\n0x14c1c14\n0x14c1c1b"]
    BB7["Block 7\n0x14c1cf8\n0x14c1d18"]
    BB8["Block 8\n0x14c1c21\n0x14c1c27"]
    BB9["Block 9\n0x14c1c2d\n0x14c1c43"]
    BB10["Block 10\n0x14c1c45\n0x14c1c57"]
    BB11["Block 11\n0x14c1c58\n0x14c1c70"]
    BB12["Block 12\n0x14c1c72\n0x14c1c98"]
    BB13["Block 13\n0x14c1c9b\n0x14c1cf6"]
    BB14["Block 14\n0x14c1d1e\n0x14c1d20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1bce | 0x14c1bdc | 0 | 1 |
| 1 | 0x14c1be1 | 0x14c1be3 | 2 | 2 |
| 2 | 0x14c1be5 | 0x14c1bee | 1 | 2 |
| 3 | 0x14c1bf0 | 0x14c1bfc | 2 | 2 |
| 4 | 0x14c1c02 | 0x14c1c0a | 1 | 2 |
| 5 | 0x14c1c10 | 0x14c1c12 | 1 | 2 |
| 6 | 0x14c1c14 | 0x14c1c1b | 1 | 2 |
| 7 | 0x14c1cf8 | 0x14c1d18 | 2 | 1 |
| 8 | 0x14c1c21 | 0x14c1c27 | 2 | 2 |
| 9 | 0x14c1c2d | 0x14c1c43 | 1 | 2 |
| 10 | 0x14c1c45 | 0x14c1c57 | 1 | 1 |
| 11 | 0x14c1c58 | 0x14c1c70 | 2 | 2 |
| 12 | 0x14c1c72 | 0x14c1c98 | 1 | 1 |
| 13 | 0x14c1c9b | 0x14c1cf6 | 2 | 1 |
| 14 | 0x14c1d1e | 0x14c1d20 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |
| `sVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1000606c, 4) |
| call_arg | callee: (ram, 0x14c218c, 8) |
| call_arg | callee: (ram, 0x14c227c, 8) |
| call_arg | callee: (ram, 0x14c227c, 8) |
| call_arg | callee: (ram, 0x14c3d0c, 8) |
| call_arg | callee: (ram, 0x14c218c, 8) |
| call_arg | callee: (ram, 0x14c219c, 8) |
| call_arg | callee: (ram, 0x14c219c, 8) |
| call_arg | callee: (ram, 0x14c219c, 8) |
| call_arg | callee: (ram, 0x14c3c80, 8) |
| call_arg | callee: (ram, 0x14c227c, 8) |
| call_arg | callee: (ram, 0x1000605c, 4) |
| call_arg | callee: (ram, 0x10006094, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1bce["FUN_014c1bce"]
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> FUN_014c1bce
    FUN_014c1b95_caller["FUN_014c1b95"]
    FUN_014c1b95_caller --> FUN_014c1bce
    None_callee[""]
    FUN_014c1bce --->|"indirect"| None_callee
    FUN_014c218c_callee["FUN_014c218c"]
    FUN_014c1bce -->|"call"| FUN_014c218c_callee
    _strlen_callee["_strlen"]
    FUN_014c1bce -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_014c1bce -->|"call"| _strlen_callee
    _strncpy_callee["_strncpy"]
    FUN_014c1bce -->|"call"| _strncpy_callee
    FUN_014c218c_callee["FUN_014c218c"]
    FUN_014c1bce -->|"call"| FUN_014c218c_callee
    FUN_014c219c_callee["FUN_014c219c"]
    FUN_014c1bce -->|"call"| FUN_014c219c_callee
    FUN_014c219c_callee["FUN_014c219c"]
    FUN_014c1bce -->|"call"| FUN_014c219c_callee
    FUN_014c219c_callee["FUN_014c219c"]
    FUN_014c1bce -->|"call"| FUN_014c219c_callee
    FUN_014c3c80_callee["FUN_014c3c80"]
    FUN_014c1bce -->|"call"| FUN_014c3c80_callee
    _strlen_callee["_strlen"]
    FUN_014c1bce -->|"call"| _strlen_callee
    None_callee[""]
    FUN_014c1bce --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1bce --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__amsg_exit` | `—` | `0x14c0ff6` |
| `FUN_014c1b95` | `—` | `0x14c1b95` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1000606c, 4)` | `—` | `(ram, 0x1000606c, 4)` | `0x14c1c3b` | Yes | No |  |
| `FUN_014c218c` | `—` | `0x14c218c` | `0x14c1c51` | No | No |  |
| `_strlen` | `—` | `0x14c227c` | `0x14c1c66` | No | No |  |
| `_strlen` | `—` | `0x14c227c` | `0x14c1c79` | No | No |  |
| `_strncpy` | `—` | `0x14c3d0c` | `0x14c1c93` | No | No |  |
| `FUN_014c218c` | `—` | `0x14c218c` | `0x14c1ca7` | No | No |  |
| `FUN_014c219c` | `—` | `0x14c219c` | `0x14c1cb4` | No | No |  |
| `FUN_014c219c` | `—` | `0x14c219c` | `0x14c1cc5` | No | No |  |
| `FUN_014c219c` | `—` | `0x14c219c` | `0x14c1cd7` | No | No |  |
| `FUN_014c3c80` | `—` | `0x14c3c80` | `0x14c1ced` | No | No |  |
| `_strlen` | `—` | `0x14c227c` | `0x14c1d06` | No | No |  |
| `(ram, 0x1000605c, 4)` | `—` | `(ram, 0x1000605c, 4)` | `0x14c1d11` | Yes | No |  |
| `(ram, 0x10006094, 4)` | `—` | `(ram, 0x10006094, 4)` | `0x14c1d18` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1016` | __amsg_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1bb1` | FUN_014c1b95 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1bc7` | FUN_014c1b95 | — | UNCONDITIONAL_CALL | Yes | Yes |
