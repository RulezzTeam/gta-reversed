# Function: `FUN_012a4d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4d40` |
| **Signature** | `undefined FUN_012a4d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x12a4d40\n0x12a4d73"]
    BB1["Block 1\n0x12a4d75\n0x12a4d7b"]
    BB2["Block 2\n0x12a4d83\n0x12a4d95"]
    BB3["Block 3\n0x12a4d97\n0x12a4d9a"]
    BB4["Block 4\n0x12a4d9d\n0x12a4db5"]
    BB5["Block 5\n0x12a4dbb\n0x12a4dd7"]
    BB6["Block 6\n0x12a4ddd\n0x12a4e1e"]
    BB7["Block 7\n0x12a4dd9\n0x12a4ddb"]
    BB8["Block 8\n0x12a4db7\n0x12a4db9"]
    BB9["Block 9\n0x12a4e21\n0x12a4e24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4d40 | 0x12a4d73 | 0 | 2 |
| 1 | 0x12a4d75 | 0x12a4d7b | 1 | 1 |
| 2 | 0x12a4d83 | 0x12a4d95 | 2 | 2 |
| 3 | 0x12a4d97 | 0x12a4d9a | 1 | 1 |
| 4 | 0x12a4d9d | 0x12a4db5 | 2 | 2 |
| 5 | 0x12a4dbb | 0x12a4dd7 | 1 | 2 |
| 6 | 0x12a4ddd | 0x12a4e1e | 1 | 1 |
| 7 | 0x12a4dd9 | 0x12a4ddb | 1 | 1 |
| 8 | 0x12a4db7 | 0x12a4db9 | 1 | 1 |
| 9 | 0x12a4e21 | 0x12a4e24 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 6 |
| `sStack_10` | local | 6 |
| `sStack_18` | local | 5 |
| `sStack_2c` | local | 4 |
| `sStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a58c0, 8) |
| call_arg | callee: (ram, 0x12a59c0, 8) |
| call_arg | callee: (ram, 0x12a4c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x12a5940, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x100000cb, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4d40["FUN_012a4d40"]
    FUN_012a4e30_caller["FUN_012a4e30"]
    FUN_012a4e30_caller --> FUN_012a4d40
    FUN_012a58c0_callee["FUN_012a58c0"]
    FUN_012a4d40 -->|"call"| FUN_012a58c0_callee
    FUN_012a59c0_callee["FUN_012a59c0"]
    FUN_012a4d40 -->|"call"| FUN_012a59c0_callee
    FUN_012a4c60_callee["FUN_012a4c60"]
    FUN_012a4d40 -->|"call"| FUN_012a4c60_callee
    None_callee[""]
    FUN_012a4d40 --->|"indirect"| None_callee
    FUN_012a5940_callee["FUN_012a5940"]
    FUN_012a4d40 -->|"call"| FUN_012a5940_callee
    _memcpy_callee["_memcpy"]
    FUN_012a4d40 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4e30` | `—` | `0x12a4e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a58c0` | `—` | `0x12a58c0` | `0x12a4d4f` | No | No |  |
| `FUN_012a59c0` | `—` | `0x12a59c0` | `0x12a4d62` | No | No |  |
| `FUN_012a4c60` | `—` | `0x12a4c60` | `0x12a4d8c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12a4dac` | Yes | No |  |
| `FUN_012a5940` | `—` | `0x12a5940` | `0x12a4dc8` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x12a4de9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4e48` | FUN_012a4e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
