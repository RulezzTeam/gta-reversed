# Function: `FUN_0079280e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79280e` |
| **Signature** | `undefined FUN_0079280e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x79280e\n0x79281b"]
    BB1["Block 1\n0x792891\n0x792894"]
    BB2["Block 2\n0x79281d\n0x792821"]
    BB3["Block 3\n0x792823\n0x792834"]
    BB4["Block 4\n0x792836\n0x792838"]
    BB5["Block 5\n0x792891\n0x792894"]
    BB6["Block 6\n0x79283e\n0x792844"]
    BB7["Block 7\n0x792885\n0x792885"]
    BB8["Block 8\n0x792846\n0x792848"]
    BB9["Block 9\n0x792875\n0x792883"]
    BB10["Block 10\n0x79284a\n0x79284b"]
    BB11["Block 11\n0x79284d\n0x79284f"]
    BB12["Block 12\n0x792851\n0x792894"]
    BB13["Block 13\n0x792867\n0x79286a"]
    BB14["Block 14\n0x792888\n0x79288a"]
    BB15["Block 15\n0x79286c\n0x792873"]
    BB16["Block 16\n0x79288f\n0x792894"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79280e | 0x79281b | 0 | 2 |
| 1 | 0x792891 | 0x792894 | 1 | 0 |
| 2 | 0x79281d | 0x792821 | 2 | 2 |
| 3 | 0x792823 | 0x792834 | 1 | 2 |
| 4 | 0x792836 | 0x792838 | 2 | 2 |
| 5 | 0x792891 | 0x792894 | 1 | 0 |
| 6 | 0x79283e | 0x792844 | 1 | 2 |
| 7 | 0x792885 | 0x792885 | 1 | 1 |
| 8 | 0x792846 | 0x792848 | 1 | 2 |
| 9 | 0x792875 | 0x792883 | 1 | 1 |
| 10 | 0x79284a | 0x79284b | 1 | 2 |
| 11 | 0x79284d | 0x79284f | 1 | 2 |
| 12 | 0x792851 | 0x792894 | 1 | 0 |
| 13 | 0x792867 | 0x79286a | 1 | 1 |
| 14 | 0x792888 | 0x79288a | 2 | 1 |
| 15 | 0x79286c | 0x792873 | 1 | 1 |
| 16 | 0x79288f | 0x792894 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 4 |
| `param_1` | param | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79227b, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079280e["FUN_0079280e"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_0079280e
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_0079280e
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_0079280e
    FUN_00793eb2_caller["FUN_00793eb2"]
    FUN_00793eb2_caller --> FUN_0079280e
    FUN_007931f4_caller["FUN_007931f4"]
    FUN_007931f4_caller --> FUN_0079280e
    FUN_0079476f_caller["FUN_0079476f"]
    FUN_0079476f_caller --> FUN_0079280e
    FUN_00792c08_caller["FUN_00792c08"]
    FUN_00792c08_caller --> FUN_0079280e
    FUN_00793cee_caller["FUN_00793cee"]
    FUN_00793cee_caller --> FUN_0079280e
    FUN_00794287_caller["FUN_00794287"]
    FUN_00794287_caller --> FUN_0079280e
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_0079280e
    FUN_00792945_caller["FUN_00792945"]
    FUN_00792945_caller --> FUN_0079280e
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_0079280e
    FUN_0079280e_caller["FUN_0079280e"]
    FUN_0079280e_caller --> FUN_0079280e
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_0079280e -->|"call"| FUN_0079280e_callee
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_0079280e -->|"call"| FUN_0079227b_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_0079280e -->|"call"| FUN_0079280e_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_0079280e -->|"call"| FUN_0079280e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00793eb2` | `—` | `0x793eb2` |
| `FUN_007931f4` | `—` | `0x7931f4` |
| `FUN_0079476f` | `—` | `0x79476f` |
| `FUN_00792c08` | `—` | `0x792c08` |
| `FUN_00793cee` | `—` | `0x793cee` |
| `FUN_00794287` | `—` | `0x794287` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_00792945` | `—` | `0x792945` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079280e` | `—` | `0x79280e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079280e` | `—` | `0x79280e` | `0x792828` | No | No |  |
| `FUN_0079227b` | `—` | `0x79227b` | `0x79285b` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x79287a` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x79288a` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793d00` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793d0d` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792828` | FUN_0079280e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79287a` | FUN_0079280e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79288a` | FUN_0079280e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792c3c` | FUN_00792c08 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792c5b` | FUN_00792c08 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793f16` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793f58` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792b37` | FUN_00792945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7942d5` | FUN_00794287 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7942e0` | FUN_00794287 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79322b` | FUN_007931f4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794842` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797128` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797114` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7972be` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79942b` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799c98` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799cba` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799d24` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a02a` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798c8f` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
