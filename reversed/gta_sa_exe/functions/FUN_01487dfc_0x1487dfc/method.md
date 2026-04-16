# Function: `FUN_01487dfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487dfc` |
| **Signature** | `undefined FUN_01487dfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x1487dfc\n0x1487e09"]
    BB1["Block 1\n0x1487e15\n0x1487e23"]
    BB2["Block 2\n0x1487e29\n0x1487e2f"]
    BB3["Block 3\n0x1487e32\n0x1487e38"]
    BB4["Block 4\n0x1487e3e\n0x1487e45"]
    BB5["Block 5\n0x1487e4b\n0x1487e5f"]
    BB6["Block 6\n0x1487e65\n0x1487e6c"]
    BB7["Block 7\n0x1487e6e\n0x1487e8c"]
    BB8["Block 8\n0x1487e8e\n0x1487e96"]
    BB9["Block 9\n0x1487e98\n0x1487e9f"]
    BB10["Block 10\n0x1487ea1\n0x1487eba"]
    BB11["Block 11\n0x1487ebd\n0x1487ec0"]
    BB12["Block 12\n0x1487ec5\n0x1487ecc"]
    BB13["Block 13\n0x1487ece\n0x1487ee7"]
    BB14["Block 14\n0x1487eec\n0x1487ef5"]
    BB15["Block 15\n0x1487efa\n0x1487f00"]
    BB16["Block 16\n0x1487f02\n0x1487f06"]
    BB17["Block 17\n0x1487f08\n0x1487f1e"]
    BB18["Block 18\n0x1487e0b\n0x1487e10"]
    BB19["Block 19\n0x1487f24\n0x1487f27"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB3
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487dfc | 0x1487e09 | 0 | 2 |
| 1 | 0x1487e15 | 0x1487e23 | 1 | 2 |
| 2 | 0x1487e29 | 0x1487e2f | 1 | 1 |
| 3 | 0x1487e32 | 0x1487e38 | 2 | 2 |
| 4 | 0x1487e3e | 0x1487e45 | 1 | 2 |
| 5 | 0x1487e4b | 0x1487e5f | 1 | 2 |
| 6 | 0x1487e65 | 0x1487e6c | 1 | 2 |
| 7 | 0x1487e6e | 0x1487e8c | 1 | 2 |
| 8 | 0x1487e8e | 0x1487e96 | 1 | 1 |
| 9 | 0x1487e98 | 0x1487e9f | 1 | 2 |
| 10 | 0x1487ea1 | 0x1487eba | 1 | 1 |
| 11 | 0x1487ebd | 0x1487ec0 | 2 | 1 |
| 12 | 0x1487ec5 | 0x1487ecc | 2 | 2 |
| 13 | 0x1487ece | 0x1487ee7 | 1 | 1 |
| 14 | 0x1487eec | 0x1487ef5 | 2 | 1 |
| 15 | 0x1487efa | 0x1487f00 | 5 | 2 |
| 16 | 0x1487f02 | 0x1487f06 | 1 | 2 |
| 17 | 0x1487f08 | 0x1487f1e | 1 | 1 |
| 18 | 0x1487e0b | 0x1487e10 | 1 | 1 |
| 19 | 0x1487f24 | 0x1487f27 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 20 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_8` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487f2c, 8) |
| call_arg | callee: (ram, 0x148ae4c, 8) |
| call_arg | callee: (ram, 0x148aebc, 8) |
| call_arg | callee: (ram, 0x148ae9c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148ae9c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1487f8c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487dfc["FUN_01487dfc"]
    FUN_01487ddc_caller["FUN_01487ddc"]
    FUN_01487ddc_caller --> FUN_01487dfc
    FID_conflict__AfxIsEqualGUID_callee["FID_conflict:_AfxIsEqualGUID"]
    FUN_01487dfc -->|"call"| FID_conflict__AfxIsEqualGUID_callee
    CComCritSecLock_class_ATL__CComCriticalSection__callee["CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487dfc -->|"call"| CComCritSecLock_class_ATL__CComCriticalSection__callee
    FUN_0148aebc_callee["FUN_0148aebc"]
    FUN_01487dfc -->|"call"| FUN_0148aebc_callee
    _CComCritSecLock_class_ATL__CComCriticalSection__callee["~CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487dfc -->|"call"| _CComCritSecLock_class_ATL__CComCriticalSection__callee
    None_callee[""]
    FUN_01487dfc --->|"indirect"| None_callee
    _CComCritSecLock_class_ATL__CComCriticalSection__callee["~CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487dfc -->|"call"| _CComCritSecLock_class_ATL__CComCriticalSection__callee
    None_callee[""]
    FUN_01487dfc --->|"indirect"| None_callee
    FUN_01487f8c_callee["FUN_01487f8c"]
    FUN_01487dfc -->|"call"| FUN_01487f8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487ddc` | `—` | `0x1487ddc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_AfxIsEqualGUID` | `—` | `0x1487f2c` | `0x1487e55` | No | No |  |
| `CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae4c` | `0x1487e78` | No | No |  |
| `FUN_0148aebc` | `—` | `0x148aebc` | `0x1487e80` | No | No |  |
| `~CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae9c` | `0x1487e91` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487eb7` | Yes | No |  |
| `~CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae9c` | `0x1487ec0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487ee5` | Yes | No |  |
| `FUN_01487f8c` | `—` | `0x1487f8c` | `0x1487f19` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487df0` | FUN_01487ddc | — | UNCONDITIONAL_CALL | Yes | Yes |
