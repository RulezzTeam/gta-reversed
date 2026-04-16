# Function: `FUN_0148c88c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c88c` |
| **Signature** | `undefined FUN_0148c88c(void)` |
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
    BB0["Block 0\n0x148c88c\n0x148c8a7"]
    BB1["Block 1\n0x148c8b5\n0x148c8b5"]
    BB2["Block 2\n0x148c8a9\n0x148c8b3"]
    BB3["Block 3\n0x148c8b7\n0x148c8ba"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c88c | 0x148c8a7 | 0 | 2 |
| 1 | 0x148c8b5 | 0x148c8b5 | 1 | 1 |
| 2 | 0x148c8a9 | 0x148c8b3 | 1 | 1 |
| 3 | 0x148c8b7 | 0x148c8ba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148c7ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c88c["FUN_0148c88c"]
    FUN_0148bc1c_caller["FUN_0148bc1c"]
    FUN_0148bc1c_caller --> FUN_0148c88c
    FUN_0148c7ec_callee["FUN_0148c7ec"]
    FUN_0148c88c -->|"call"| FUN_0148c7ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148bc1c` | `—` | `0x148bc1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148c7ec` | `—` | `0x148c7ec` | `0x148c89d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bc5c` | FUN_0148bc1c | — | UNCONDITIONAL_CALL | Yes | Yes |
