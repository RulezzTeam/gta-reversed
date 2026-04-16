# Function: `FUN_0146076c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146076c` |
| **Signature** | `undefined FUN_0146076c(void)` |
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
    BB0["Block 0\n0x146076c\n0x1460786"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146076c | 0x1460786 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146083c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146076c["FUN_0146076c"]
    FUN_0146061c_caller["FUN_0146061c"]
    FUN_0146061c_caller --> FUN_0146076c
    FUN_0146078c_caller["FUN_0146078c"]
    FUN_0146078c_caller --> FUN_0146076c
    FUN_0146083c_callee["FUN_0146083c"]
    FUN_0146076c -->|"call"| FUN_0146083c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146061c` | `—` | `0x146061c` |
| `FUN_0146078c` | `—` | `0x146078c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146083c` | `—` | `0x146083c` | `0x146077b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146066e` | FUN_0146061c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14607e0` | FUN_0146078c | — | UNCONDITIONAL_CALL | Yes | Yes |
