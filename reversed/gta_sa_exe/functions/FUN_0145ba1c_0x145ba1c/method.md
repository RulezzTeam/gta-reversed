# Function: `FUN_0145ba1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ba1c` |
| **Signature** | `undefined FUN_0145ba1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145ba1c\n0x145ba4e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ba1c | 0x145ba4e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146060c, 8) |
| call_arg | callee: (ram, 0x145bc2c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ba1c["FUN_0145ba1c"]
    FUN_0145a98c_caller["FUN_0145a98c"]
    FUN_0145a98c_caller --> FUN_0145ba1c
    FUN_0146060c_callee["FUN_0146060c"]
    FUN_0145ba1c -->|"call"| FUN_0146060c_callee
    FUN_0145bc2c_callee["FUN_0145bc2c"]
    FUN_0145ba1c -->|"call"| FUN_0145bc2c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a98c` | `—` | `0x145a98c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146060c` | `—` | `0x146060c` | `0x145ba28` | No | No |  |
| `FUN_0145bc2c` | `—` | `0x145bc2c` | `0x145ba43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a99f` | FUN_0145a98c | — | UNCONDITIONAL_CALL | Yes | Yes |
