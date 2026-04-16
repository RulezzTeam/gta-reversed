# Function: `FUN_014583ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14583ac` |
| **Signature** | `undefined FUN_014583ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14583ac\n0x14583ce"]
    BB1["Block 1\n0x14583d4\n0x14583de"]
    BB2["Block 2\n0x14583e0\n0x14583f5"]
    BB3["Block 3\n0x14583f8\n0x1458421"]
    BB4["Block 4\n0x1458423\n0x1458491"]
    BB5["Block 5\n0x145847a\n0x1458489"]
    BB6["Block 6\n0x145848c\n0x1458491"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14583ac | 0x14583ce | 0 | 2 |
| 1 | 0x14583d4 | 0x14583de | 1 | 2 |
| 2 | 0x14583e0 | 0x14583f5 | 1 | 1 |
| 3 | 0x14583f8 | 0x1458421 | 2 | 2 |
| 4 | 0x1458423 | 0x1458491 | 1 | 0 |
| 5 | 0x145847a | 0x1458489 | 1 | 1 |
| 6 | 0x145848c | 0x1458491 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvStack_8` | local | 8 |
| `pvVar1` | local | 1 |
| `uStack_9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467ba0, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| call_arg | callee: (ram, 0x1467ba0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146582c, 8) |
| call_arg | callee: (ram, 0x146385c, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014583ac["FUN_014583ac"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_014583ac
    operator_new_callee["operator_new"]
    FUN_014583ac -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_014583ac -->|"call"| _free_callee
    operator_new_callee["operator_new"]
    FUN_014583ac -->|"call"| operator_new_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_014583ac -->|"call"| FUN_0146824c_callee
    FUN_0146582c_callee["FUN_0146582c"]
    FUN_014583ac -->|"call"| FUN_0146582c_callee
    FUN_0146385c_callee["FUN_0146385c"]
    FUN_014583ac -->|"call"| FUN_0146385c_callee
    _free_callee["_free"]
    FUN_014583ac -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x1467ba0` | `0x14583b9` | No | Yes | operator_new |
| `_free` | `—` | `0x14680d2` | `0x14583f0` | No | Yes | _free |
| `operator_new` | `—` | `0x1467ba0` | `0x1458400` | No | Yes | operator_new |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1458433` | No | No |  |
| `FUN_0146582c` | `—` | `0x146582c` | `0x145844d` | No | No |  |
| `FUN_0146385c` | `—` | `0x146385c` | `0x1458467` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x1458484` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457b85` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
