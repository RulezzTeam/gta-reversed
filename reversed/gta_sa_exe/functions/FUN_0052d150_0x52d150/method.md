# Function: `FUN_0052d150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52d150` |
| **Signature** | `undefined FUN_0052d150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52d150\n0x52d174"]
    BB1["Block 1\n0x52d176\n0x52d17b"]
    BB2["Block 2\n0x52d181\n0x52d18a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52d150 | 0x52d174 | 0 | 2 |
| 1 | 0x52d176 | 0x52d17b | 1 | 1 |
| 2 | 0x52d181 | 0x52d18a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_3 | char |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52cde0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052d150["FUN_0052d150"]
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_0052d150
    FUN_004414c0_caller["FUN_004414c0"]
    FUN_004414c0_caller --> FUN_0052d150
    FUN_0052cde0_callee["FUN_0052cde0"]
    FUN_0052d150 -->|"call"| FUN_0052cde0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_004414c0` | `—` | `0x4414c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052cde0` | `—` | `0x52cde0` | `0x52d18a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441534` | FUN_004414c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468255` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fe40` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ee76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_0052d150 | — | READ | Yes | Yes |
