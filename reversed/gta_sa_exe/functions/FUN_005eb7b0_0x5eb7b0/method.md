# Function: `FUN_005eb7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb7b0` |
| **Signature** | `undefined FUN_005eb7b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb7b0\n0x5eb7bd"]
    BB1["Block 1\n0x5eb7c3\n0x5eb7c8"]
    BB2["Block 2\n0x5eb7bf\n0x5eb7c1"]
    BB3["Block 3\n0x5eb7cb\n0x5eb7cf"]
    BB4["Block 4\n0x5eb7d1\n0x5eb7da"]
    BB5["Block 5\n0x5eb7dc\n0x5eb7e3"]
    BB6["Block 6\n0x5eb7e5\n0x5eb7f3"]
    BB7["Block 7\n0x5eb806\n0x5eb80c"]
    BB8["Block 8\n0x5eb7f5\n0x5eb7fb"]
    BB9["Block 9\n0x5eb7fd\n0x5eb803"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb7b0 | 0x5eb7bd | 0 | 2 |
| 1 | 0x5eb7c3 | 0x5eb7c8 | 1 | 1 |
| 2 | 0x5eb7bf | 0x5eb7c1 | 1 | 1 |
| 3 | 0x5eb7cb | 0x5eb7cf | 2 | 2 |
| 4 | 0x5eb7d1 | 0x5eb7da | 2 | 2 |
| 5 | 0x5eb7dc | 0x5eb7e3 | 1 | 2 |
| 6 | 0x5eb7e5 | 0x5eb7f3 | 1 | 2 |
| 7 | 0x5eb806 | 0x5eb80c | 1 | 0 |
| 8 | 0x5eb7f5 | 0x5eb7fb | 3 | 2 |
| 9 | 0x5eb7fd | 0x5eb803 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb4c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb7b0["FUN_005eb7b0"]
    FUN_005ebf50_caller["FUN_005ebf50"]
    FUN_005ebf50_caller --> FUN_005eb7b0
    FUN_005eb4c0_callee["FUN_005eb4c0"]
    FUN_005eb7b0 -->|"call"| FUN_005eb4c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ebf50` | `—` | `0x5ebf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb4c0` | `—` | `0x5eb4c0` | `0x5eb7ec` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebf69` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebf7c` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebf92` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebfa8` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebfba` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebfcc` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebfde` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebff0` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec005` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec01a` | FUN_005ebf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
