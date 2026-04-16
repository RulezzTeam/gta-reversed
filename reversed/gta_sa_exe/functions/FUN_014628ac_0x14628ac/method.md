# Function: `FUN_014628ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14628ac` |
| **Signature** | `undefined FUN_014628ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x14628ac\n0x146290c"]
    BB1["Block 1\n0x1462918\n0x1462941"]
    BB2["Block 2\n0x1462a63\n0x1462a63"]
    BB3["Block 3\n0x1462947\n0x146295d"]
    BB4["Block 4\n0x1462977\n0x1462977"]
    BB5["Block 5\n0x146295f\n0x1462975"]
    BB6["Block 6\n0x1462981\n0x146298b"]
    BB7["Block 7\n0x14629a5\n0x14629a5"]
    BB8["Block 8\n0x146298d\n0x14629a3"]
    BB9["Block 9\n0x14629af\n0x14629e7"]
    BB10["Block 10\n0x1462a01\n0x1462a01"]
    BB11["Block 11\n0x14629e9\n0x14629ff"]
    BB12["Block 12\n0x1462a0b\n0x1462a12"]
    BB13["Block 13\n0x1462a14\n0x1462a24"]
    BB14["Block 14\n0x1462a27\n0x1462a2e"]
    BB15["Block 15\n0x1462a30\n0x1462a40"]
    BB16["Block 16\n0x1462a43\n0x1462a4a"]
    BB17["Block 17\n0x1462a4c\n0x1462a5c"]
    BB18["Block 18\n0x1462a5f\n0x1462a61"]
    BB19["Block 19\n0x146290e\n0x1462913"]
    BB20["Block 20\n0x1462a68\n0x1462a6b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14628ac | 0x146290c | 0 | 2 |
| 1 | 0x1462918 | 0x1462941 | 1 | 2 |
| 2 | 0x1462a63 | 0x1462a63 | 1 | 1 |
| 3 | 0x1462947 | 0x146295d | 1 | 2 |
| 4 | 0x1462977 | 0x1462977 | 1 | 1 |
| 5 | 0x146295f | 0x1462975 | 1 | 1 |
| 6 | 0x1462981 | 0x146298b | 2 | 2 |
| 7 | 0x14629a5 | 0x14629a5 | 1 | 1 |
| 8 | 0x146298d | 0x14629a3 | 1 | 1 |
| 9 | 0x14629af | 0x14629e7 | 2 | 2 |
| 10 | 0x1462a01 | 0x1462a01 | 1 | 1 |
| 11 | 0x14629e9 | 0x14629ff | 1 | 1 |
| 12 | 0x1462a0b | 0x1462a12 | 2 | 2 |
| 13 | 0x1462a14 | 0x1462a24 | 1 | 1 |
| 14 | 0x1462a27 | 0x1462a2e | 2 | 2 |
| 15 | 0x1462a30 | 0x1462a40 | 1 | 1 |
| 16 | 0x1462a43 | 0x1462a4a | 2 | 2 |
| 17 | 0x1462a4c | 0x1462a5c | 1 | 1 |
| 18 | 0x1462a5f | 0x1462a61 | 2 | 1 |
| 19 | 0x146290e | 0x1462913 | 1 | 1 |
| 20 | 0x1462a68 | 0x1462a6b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `iStack_d0` | local | 4 |
| `iStack_d4` | local | 4 |
| `iStack_d8` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_e8` | local | 3 |
| `puStack_f0` | local | 3 |
| `puStack_f8` | local | 3 |
| `uStack_10` | local | 9 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 9 |
| `uStack_c` | local | 9 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014628ac["FUN_014628ac"]
    FUN_01462c4c_caller["FUN_01462c4c"]
    FUN_01462c4c_caller --> FUN_014628ac
    _memset_callee["_memset"]
    FUN_014628ac -->|"call"| _memset_callee
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_014628ac -->|"call"| FUN_01461adc_callee
    None_callee[""]
    FUN_014628ac --->|"indirect"| None_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014628ac -->|"call"| FUN_01467d9c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014628ac -->|"call"| FUN_01467d9c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014628ac -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01462c4c` | `—` | `0x1462c4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x14628e2` | No | No |  |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x1462900` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x1462939` | Yes | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1462a1f` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1462a3b` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1462a57` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1462c64` | FUN_01462c4c | — | UNCONDITIONAL_CALL | Yes | Yes |
