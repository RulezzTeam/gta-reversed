# Function: `FUN_00758d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758d30` |
| **Signature** | `undefined FUN_00758d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x758d30\n0x758d47"]
    BB1["Block 1\n0x758d47\n0x758d47"]
    BB2["Block 2\n0x758d4d\n0x758d5a"]
    BB3["Block 3\n0x758d63\n0x758d69"]
    BB4["Block 4\n0x758d5c\n0x758d61"]
    BB5["Block 5\n0x758d63\n0x758d69"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758d30 | 0x758d47 | 0 | 1 |
| 1 | 0x758d47 | 0x758d47 | 2 | 2 |
| 2 | 0x758d4d | 0x758d5a | 1 | 2 |
| 3 | 0x758d63 | 0x758d69 | 1 | 0 |
| 4 | 0x758d5c | 0x758d61 | 1 | 1 |
| 5 | 0x758d63 | 0x758d69 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00758d30["FUN_00758d30"]
    FUN_0075d530_caller["FUN_0075d530"]
    FUN_0075d530_caller --> FUN_00758d30
    FUN_0074ca60_caller["FUN_0074ca60"]
    FUN_0074ca60_caller --> FUN_00758d30
    None_callee[""]
    FUN_00758d30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075d530` | `—` | `0x75d530` |
| `FUN_0074ca60` | `—` | `0x74ca60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x758d51` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75d6ce` | FUN_0075d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ca77` | FUN_0074ca60 | — | UNCONDITIONAL_CALL | Yes | Yes |
