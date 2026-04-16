# Function: `FUN_0076e8c4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e8c4` |
| **Signature** | `undefined FUN_0076e8c4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x76e8c4\n0x76e8d0"]
    BB1["Block 1\n0x76e8d2\n0x76e8de"]
    BB2["Block 2\n0x76e8e0\n0x76e8e3"]
    BB3["Block 3\n0x76e8fe\n0x76e901"]
    BB4["Block 4\n0x76e8ea\n0x76e8f6"]
    BB5["Block 5\n0x76e8f8\n0x76e8fb"]
    BB6["Block 6\n0x76e903\n0x76e915"]
    BB7["Block 7\n0x76e917\n0x76e922"]
    BB8["Block 8\n0x76e924\n0x76e924"]
    BB9["Block 9\n0x76e924\n0x76e924"]
    BB10["Block 10\n0x76e926\n0x76e928"]
    BB11["Block 11\n0x76e92b\n0x76e92b"]
    BB12["Block 12\n0x76e92b\n0x76e92b"]
    BB13["Block 13\n0x76e92d\n0x76e940"]
    BB14["Block 14\n0x76e93b\n0x76e940"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e8c4 | 0x76e8d0 | 0 | 2 |
| 1 | 0x76e8d2 | 0x76e8de | 1 | 2 |
| 2 | 0x76e8e0 | 0x76e8e3 | 1 | 2 |
| 3 | 0x76e8fe | 0x76e901 | 4 | 2 |
| 4 | 0x76e8ea | 0x76e8f6 | 1 | 2 |
| 5 | 0x76e8f8 | 0x76e8fb | 1 | 2 |
| 6 | 0x76e903 | 0x76e915 | 2 | 2 |
| 7 | 0x76e917 | 0x76e922 | 1 | 1 |
| 8 | 0x76e924 | 0x76e924 | 2 | 2 |
| 9 | 0x76e924 | 0x76e924 | 1 | 1 |
| 10 | 0x76e926 | 0x76e928 | 1 | 1 |
| 11 | 0x76e92b | 0x76e92b | 2 | 2 |
| 12 | 0x76e92b | 0x76e92b | 1 | 1 |
| 13 | 0x76e92d | 0x76e940 | 1 | 0 |
| 14 | 0x76e93b | 0x76e940 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `pcVar3` | local | 4 |
| `pcVar5` | local | 6 |
| `uVar2` | local | 6 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x822876, 8) |
| call_arg | callee: (ram, 0x76e3b3, 8) |
| global_write | addr: (unique, 0x100000a4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e8c4["FUN_0076e8c4"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076e8c4
    FUN_0076f379_caller["FUN_0076f379"]
    FUN_0076f379_caller --> FUN_0076e8c4
    _isalpha_callee["_isalpha"]
    FUN_0076e8c4 -->|"call"| _isalpha_callee
    _isalnum_callee["_isalnum"]
    FUN_0076e8c4 -->|"call"| _isalnum_callee
    FUN_0076e3b3_callee["FUN_0076e3b3"]
    FUN_0076e8c4 -->|"call"| FUN_0076e3b3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |
| `FUN_0076f379` | `—` | `0x76f379` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isalpha` | `—` | `0x8226d6` | `0x76e8d6` | No | No |  |
| `_isalnum` | `—` | `0x822876` | `0x76e8ee` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x76e90e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f6b9` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f41b` | FUN_0076f379 | — | UNCONDITIONAL_CALL | Yes | Yes |
