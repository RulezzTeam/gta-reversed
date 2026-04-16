# Function: `FUN_00540180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540180` |
| **Signature** | `undefined FUN_00540180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x540180\n0x54018b"]
    BB1["Block 1\n0x54018d\n0x540195"]
    BB2["Block 2\n0x540197\n0x54019a"]
    BB3["Block 3\n0x54019d\n0x5401a7"]
    BB4["Block 4\n0x5401a9\n0x5401b6"]
    BB5["Block 5\n0x5401b8\n0x5401c8"]
    BB6["Block 6\n0x5401ca\n0x5401e4"]
    BB7["Block 7\n0x5401e6\n0x5401ee"]
    BB8["Block 8\n0x5401f0\n0x5401f0"]
    BB9["Block 9\n0x5401f2\n0x5401fa"]
    BB10["Block 10\n0x5401fc\n0x5401fc"]
    BB11["Block 11\n0x5401fe\n0x54020c"]
    BB12["Block 12\n0x540231\n0x540231"]
    BB13["Block 13\n0x540227\n0x54022e"]
    BB14["Block 14\n0x540213\n0x540219"]
    BB15["Block 15\n0x54021b\n0x540224"]
    BB16["Block 16\n0x540235\n0x540238"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB16
    BB12 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540180 | 0x54018b | 0 | 2 |
| 1 | 0x54018d | 0x540195 | 1 | 2 |
| 2 | 0x540197 | 0x54019a | 2 | 0 |
| 3 | 0x54019d | 0x5401a7 | 1 | 2 |
| 4 | 0x5401a9 | 0x5401b6 | 1 | 2 |
| 5 | 0x5401b8 | 0x5401c8 | 1 | 2 |
| 6 | 0x5401ca | 0x5401e4 | 1 | 2 |
| 7 | 0x5401e6 | 0x5401ee | 2 | 2 |
| 8 | 0x5401f0 | 0x5401f0 | 3 | 1 |
| 9 | 0x5401f2 | 0x5401fa | 3 | 2 |
| 10 | 0x5401fc | 0x5401fc | 1 | 1 |
| 11 | 0x5401fe | 0x54020c | 2 | 4 |
| 12 | 0x540231 | 0x540231 | 1 | 1 |
| 13 | 0x540227 | 0x54022e | 1 | 0 |
| 14 | 0x540213 | 0x540219 | 1 | 2 |
| 15 | 0x54021b | 0x540224 | 1 | 0 |
| 16 | 0x540235 | 0x540238 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540180["FUN_00540180"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00540180
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_00540180
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_00540180
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00540180
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00540180
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00540180 -->|"call"| FUN_00600f70_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00540180 -->|"call"| FUN_006819d0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00540180 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00540180 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f70` | `—` | `0x600f70` | `0x5401af` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5401c1` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5401d3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5401dc` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5224db` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522625` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d9e7` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68628e` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fc2` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ec85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d881` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
