# Function: `FUN_012a4ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4ab0` |
| **Signature** | `undefined FUN_012a4ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x12a4ab0\n0x12a4abe"]
    BB1["Block 1\n0x12a4ad1\n0x12a4aeb"]
    BB2["Block 2\n0x12a4aed\n0x12a4af0"]
    BB3["Block 3\n0x12a4af3\n0x12a4b0b"]
    BB4["Block 4\n0x12a4b14\n0x12a4b18"]
    BB5["Block 5\n0x12a4b1e\n0x12a4b4b"]
    BB6["Block 6\n0x12a4b4f\n0x12a4b6a"]
    BB7["Block 7\n0x12a4b4d\n0x12a4b76"]
    BB8["Block 8\n0x12a4b7d\n0x12a4b81"]
    BB9["Block 9\n0x12a4b83\n0x12a4b8f"]
    BB10["Block 10\n0x12a4b1a\n0x12a4b1c"]
    BB11["Block 11\n0x12a4b0d\n0x12a4b0f"]
    BB12["Block 12\n0x12a4ac0\n0x12a4acc"]
    BB13["Block 13\n0x12a4b95\n0x12a4b98"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4ab0 | 0x12a4abe | 0 | 2 |
| 1 | 0x12a4ad1 | 0x12a4aeb | 1 | 2 |
| 2 | 0x12a4aed | 0x12a4af0 | 1 | 1 |
| 3 | 0x12a4af3 | 0x12a4b0b | 2 | 2 |
| 4 | 0x12a4b14 | 0x12a4b18 | 1 | 2 |
| 5 | 0x12a4b1e | 0x12a4b4b | 1 | 2 |
| 6 | 0x12a4b4f | 0x12a4b6a | 1 | 1 |
| 7 | 0x12a4b4d | 0x12a4b76 | 1 | 1 |
| 8 | 0x12a4b7d | 0x12a4b81 | 2 | 2 |
| 9 | 0x12a4b83 | 0x12a4b8f | 1 | 1 |
| 10 | 0x12a4b1a | 0x12a4b1c | 1 | 1 |
| 11 | 0x12a4b0d | 0x12a4b0f | 1 | 1 |
| 12 | 0x12a4ac0 | 0x12a4acc | 1 | 1 |
| 13 | 0x12a4b95 | 0x12a4b98 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 11 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `ppuStack_10` | local | 8 |
| `pvStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10983a0, 8) |
| call_arg | callee: (ram, 0x12a52b0, 8) |
| call_arg | callee: (ram, 0x12a4c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x12a4ba0, 8) |
| call_arg | callee: (ram, 0x12a52b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4ab0["FUN_012a4ab0"]
    FUN_012a4a70_caller["FUN_012a4a70"]
    FUN_012a4a70_caller --> FUN_012a4ab0
    FUN_010983a0_callee["FUN_010983a0"]
    FUN_012a4ab0 -->|"call"| FUN_010983a0_callee
    FUN_012a52b0_callee["FUN_012a52b0"]
    FUN_012a4ab0 -->|"call"| FUN_012a52b0_callee
    FUN_012a4c60_callee["FUN_012a4c60"]
    FUN_012a4ab0 -->|"call"| FUN_012a4c60_callee
    None_callee[""]
    FUN_012a4ab0 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_012a4ab0 -->|"call"| _memcpy_callee
    FUN_012a4ba0_callee["FUN_012a4ba0"]
    FUN_012a4ab0 -->|"call"| FUN_012a4ba0_callee
    FUN_012a52b0_callee["FUN_012a52b0"]
    FUN_012a4ab0 -->|"call"| FUN_012a52b0_callee
    None_callee[""]
    FUN_012a4ab0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4a70` | `—` | `0x12a4a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010983a0` | `—` | `0x10983a0` | `0x12a4ab6` | No | No |  |
| `FUN_012a52b0` | `—` | `0x12a52b0` | `0x12a4ac2` | No | No |  |
| `FUN_012a4c60` | `—` | `0x12a4c60` | `0x12a4ae2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12a4b02` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x12a4b2f` | No | No |  |
| `FUN_012a4ba0` | `—` | `0x12a4ba0` | `0x12a4b62` | No | No |  |
| `FUN_012a52b0` | `—` | `0x12a52b0` | `0x12a4b6e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12a4b8f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4a9f` | FUN_012a4a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
