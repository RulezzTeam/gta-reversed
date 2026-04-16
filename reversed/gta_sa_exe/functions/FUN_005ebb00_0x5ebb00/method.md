# Function: `FUN_005ebb00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebb00` |
| **Signature** | `undefined FUN_005ebb00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebb00\n0x5ebb06"]
    BB1["Block 1\n0x5ebb08\n0x5ebb0c"]
    BB2["Block 2\n0x5ebb0e\n0x5ebb10"]
    BB3["Block 3\n0x5ebb13\n0x5ebb1c"]
    BB4["Block 4\n0x5ebb51\n0x5ebb51"]
    BB5["Block 5\n0x5ebb49\n0x5ebb4f"]
    BB6["Block 6\n0x5ebb44\n0x5ebb47"]
    BB7["Block 7\n0x5ebb3f\n0x5ebb42"]
    BB8["Block 8\n0x5ebb3a\n0x5ebb3d"]
    BB9["Block 9\n0x5ebb35\n0x5ebb38"]
    BB10["Block 10\n0x5ebb30\n0x5ebb33"]
    BB11["Block 11\n0x5ebb2b\n0x5ebb2e"]
    BB12["Block 12\n0x5ebb28\n0x5ebb29"]
    BB13["Block 13\n0x5ebb23\n0x5ebb26"]
    BB14["Block 14\n0x5ebb58\n0x5ebb65"]
    BB15["Block 15\n0x5ebb6c\n0x5ebb73"]
    BB16["Block 16\n0x5ebb67\n0x5ebb69"]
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
    BB3 -->|"switch case"| BB16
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
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebb00 | 0x5ebb06 | 0 | 2 |
| 1 | 0x5ebb08 | 0x5ebb0c | 1 | 2 |
| 2 | 0x5ebb0e | 0x5ebb10 | 2 | 0 |
| 3 | 0x5ebb13 | 0x5ebb1c | 1 | 11 |
| 4 | 0x5ebb51 | 0x5ebb51 | 1 | 1 |
| 5 | 0x5ebb49 | 0x5ebb4f | 1 | 1 |
| 6 | 0x5ebb44 | 0x5ebb47 | 1 | 1 |
| 7 | 0x5ebb3f | 0x5ebb42 | 1 | 1 |
| 8 | 0x5ebb3a | 0x5ebb3d | 1 | 1 |
| 9 | 0x5ebb35 | 0x5ebb38 | 1 | 1 |
| 10 | 0x5ebb30 | 0x5ebb33 | 1 | 1 |
| 11 | 0x5ebb2b | 0x5ebb2e | 1 | 1 |
| 12 | 0x5ebb28 | 0x5ebb29 | 1 | 1 |
| 13 | 0x5ebb23 | 0x5ebb26 | 1 | 1 |
| 14 | 0x5ebb58 | 0x5ebb65 | 10 | 2 |
| 15 | 0x5ebb6c | 0x5ebb73 | 1 | 0 |
| 16 | 0x5ebb67 | 0x5ebb69 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb6f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eaf10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ebb00["FUN_005ebb00"]
    FUN_00533410_caller["FUN_00533410"]
    FUN_00533410_caller --> FUN_005ebb00
    FUN_00634740_caller["FUN_00634740"]
    FUN_00634740_caller --> FUN_005ebb00
    FUN_006002f0_caller["FUN_006002f0"]
    FUN_006002f0_caller --> FUN_005ebb00
    FUN_005fffd0_caller["FUN_005fffd0"]
    FUN_005fffd0_caller --> FUN_005ebb00
    FUN_004b9be0_caller["FUN_004b9be0"]
    FUN_004b9be0_caller --> FUN_005ebb00
    FUN_005eb6f0_callee["FUN_005eb6f0"]
    FUN_005ebb00 -->|"call"| FUN_005eb6f0_callee
    FUN_005eaf10_callee["FUN_005eaf10"]
    FUN_005ebb00 -->|"call"| FUN_005eaf10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533410` | `—` | `0x533410` |
| `FUN_00634740` | `—` | `0x634740` |
| `FUN_006002f0` | `—` | `0x6002f0` |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_004b9be0` | `—` | `0x4b9be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb6f0` | `—` | `0x5eb6f0` | `0x5ebb5e` | No | No |  |
| `FUN_005eaf10` | `—` | `0x5eaf10` | `0x5ebb6e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9c2e` | FUN_004b9be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6000f2` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53346f` | FUN_00533410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634832` | FUN_00634740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60041e` | FUN_006002f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
