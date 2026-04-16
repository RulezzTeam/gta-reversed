# Function: `FUN_01487f8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487f8c` |
| **Signature** | `undefined FUN_01487f8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x1487f8c\n0x1487f96"]
    BB1["Block 1\n0x1487fa2\n0x1487fa8"]
    BB2["Block 2\n0x1487fb4\n0x1487fb8"]
    BB3["Block 3\n0x1487fc4\n0x1487fdd"]
    BB4["Block 4\n0x1487fe8\n0x1487ff1"]
    BB5["Block 5\n0x1487ff7\n0x1487ffd"]
    BB6["Block 6\n0x1488003\n0x1488012"]
    BB7["Block 7\n0x1488018\n0x148802c"]
    BB8["Block 8\n0x1488032\n0x1488039"]
    BB9["Block 9\n0x148803b\n0x148805b"]
    BB10["Block 10\n0x148805d\n0x1488065"]
    BB11["Block 11\n0x1488067\n0x148806e"]
    BB12["Block 12\n0x1488070\n0x1488089"]
    BB13["Block 13\n0x148808c\n0x148808f"]
    BB14["Block 14\n0x1488094\n0x148809b"]
    BB15["Block 15\n0x148809d\n0x14880b6"]
    BB16["Block 16\n0x1487fdf\n0x14880bb"]
    BB17["Block 17\n0x14880c0\n0x14880c6"]
    BB18["Block 18\n0x14880c8\n0x14880cc"]
    BB19["Block 19\n0x14880ce\n0x14880ce"]
    BB20["Block 20\n0x1487fba\n0x1487fbf"]
    BB21["Block 21\n0x1487faa\n0x1487faf"]
    BB22["Block 22\n0x1487f98\n0x1487f9d"]
    BB23["Block 23\n0x14880d8\n0x14880db"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB22
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB4
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487f8c | 0x1487f96 | 0 | 2 |
| 1 | 0x1487fa2 | 0x1487fa8 | 1 | 2 |
| 2 | 0x1487fb4 | 0x1487fb8 | 1 | 2 |
| 3 | 0x1487fc4 | 0x1487fdd | 1 | 1 |
| 4 | 0x1487fe8 | 0x1487ff1 | 2 | 2 |
| 5 | 0x1487ff7 | 0x1487ffd | 1 | 2 |
| 6 | 0x1488003 | 0x1488012 | 1 | 2 |
| 7 | 0x1488018 | 0x148802c | 1 | 2 |
| 8 | 0x1488032 | 0x1488039 | 1 | 2 |
| 9 | 0x148803b | 0x148805b | 1 | 2 |
| 10 | 0x148805d | 0x1488065 | 1 | 1 |
| 11 | 0x1488067 | 0x148806e | 1 | 2 |
| 12 | 0x1488070 | 0x1488089 | 1 | 1 |
| 13 | 0x148808c | 0x148808f | 2 | 1 |
| 14 | 0x1488094 | 0x148809b | 2 | 2 |
| 15 | 0x148809d | 0x14880b6 | 1 | 1 |
| 16 | 0x1487fdf | 0x14880bb | 3 | 1 |
| 17 | 0x14880c0 | 0x14880c6 | 4 | 2 |
| 18 | 0x14880c8 | 0x14880cc | 1 | 2 |
| 19 | 0x14880ce | 0x14880ce | 1 | 1 |
| 20 | 0x1487fba | 0x1487fbf | 1 | 1 |
| 21 | 0x1487faa | 0x1487faf | 1 | 1 |
| 22 | 0x1487f98 | 0x1487f9d | 1 | 1 |
| 23 | 0x14880d8 | 0x14880db | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 21 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_c` | local | 13 |
| `puStack_10` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int * |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1487f2c, 8) |
| call_arg | callee: (ram, 0x148ae4c, 8) |
| call_arg | callee: (ram, 0x148aebc, 8) |
| call_arg | callee: (ram, 0x148ae9c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148ae9c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487f8c["FUN_01487f8c"]
    FUN_01487dfc_caller["FUN_01487dfc"]
    FUN_01487dfc_caller --> FUN_01487f8c
    FID_conflict__AfxIsEqualGUID_callee["FID_conflict:_AfxIsEqualGUID"]
    FUN_01487f8c -->|"call"| FID_conflict__AfxIsEqualGUID_callee
    CComCritSecLock_class_ATL__CComCriticalSection__callee["CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487f8c -->|"call"| CComCritSecLock_class_ATL__CComCriticalSection__callee
    FUN_0148aebc_callee["FUN_0148aebc"]
    FUN_01487f8c -->|"call"| FUN_0148aebc_callee
    _CComCritSecLock_class_ATL__CComCriticalSection__callee["~CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487f8c -->|"call"| _CComCritSecLock_class_ATL__CComCriticalSection__callee
    None_callee[""]
    FUN_01487f8c --->|"indirect"| None_callee
    _CComCritSecLock_class_ATL__CComCriticalSection__callee["~CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487f8c -->|"call"| _CComCritSecLock_class_ATL__CComCriticalSection__callee
    None_callee[""]
    FUN_01487f8c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487dfc` | `—` | `0x1487dfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_AfxIsEqualGUID` | `—` | `0x1487f2c` | `0x1488022` | No | No |  |
| `CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae4c` | `0x1488047` | No | No |  |
| `FUN_0148aebc` | `—` | `0x148aebc` | `0x148804f` | No | No |  |
| `~CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae9c` | `0x1488060` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1488086` | Yes | No |  |
| `~CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae9c` | `0x148808f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14880b4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487f19` | FUN_01487dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
