# Function: `FUN_01096900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096900` |
| **Signature** | `undefined FUN_01096900(void)` |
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
    BB0["Block 0\n0x1096900\n0x1096960"]
    BB1["Block 1\n0x1096964\n0x109696f"]
    BB2["Block 2\n0x1096971\n0x1096992"]
    BB3["Block 3\n0x1096994\n0x109699b"]
    BB4["Block 4\n0x109699d\n0x10969be"]
    BB5["Block 5\n0x10969c4\n0x10969dc"]
    BB6["Block 6\n0x10969de\n0x10969e4"]
    BB7["Block 7\n0x10969e7\n0x10969f0"]
    BB8["Block 8\n0x10969fd\n0x1096a1f"]
    BB9["Block 9\n0x1096a22\n0x1096a2b"]
    BB10["Block 10\n0x1096a2d\n0x1096a38"]
    BB11["Block 11\n0x1096a3a\n0x1096a49"]
    BB12["Block 12\n0x1096a4b\n0x1096a82"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096900 | 0x1096960 | 0 | 1 |
| 1 | 0x1096964 | 0x109696f | 2 | 2 |
| 2 | 0x1096971 | 0x1096992 | 1 | 2 |
| 3 | 0x1096994 | 0x109699b | 1 | 2 |
| 4 | 0x109699d | 0x10969be | 2 | 1 |
| 5 | 0x10969c4 | 0x10969dc | 2 | 1 |
| 6 | 0x10969de | 0x10969e4 | 1 | 1 |
| 7 | 0x10969e7 | 0x10969f0 | 2 | 2 |
| 8 | 0x10969fd | 0x1096a1f | 1 | 1 |
| 9 | 0x1096a22 | 0x1096a2b | 2 | 2 |
| 10 | 0x1096a2d | 0x1096a38 | 1 | 2 |
| 11 | 0x1096a3a | 0x1096a49 | 1 | 1 |
| 12 | 0x1096a4b | 0x1096a82 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_d` | local | 11 |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_21c` | local | 4 |
| `pcStack_220` | local | 3 |
| `pcStack_8` | local | 6 |
| `pcStack_c` | local | 8 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1096a90, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| global_write | addr: (stack, 0xfffffffffffffde4, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01096900["FUN_01096900"]
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_01096900
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01096900 -->|"call"| FUN_0115b460_callee
    _memset_callee["_memset"]
    FUN_01096900 -->|"call"| _memset_callee
    FUN_01096a90_callee["FUN_01096a90"]
    FUN_01096900 -->|"call"| FUN_01096a90_callee
    _tolower_callee["_tolower"]
    FUN_01096900 -->|"call"| _tolower_callee
    _strlen_callee["_strlen"]
    FUN_01096900 -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01096900 -->|"call"| FUN_0115b460_callee
    basic_string___callee["basic_string<>"]
    FUN_01096900 -->|"call"| basic_string___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096ac0` | `—` | `0x1096ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x109692a` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x109694c` | No | No |  |
| `FUN_01096a90` | `—` | `0x1096a90` | `0x109697a` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x10969a5` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1096a04` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1096a56` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x1096a68` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096d2d` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096d68` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
