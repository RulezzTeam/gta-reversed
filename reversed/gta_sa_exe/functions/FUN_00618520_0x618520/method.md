# Function: `FUN_00618520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618520` |
| **Signature** | `undefined FUN_00618520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x618520\n0x61852a"]
    BB1["Block 1\n0x61852c\n0x618533"]
    BB2["Block 2\n0x618535\n0x61853a"]
    BB3["Block 3\n0x61853c\n0x618542"]
    BB4["Block 4\n0x618546\n0x61854f"]
    BB5["Block 5\n0x618551\n0x618565"]
    BB6["Block 6\n0x61856d\n0x618581"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618520 | 0x61852a | 0 | 2 |
| 1 | 0x61852c | 0x618533 | 1 | 1 |
| 2 | 0x618535 | 0x61853a | 2 | 2 |
| 3 | 0x61853c | 0x618542 | 1 | 2 |
| 4 | 0x618546 | 0x61854f | 3 | 2 |
| 5 | 0x618551 | 0x618565 | 1 | 0 |
| 6 | 0x61856d | 0x618581 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6175d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x617530, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618520["FUN_00618520"]
    FUN_00633fc0_caller["FUN_00633fc0"]
    FUN_00633fc0_caller --> FUN_00618520
    FUN_006175d0_callee["FUN_006175d0"]
    FUN_00618520 -->|"call"| FUN_006175d0_callee
    FUN_00617530_callee["FUN_00617530"]
    FUN_00618520 -->|"call"| FUN_00617530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00633fc0` | `—` | `0x633fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006175d0` | `—` | `0x6175d0` | `0x618560` | No | No |  |
| `FUN_00617530` | `—` | `0x617530` | `0x61857c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634040` | FUN_00633fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
