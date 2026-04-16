# Function: `FUN_0145bd4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bd4c` |
| **Signature** | `undefined FUN_0145bd4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145bd4c\n0x145bd79"]
    BB1["Block 1\n0x145bd93\n0x145bd99"]
    BB2["Block 2\n0x145bdad\n0x145bdf5"]
    BB3["Block 3\n0x145bd7b\n0x145bdab"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bd4c | 0x145bd79 | 0 | 1 |
| 1 | 0x145bd93 | 0x145bd99 | 2 | 2 |
| 2 | 0x145bdad | 0x145bdf5 | 1 | 0 |
| 3 | 0x145bd7b | 0x145bdab | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `ppuStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145bd0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145bd4c["FUN_0145bd4c"]
    FUN_0145bc5c_caller["FUN_0145bc5c"]
    FUN_0145bc5c_caller --> FUN_0145bd4c
    FUN_0145bd0c_callee["FUN_0145bd0c"]
    FUN_0145bd4c -->|"call"| FUN_0145bd0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145bc5c` | `—` | `0x145bc5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145bd0c` | `—` | `0x145bd0c` | `0x145bda6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bc87` | FUN_0145bc5c | — | UNCONDITIONAL_CALL | Yes | Yes |
