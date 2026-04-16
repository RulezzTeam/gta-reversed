# Function: `FUN_00d55360`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55360` |
| **Signature** | `undefined FUN_00d55360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xd55360\n0xd55360"]
    BB1["Block 1\n0xd55362\n0xd5537b"]
    BB2["Block 2\n0xd5537e\n0xd553d3"]
    BB3["Block 3\n0xd553d6\n0xd553e7"]
    BB4["Block 4\n0xd553e9\n0xd553f8"]
    BB5["Block 5\n0xd553fa\n0xd553fd"]
    BB6["Block 6\n0xd55400\n0xd55427"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd55360 | 0xd55360 | 0 | 2 |
| 1 | 0xd55362 | 0xd5537b | 1 | 0 |
| 2 | 0xd5537e | 0xd553d3 | 1 | 1 |
| 3 | 0xd553d6 | 0xd553e7 | 2 | 2 |
| 4 | 0xd553e9 | 0xd553f8 | 1 | 2 |
| 5 | 0xd553fa | 0xd553fd | 1 | 0 |
| 6 | 0xd55400 | 0xd55427 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `piVar1` | local | 3 |
| `sVar2` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1725ac35, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d55360["FUN_00d55360"]
    FUN_00d53a20_caller["FUN_00d53a20"]
    FUN_00d53a20_caller --> FUN_00d55360
    None_callee[""]
    FUN_00d55360 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53a20` | `—` | `0xd53a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1725ac35` | `—` | `0x1725ac35` | `0xd55393` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd53ab0` | FUN_00d53a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd53b65` | FUN_00d53a20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd5537e` | FUN_00d55360 | FUN_00d55360 | — | CONDITIONAL_JUMP | No | Yes |
