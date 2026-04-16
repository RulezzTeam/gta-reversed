# Function: `FUN_00540250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540250` |
| **Signature** | `undefined FUN_00540250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x540250\n0x54025b"]
    BB1["Block 1\n0x54025d\n0x540265"]
    BB2["Block 2\n0x540267\n0x54026a"]
    BB3["Block 3\n0x54026d\n0x540277"]
    BB4["Block 4\n0x540279\n0x540286"]
    BB5["Block 5\n0x540288\n0x540298"]
    BB6["Block 6\n0x54029a\n0x5402b4"]
    BB7["Block 7\n0x5402b6\n0x5402be"]
    BB8["Block 8\n0x5402c0\n0x5402c0"]
    BB9["Block 9\n0x5402c2\n0x5402ca"]
    BB10["Block 10\n0x5402cc\n0x5402cc"]
    BB11["Block 11\n0x5402ce\n0x5402da"]
    BB12["Block 12\n0x540328\n0x54032d"]
    BB13["Block 13\n0x54031b\n0x540325"]
    BB14["Block 14\n0x54030e\n0x540318"]
    BB15["Block 15\n0x5402e1\n0x5402ea"]
    BB16["Block 16\n0x5402ec\n0x5402ee"]
    BB17["Block 17\n0x5402f0\n0x5402f9"]
    BB18["Block 18\n0x5402fb\n0x540300"]
    BB19["Block 19\n0x540303\n0x54030b"]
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
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540250 | 0x54025b | 0 | 2 |
| 1 | 0x54025d | 0x540265 | 1 | 2 |
| 2 | 0x540267 | 0x54026a | 2 | 0 |
| 3 | 0x54026d | 0x540277 | 1 | 2 |
| 4 | 0x540279 | 0x540286 | 1 | 2 |
| 5 | 0x540288 | 0x540298 | 1 | 2 |
| 6 | 0x54029a | 0x5402b4 | 1 | 2 |
| 7 | 0x5402b6 | 0x5402be | 2 | 2 |
| 8 | 0x5402c0 | 0x5402c0 | 3 | 1 |
| 9 | 0x5402c2 | 0x5402ca | 3 | 2 |
| 10 | 0x5402cc | 0x5402cc | 1 | 1 |
| 11 | 0x5402ce | 0x5402da | 2 | 4 |
| 12 | 0x540328 | 0x54032d | 1 | 0 |
| 13 | 0x54031b | 0x540325 | 1 | 0 |
| 14 | 0x54030e | 0x540318 | 1 | 0 |
| 15 | 0x5402e1 | 0x5402ea | 1 | 2 |
| 16 | 0x5402ec | 0x5402ee | 1 | 2 |
| 17 | 0x5402f0 | 0x5402f9 | 1 | 2 |
| 18 | 0x5402fb | 0x540300 | 2 | 0 |
| 19 | 0x540303 | 0x54030b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `cVar2` | local | 2 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 1 |
| `uVar5` | local | 2 |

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
| call_arg | callee: (ram, 0x53ef60, 8) |
| call_arg | callee: (ram, 0x53edc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d59e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53ee20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540250["FUN_00540250"]
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_00540250
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00540250
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00540250 -->|"call"| FUN_00600f70_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00540250 -->|"call"| FUN_006819d0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00540250 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00540250 --->|"indirect"| None_callee
    FUN_0053ef60_callee["FUN_0053ef60"]
    FUN_00540250 -->|"call"| FUN_0053ef60_callee
    FUN_0053edc0_callee["FUN_0053edc0"]
    FUN_00540250 -->|"call"| FUN_0053edc0_callee
    FUN_004d59e0_callee["FUN_004d59e0"]
    FUN_00540250 -->|"call"| FUN_004d59e0_callee
    FUN_0053ee20_callee["FUN_0053ee20"]
    FUN_00540250 -->|"call"| FUN_0053ee20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f70` | `—` | `0x600f70` | `0x54027f` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x540291` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5402a3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5402ac` | Yes | No |  |
| `FUN_0053ef60` | `—` | `0x53ef60` | `0x5402e3` | No | No |  |
| `FUN_0053edc0` | `—` | `0x53edc0` | `0x5402f2` | No | No |  |
| `FUN_004d59e0` | `—` | `0x4d59e0` | `0x540310` | No | No |  |
| `FUN_0053ee20` | `—` | `0x53ee20` | `0x54031d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685a52` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6861af` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6864ce` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6865d2` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f23a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688b2f` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
