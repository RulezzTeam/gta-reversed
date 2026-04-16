# Function: `FUN_006817d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6817d0` |
| **Signature** | `undefined FUN_006817d0(void)` |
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
    BB0["Block 0\n0x6817d0\n0x6817dd"]
    BB1["Block 1\n0x6817dd\n0x6817dd"]
    BB2["Block 2\n0x6817e4\n0x6817e6"]
    BB3["Block 3\n0x6817e8\n0x6817f1"]
    BB4["Block 4\n0x6817f3\n0x6817f3"]
    BB5["Block 5\n0x6817f5\n0x681800"]
    BB6["Block 6\n0x681803\n0x681807"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6817d0 | 0x6817dd | 0 | 1 |
| 1 | 0x6817dd | 0x6817dd | 2 | 2 |
| 2 | 0x6817e4 | 0x6817e6 | 1 | 2 |
| 3 | 0x6817e8 | 0x6817f1 | 1 | 2 |
| 4 | 0x6817f3 | 0x6817f3 | 1 | 1 |
| 5 | 0x6817f5 | 0x681800 | 2 | 1 |
| 6 | 0x681803 | 0x681807 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006817d0["FUN_006817d0"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_006817d0
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_006817d0
    FUN_0063c770_caller["FUN_0063c770"]
    FUN_0063c770_caller --> FUN_006817d0
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_006817d0
    FUN_00600ee0_caller["FUN_00600ee0"]
    FUN_00600ee0_caller --> FUN_006817d0
    None_callee[""]
    FUN_006817d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006817d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0063c770` | `—` | `0x63c770` |
| `FUN_00468560` | `—` | `0x468560` |
| `FUN_00600ee0` | `—` | `0x600ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6817ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6817f9` | Yes | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x600eee` | FUN_00600ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600efc` | FUN_00600ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f0a` | FUN_00600ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f18` | FUN_00600ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608011` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608023` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608035` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608047` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc9e` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af794` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c78e` | FUN_0063c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6583a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dab8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46893f` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46350a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
