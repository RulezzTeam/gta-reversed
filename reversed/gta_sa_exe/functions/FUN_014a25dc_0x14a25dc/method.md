# Function: `FUN_014a25dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a25dc` |
| **Signature** | `undefined FUN_014a25dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14a25dc\n0x14a25ea"]
    BB1["Block 1\n0x14a25f4\n0x14a25f6"]
    BB2["Block 2\n0x14a25ec\n0x14a25f0"]
    BB3["Block 3\n0x14a25f8\n0x14a2618"]
    BB4["Block 4\n0x14a25f2\n0x14a2641"]
    BB5["Block 5\n0x14a2644\n0x14a2647"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a25dc | 0x14a25ea | 0 | 2 |
| 1 | 0x14a25f4 | 0x14a25f6 | 1 | 1 |
| 2 | 0x14a25ec | 0x14a25f0 | 1 | 2 |
| 3 | 0x14a25f8 | 0x14a2618 | 1 | 1 |
| 4 | 0x14a25f2 | 0x14a2641 | 1 | 1 |
| 5 | 0x14a2644 | 0x14a2647 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a86ac, 8) |
| call_arg | callee: (ram, 0x14a9bcc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a25dc["FUN_014a25dc"]
    FUN_014a229c_caller["FUN_014a229c"]
    FUN_014a229c_caller --> FUN_014a25dc
    FUN_014a86ac_callee["FUN_014a86ac"]
    FUN_014a25dc -->|"call"| FUN_014a86ac_callee
    FUN_014a9bcc_callee["FUN_014a9bcc"]
    FUN_014a25dc -->|"call"| FUN_014a9bcc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a229c` | `—` | `0x14a229c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a86ac` | `—` | `0x14a86ac` | `0x14a2610` | No | No |  |
| `FUN_014a9bcc` | `—` | `0x14a9bcc` | `0x14a263c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a24a9` | FUN_014a229c | — | UNCONDITIONAL_CALL | Yes | Yes |
