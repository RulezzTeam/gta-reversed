# Function: `FUN_00749bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749bb0` |
| **Signature** | `undefined FUN_00749bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x749bb0\n0x749bc0"]
    BB1["Block 1\n0x749bc0\n0x749bc0"]
    BB2["Block 2\n0x749bea\n0x749bf2"]
    BB3["Block 3\n0x749bca\n0x749be2"]
    BB4["Block 4\n0x749bea\n0x749bf2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749bb0 | 0x749bc0 | 0 | 1 |
| 1 | 0x749bc0 | 0x749bc0 | 2 | 2 |
| 2 | 0x749bea | 0x749bf2 | 1 | 0 |
| 3 | 0x749bca | 0x749be2 | 1 | 2 |
| 4 | 0x749bea | 0x749bf2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749bb0["FUN_00749bb0"]
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00749bb0
    FUN_00751300_caller["FUN_00751300"]
    FUN_00751300_caller --> FUN_00749bb0
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00749bb0
    None_callee[""]
    FUN_00749bb0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_00751300` | `—` | `0x751300` |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x749bdb` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b53c` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b5f3` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b815` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bc2c` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a165` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751355` | FUN_00751300 | — | UNCONDITIONAL_CALL | Yes | Yes |
