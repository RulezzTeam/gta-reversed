# Function: `FUN_0116b390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b390` |
| **Signature** | `undefined FUN_0116b390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x116b390\n0x116b3d6"]
    BB1["Block 1\n0x116b3dc\n0x116b3f5"]
    BB2["Block 2\n0x116b42b\n0x116b43a"]
    BB3["Block 3\n0x116b43c\n0x116b44f"]
    BB4["Block 4\n0x116b451\n0x116b460"]
    BB5["Block 5\n0x116b466\n0x116b46c"]
    BB6["Block 6\n0x116b46e\n0x116b4ca"]
    BB7["Block 7\n0x116b3f7\n0x116b426"]
    BB8["Block 8\n0x116b4d6\n0x116b4ed"]
    BB9["Block 9\n0x116b4ef\n0x116b4fa"]
    BB10["Block 10\n0x116b500\n0x116b513"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b390 | 0x116b3d6 | 0 | 2 |
| 1 | 0x116b3dc | 0x116b3f5 | 1 | 2 |
| 2 | 0x116b42b | 0x116b43a | 1 | 2 |
| 3 | 0x116b43c | 0x116b44f | 1 | 2 |
| 4 | 0x116b451 | 0x116b460 | 1 | 1 |
| 5 | 0x116b466 | 0x116b46c | 3 | 2 |
| 6 | 0x116b46e | 0x116b4ca | 1 | 1 |
| 7 | 0x116b3f7 | 0x116b426 | 1 | 1 |
| 8 | 0x116b4d6 | 0x116b4ed | 4 | 2 |
| 9 | 0x116b4ef | 0x116b4fa | 1 | 1 |
| 10 | 0x116b500 | 0x116b513 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `bVar3` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 13 |
| `piVar4` | local | 1 |
| `puStack_c` | local | 13 |
| `pvStack_10` | local | 14 |
| `uStack_1d` | local | 4 |
| `uStack_8` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116afd0, 8) |
| call_arg | callee: (ram, 0x116b320, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x116b350, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x116b390, 8) |
| call_arg | callee: (ram, 0x1557646, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x116b350, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x116b000, 8) |
| call_arg | callee: (ram, 0x1557646, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b390["FUN_0116b390"]
    FUN_0116b390_caller["FUN_0116b390"]
    FUN_0116b390_caller --> FUN_0116b390
    FUN_0107ed20_caller["FUN_0107ed20"]
    FUN_0107ed20_caller --> FUN_0116b390
    FUN_0116afd0_callee["FUN_0116afd0"]
    FUN_0116b390 -->|"call"| FUN_0116afd0_callee
    FUN_0116b320_callee["FUN_0116b320"]
    FUN_0116b390 -->|"call"| FUN_0116b320_callee
    FUN_0116b350_callee["FUN_0116b350"]
    FUN_0116b390 -->|"call"| FUN_0116b350_callee
    FUN_0116b390_callee["FUN_0116b390"]
    FUN_0116b390 -->|"call"| FUN_0116b390_callee
    None_callee[""]
    FUN_0116b390 --->|"indirect"| None_callee
    FUN_0116b350_callee["FUN_0116b350"]
    FUN_0116b390 -->|"call"| FUN_0116b350_callee
    _memcpy_callee["_memcpy"]
    FUN_0116b390 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0116b390 -->|"call"| _memcpy_callee
    FUN_0116b000_callee["FUN_0116b000"]
    FUN_0116b390 -->|"call"| FUN_0116b000_callee
    None_callee[""]
    FUN_0116b390 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b390` | `—` | `0x116b390` |
| `FUN_0107ed20` | `—` | `0x107ed20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0116afd0` | `—` | `0x116afd0` | `0x116b3c2` | No | No |  |
| `FUN_0116b320` | `—` | `0x116b320` | `0x116b3ca` | No | No |  |
| `FUN_0116b350` | `—` | `0x116b350` | `0x116b404` | No | No |  |
| `FUN_0116b390` | `—` | `0x116b390` | `0x116b41e` | No | No |  |
| `(ram, 0x1557646, 4)` | `—` | `(ram, 0x1557646, 4)` | `0x116b460` | Yes | No |  |
| `FUN_0116b350` | `—` | `0x116b350` | `0x116b488` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x116b4a3` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x116b4ba` | No | No |  |
| `FUN_0116b000` | `—` | `0x116b000` | `0x116b4e2` | No | No |  |
| `(ram, 0x1557646, 4)` | `—` | `(ram, 0x1557646, 4)` | `0x116b4fa` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107edd1` | FUN_0107ed20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b41e` | FUN_0116b390 | — | UNCONDITIONAL_CALL | Yes | Yes |
