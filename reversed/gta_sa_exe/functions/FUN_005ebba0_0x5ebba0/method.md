# Function: `FUN_005ebba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebba0` |
| **Signature** | `undefined FUN_005ebba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebba0\n0x5ebba6"]
    BB1["Block 1\n0x5ebba8\n0x5ebbac"]
    BB2["Block 2\n0x5ebbae\n0x5ebbb0"]
    BB3["Block 3\n0x5ebbb3\n0x5ebbbf"]
    BB4["Block 4\n0x5ebbf4\n0x5ebbf4"]
    BB5["Block 5\n0x5ebbec\n0x5ebbf2"]
    BB6["Block 6\n0x5ebbe7\n0x5ebbea"]
    BB7["Block 7\n0x5ebbe2\n0x5ebbe5"]
    BB8["Block 8\n0x5ebbdd\n0x5ebbe0"]
    BB9["Block 9\n0x5ebbd8\n0x5ebbdb"]
    BB10["Block 10\n0x5ebbd3\n0x5ebbd6"]
    BB11["Block 11\n0x5ebbce\n0x5ebbd1"]
    BB12["Block 12\n0x5ebbcb\n0x5ebbcc"]
    BB13["Block 13\n0x5ebbc6\n0x5ebbc9"]
    BB14["Block 14\n0x5ebbfb\n0x5ebc0a"]
    BB15["Block 15\n0x5ebc14\n0x5ebc19"]
    BB16["Block 16\n0x5ebc1f\n0x5ebc24"]
    BB17["Block 17\n0x5ebc1b\n0x5ebc1d"]
    BB18["Block 18\n0x5ebc27\n0x5ebc32"]
    BB19["Block 19\n0x5ebc34\n0x5ebc46"]
    BB20["Block 20\n0x5ebc48\n0x5ebc5a"]
    BB21["Block 21\n0x5ebc5d\n0x5ebc69"]
    BB22["Block 22\n0x5ebc6b\n0x5ebc71"]
    BB23["Block 23\n0x5ebc73\n0x5ebc7b"]
    BB24["Block 24\n0x5ebc7e\n0x5ebc83"]
    BB25["Block 25\n0x5ebc0c\n0x5ebc11"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB25
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebba0 | 0x5ebba6 | 0 | 2 |
| 1 | 0x5ebba8 | 0x5ebbac | 1 | 2 |
| 2 | 0x5ebbae | 0x5ebbb0 | 2 | 0 |
| 3 | 0x5ebbb3 | 0x5ebbbf | 1 | 11 |
| 4 | 0x5ebbf4 | 0x5ebbf4 | 1 | 1 |
| 5 | 0x5ebbec | 0x5ebbf2 | 1 | 1 |
| 6 | 0x5ebbe7 | 0x5ebbea | 1 | 1 |
| 7 | 0x5ebbe2 | 0x5ebbe5 | 1 | 1 |
| 8 | 0x5ebbdd | 0x5ebbe0 | 1 | 1 |
| 9 | 0x5ebbd8 | 0x5ebbdb | 1 | 1 |
| 10 | 0x5ebbd3 | 0x5ebbd6 | 1 | 1 |
| 11 | 0x5ebbce | 0x5ebbd1 | 1 | 1 |
| 12 | 0x5ebbcb | 0x5ebbcc | 1 | 1 |
| 13 | 0x5ebbc6 | 0x5ebbc9 | 1 | 1 |
| 14 | 0x5ebbfb | 0x5ebc0a | 10 | 2 |
| 15 | 0x5ebc14 | 0x5ebc19 | 1 | 2 |
| 16 | 0x5ebc1f | 0x5ebc24 | 1 | 1 |
| 17 | 0x5ebc1b | 0x5ebc1d | 1 | 1 |
| 18 | 0x5ebc27 | 0x5ebc32 | 2 | 2 |
| 19 | 0x5ebc34 | 0x5ebc46 | 1 | 2 |
| 20 | 0x5ebc48 | 0x5ebc5a | 1 | 0 |
| 21 | 0x5ebc5d | 0x5ebc69 | 1 | 2 |
| 22 | 0x5ebc6b | 0x5ebc71 | 1 | 2 |
| 23 | 0x5ebc73 | 0x5ebc7b | 1 | 0 |
| 24 | 0x5ebc7e | 0x5ebc83 | 2 | 0 |
| 25 | 0x5ebc0c | 0x5ebc11 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5eb6f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5eb5b0, 8) |
| call_arg | callee: (ram, 0x5eb590, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ebba0["FUN_005ebba0"]
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_005ebba0
    FUN_005eb6f0_callee["FUN_005eb6f0"]
    FUN_005ebba0 -->|"call"| FUN_005eb6f0_callee
    FUN_005eb5b0_callee["FUN_005eb5b0"]
    FUN_005ebba0 -->|"call"| FUN_005eb5b0_callee
    FUN_005eb590_callee["FUN_005eb590"]
    FUN_005ebba0 -->|"call"| FUN_005eb590_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005ebba0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_005ebba0 -->|"call"| FUN_00681740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb6f0` | `—` | `0x5eb6f0` | `0x5ebc01` | No | No |  |
| `FUN_005eb5b0` | `—` | `0x5eb5b0` | `0x5ebc29` | No | No |  |
| `FUN_005eb590` | `—` | `0x5eb590` | `0x5ebc36` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5ebc4d` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x5ebc62` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6142db` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
