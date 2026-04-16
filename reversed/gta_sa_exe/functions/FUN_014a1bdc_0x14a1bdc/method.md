# Function: `FUN_014a1bdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a1bdc` |
| **Signature** | `undefined FUN_014a1bdc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14a1bdc\n0x14a1c21"]
    BB1["Block 1\n0x14a1c23\n0x14a1c27"]
    BB2["Block 2\n0x14a1c29\n0x14a1c33"]
    BB3["Block 3\n0x14a1c35\n0x14a1c48"]
    BB4["Block 4\n0x14a1c4e\n0x14a1c67"]
    BB5["Block 5\n0x14a1c69\n0x14a1c73"]
    BB6["Block 6\n0x14a1c76\n0x14a1c7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a1bdc | 0x14a1c21 | 0 | 2 |
| 1 | 0x14a1c23 | 0x14a1c27 | 1 | 2 |
| 2 | 0x14a1c29 | 0x14a1c33 | 2 | 1 |
| 3 | 0x14a1c35 | 0x14a1c48 | 1 | 1 |
| 4 | 0x14a1c4e | 0x14a1c67 | 2 | 2 |
| 5 | 0x14a1c69 | 0x14a1c73 | 1 | 1 |
| 6 | 0x14a1c76 | 0x14a1c7c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8b880dd8, 4) |
| call_arg | callee: (ram, 0x14a1aac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a1bdc["FUN_014a1bdc"]
    FUN_014a1b3c_caller["FUN_014a1b3c"]
    FUN_014a1b3c_caller --> FUN_014a1bdc
    FUN_014a1c8c_caller["FUN_014a1c8c"]
    FUN_014a1c8c_caller --> FUN_014a1bdc
    None_callee[""]
    FUN_014a1bdc --->|"indirect"| None_callee
    FUN_014a1aac_callee["FUN_014a1aac"]
    FUN_014a1bdc -->|"call"| FUN_014a1aac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a1b3c` | `—` | `0x14a1b3c` |
| `FUN_014a1c8c` | `—` | `0x14a1c8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8b880dd8, 4)` | `—` | `(const, 0x8b880dd8, 4)` | `0x14a1c5a` | Yes | No |  |
| `FUN_014a1aac` | `—` | `0x14a1aac` | `0x14a1c6e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1b7f` | FUN_014a1b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1b96` | FUN_014a1b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1bc7` | FUN_014a1b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1ca4` | FUN_014a1c8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1cbe` | FUN_014a1c8c | — | UNCONDITIONAL_CALL | Yes | Yes |
