# Function: `FUN_01157ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157ca0` |
| **Signature** | `undefined FUN_01157ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1157ca0\n0x1157ca7"]
    BB1["Block 1\n0x1157cad\n0x1157cb4"]
    BB2["Block 2\n0x1157cba\n0x1157cc1"]
    BB3["Block 3\n0x1157d4e\n0x1157d53"]
    BB4["Block 4\n0x1157cc7\n0x1157cdd"]
    BB5["Block 5\n0x1157ce4\n0x1157ce7"]
    BB6["Block 6\n0x1157cee\n0x1157cf1"]
    BB7["Block 7\n0x1157cf3\n0x1157cfa"]
    BB8["Block 8\n0x1157d07\n0x1157d11"]
    BB9["Block 9\n0x1157d1f\n0x1157d2b"]
    BB10["Block 10\n0x1157d39\n0x1157d48"]
    BB11["Block 11\n0x1157d49\n0x1157d49"]
    BB12["Block 12\n0x1157d2d\n0x1157d38"]
    BB13["Block 13\n0x1157d13\n0x1157d1e"]
    BB14["Block 14\n0x1157cfc\n0x1157d06"]
    BB15["Block 15\n0x1157ce9\n0x1157ce9"]
    BB16["Block 16\n0x1157cdf\n0x1157cdf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157ca0 | 0x1157ca7 | 0 | 2 |
| 1 | 0x1157cad | 0x1157cb4 | 1 | 2 |
| 2 | 0x1157cba | 0x1157cc1 | 1 | 2 |
| 3 | 0x1157d4e | 0x1157d53 | 3 | 0 |
| 4 | 0x1157cc7 | 0x1157cdd | 1 | 2 |
| 5 | 0x1157ce4 | 0x1157ce7 | 1 | 2 |
| 6 | 0x1157cee | 0x1157cf1 | 1 | 2 |
| 7 | 0x1157cf3 | 0x1157cfa | 1 | 2 |
| 8 | 0x1157d07 | 0x1157d11 | 1 | 2 |
| 9 | 0x1157d1f | 0x1157d2b | 1 | 2 |
| 10 | 0x1157d39 | 0x1157d48 | 1 | 1 |
| 11 | 0x1157d49 | 0x1157d49 | 2 | 0 |
| 12 | 0x1157d2d | 0x1157d38 | 1 | 0 |
| 13 | 0x1157d13 | 0x1157d1e | 1 | 0 |
| 14 | 0x1157cfc | 0x1157d06 | 1 | 0 |
| 15 | 0x1157ce9 | 0x1157ce9 | 1 | 0 |
| 16 | 0x1157cdf | 0x1157cdf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1156f50, 8) |
| call_arg | callee: (ram, 0x1157140, 8) |
| call_arg | callee: (ram, 0x1159a00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1159210, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1159210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1158560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1158500, 8) |
| call_arg | callee: (ram, 0x1159a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x11599b0, 8) |
| call_arg | callee: (ram, 0x1158560, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01157ca0["FUN_01157ca0"]
    FUN_01157eb0_caller["FUN_01157eb0"]
    FUN_01157eb0_caller --> FUN_01157ca0
    FUN_01156f50_callee["FUN_01156f50"]
    FUN_01157ca0 -->|"call"| FUN_01156f50_callee
    FUN_01157140_callee["FUN_01157140"]
    FUN_01157ca0 -->|"call"| FUN_01157140_callee
    FUN_01159a00_callee["FUN_01159a00"]
    FUN_01157ca0 -->|"call"| FUN_01159a00_callee
    FUN_01159210_callee["FUN_01159210"]
    FUN_01157ca0 -->|"call"| FUN_01159210_callee
    FUN_01159210_callee["FUN_01159210"]
    FUN_01157ca0 -->|"call"| FUN_01159210_callee
    FUN_01158560_callee["FUN_01158560"]
    FUN_01157ca0 -->|"call"| FUN_01158560_callee
    FUN_01158500_callee["FUN_01158500"]
    FUN_01157ca0 -->|"call"| FUN_01158500_callee
    FUN_01159a00_callee["FUN_01159a00"]
    FUN_01157ca0 -->|"call"| FUN_01159a00_callee
    FUN_011599b0_callee["FUN_011599b0"]
    FUN_01157ca0 -->|"call"| FUN_011599b0_callee
    FUN_01158560_callee["FUN_01158560"]
    FUN_01157ca0 -->|"call"| FUN_01158560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157eb0` | `—` | `0x1157eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01156f50` | `—` | `0x1156f50` | `0x1157cc7` | No | No |  |
| `FUN_01157140` | `—` | `0x1157140` | `0x1157ccc` | No | No |  |
| `FUN_01159a00` | `—` | `0x1159a00` | `0x1157cdf` | No | No |  |
| `FUN_01159210` | `—` | `0x1159210` | `0x1157ce9` | No | No |  |
| `FUN_01159210` | `—` | `0x1159210` | `0x1157cf3` | No | No |  |
| `FUN_01158560` | `—` | `0x1158560` | `0x1157d08` | No | No |  |
| `FUN_01158500` | `—` | `0x1158500` | `0x1157d1f` | No | No |  |
| `FUN_01159a00` | `—` | `0x1159a00` | `0x1157d24` | No | No |  |
| `FUN_011599b0` | `—` | `0x11599b0` | `0x1157d39` | No | No |  |
| `FUN_01158560` | `—` | `0x1158560` | `0x1157d49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157eb5` | FUN_01157eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14227e0` | — | FUN_01157ca0 | — | READ | Yes | Yes |
