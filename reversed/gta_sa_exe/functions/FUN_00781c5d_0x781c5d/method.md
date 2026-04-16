# Function: `FUN_00781c5d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781c5d` |
| **Signature** | `undefined FUN_00781c5d(void)` |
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
    BB0["Block 0\n0x781c5d\n0x781c72"]
    BB1["Block 1\n0x781c74\n0x781d7b"]
    BB2["Block 2\n0x781c7e\n0x781c81"]
    BB3["Block 3\n0x781c83\n0x781c98"]
    BB4["Block 4\n0x781c9a\n0x781cdd"]
    BB5["Block 5\n0x781ce0\n0x781ce3"]
    BB6["Block 6\n0x781d00\n0x781d13"]
    BB7["Block 7\n0x781ce5\n0x781cfe"]
    BB8["Block 8\n0x781d19\n0x781d1e"]
    BB9["Block 9\n0x781d20\n0x781d33"]
    BB10["Block 10\n0x781d35\n0x781d44"]
    BB11["Block 11\n0x781d46\n0x781d48"]
    BB12["Block 12\n0x781d6c\n0x781d6c"]
    BB13["Block 13\n0x781d4a\n0x781d5d"]
    BB14["Block 14\n0x781d6f\n0x781d7b"]
    BB15["Block 15\n0x781d5f\n0x781d7b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781c5d | 0x781c72 | 0 | 2 |
| 1 | 0x781c74 | 0x781d7b | 1 | 0 |
| 2 | 0x781c7e | 0x781c81 | 1 | 2 |
| 3 | 0x781c83 | 0x781c98 | 1 | 2 |
| 4 | 0x781c9a | 0x781cdd | 1 | 1 |
| 5 | 0x781ce0 | 0x781ce3 | 2 | 2 |
| 6 | 0x781d00 | 0x781d13 | 2 | 1 |
| 7 | 0x781ce5 | 0x781cfe | 1 | 1 |
| 8 | 0x781d19 | 0x781d1e | 2 | 2 |
| 9 | 0x781d20 | 0x781d33 | 1 | 2 |
| 10 | 0x781d35 | 0x781d44 | 1 | 2 |
| 11 | 0x781d46 | 0x781d48 | 1 | 2 |
| 12 | 0x781d6c | 0x781d6c | 1 | 1 |
| 13 | 0x781d4a | 0x781d5d | 1 | 2 |
| 14 | 0x781d6f | 0x781d7b | 2 | 0 |
| 15 | 0x781d5f | 0x781d7b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar2` | local | 1 |
| `_Stack_9c` | local | 15 |
| `iStack_8` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 3 |
| `pvVar1` | local | 4 |
| `pvVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LPCWSTR WCHAR * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858144, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x85817c, 8) |
| call_arg | callee: (ram, 0x8580a0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x858178, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858074, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858174, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858094, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781c5d["FUN_00781c5d"]
    FUN_0076b60b_caller["FUN_0076b60b"]
    FUN_0076b60b_caller --> FUN_00781c5d
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
    None_callee[""]
    FUN_00781c5d -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b60b` | `—` | `0x76b60b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858144` | `—` | `0x858144` | `0x781c8e` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x781caf` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x781cd5` | No | No |  |
| `0x85817c` | `—` | `0x85817c` | `0x781cf8` | No | No |  |
| `0x8580a0` | `—` | `0x8580a0` | `0x781d13` | No | No |  |
| `0x858178` | `—` | `0x858178` | `0x781d27` | No | No |  |
| `0x858074` | `—` | `0x858074` | `0x781d38` | No | No |  |
| `0x858174` | `—` | `0x858174` | `0x781d52` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x781d5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b756` | FUN_0076b60b | — | UNCONDITIONAL_CALL | Yes | Yes |
