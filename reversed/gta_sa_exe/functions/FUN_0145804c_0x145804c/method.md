# Function: `FUN_0145804c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145804c` |
| **Signature** | `undefined FUN_0145804c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x145804c\n0x1458059"]
    BB1["Block 1\n0x145806b\n0x1458076"]
    BB2["Block 2\n0x145805b\n0x1458069"]
    BB3["Block 3\n0x1458079\n0x14580a3"]
    BB4["Block 4\n0x1458188\n0x145818e"]
    BB5["Block 5\n0x1458190\n0x14581b9"]
    BB6["Block 6\n0x14581bc\n0x14581c2"]
    BB7["Block 7\n0x14581c4\n0x14581f4"]
    BB8["Block 8\n0x14580a9\n0x14580cd"]
    BB9["Block 9\n0x14580cf\n0x14580f4"]
    BB10["Block 10\n0x14580f7\n0x14580fb"]
    BB11["Block 11\n0x14580fd\n0x1458122"]
    BB12["Block 12\n0x1458125\n0x1458129"]
    BB13["Block 13\n0x145812b\n0x1458150"]
    BB14["Block 14\n0x1458153\n0x1458186"]
    BB15["Block 15\n0x14581f7\n0x1458200"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145804c | 0x1458059 | 0 | 2 |
| 1 | 0x145806b | 0x1458076 | 1 | 1 |
| 2 | 0x145805b | 0x1458069 | 1 | 1 |
| 3 | 0x1458079 | 0x14580a3 | 2 | 2 |
| 4 | 0x1458188 | 0x145818e | 1 | 2 |
| 5 | 0x1458190 | 0x14581b9 | 1 | 1 |
| 6 | 0x14581bc | 0x14581c2 | 2 | 2 |
| 7 | 0x14581c4 | 0x14581f4 | 1 | 1 |
| 8 | 0x14580a9 | 0x14580cd | 1 | 2 |
| 9 | 0x14580cf | 0x14580f4 | 1 | 1 |
| 10 | 0x14580f7 | 0x14580fb | 2 | 2 |
| 11 | 0x14580fd | 0x1458122 | 1 | 1 |
| 12 | 0x1458125 | 0x1458129 | 2 | 2 |
| 13 | 0x145812b | 0x1458150 | 1 | 1 |
| 14 | 0x1458153 | 0x1458186 | 2 | 1 |
| 15 | 0x14581f7 | 0x1458200 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 6 |
| `uStack_10` | local | 17 |
| `uStack_12` | local | 17 |
| `uStack_14` | local | 17 |
| `uStack_16` | local | 5 |
| `uStack_1a` | local | 5 |
| `uStack_1c` | local | 5 |
| `uStack_8` | local | 22 |
| `uStack_c` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x89000003, 4) |
| call_arg | callee: (const, 0xec818d3e, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145804c["FUN_0145804c"]
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_0145804c
    None_callee[""]
    FUN_0145804c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145804c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_0145804c -->|"call"| _memset_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145804c -->|"call"| FUN_0145c14c_callee
    _sprintf_callee["_sprintf"]
    FUN_0145804c -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145804c -->|"call"| FUN_0145c14c_callee
    _sprintf_callee["_sprintf"]
    FUN_0145804c -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145804c -->|"call"| FUN_0145c14c_callee
    _sprintf_callee["_sprintf"]
    FUN_0145804c -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145804c -->|"call"| FUN_0145c14c_callee
    _sprintf_callee["_sprintf"]
    FUN_0145804c -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145804c -->|"call"| FUN_0145c14c_callee
    _sprintf_callee["_sprintf"]
    FUN_0145804c -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145804c -->|"call"| FUN_0145c14c_callee
    _sprintf_callee["_sprintf"]
    FUN_0145804c -->|"call"| _sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458c3c` | `—` | `0x1458c3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x89000003, 4)` | `—` | `(const, 0x89000003, 4)` | `0x1458063` | Yes | No |  |
| `(const, 0xec818d3e, 4)` | `—` | `(const, 0xec818d3e, 4)` | `0x1458081` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1458095` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14580df` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14580ef` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145810d` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x145811d` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145813b` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x145814b` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145816e` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x145817e` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14581a4` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14581b4` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14581df` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14581ef` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458f5b` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458fe6` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145901c` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459052` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
