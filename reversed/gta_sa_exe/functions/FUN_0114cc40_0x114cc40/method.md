# Function: `FUN_0114cc40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cc40` |
| **Signature** | `undefined FUN_0114cc40(void)` |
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
    BB0["Block 0\n0x114cc40\n0x114cc7a"]
    BB1["Block 1\n0x114cc7c\n0x114cc8b"]
    BB2["Block 2\n0x114cc94\n0x114ccae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cc40 | 0x114cc7a | 0 | 2 |
| 1 | 0x114cc7c | 0x114cc8b | 1 | 1 |
| 2 | 0x114cc94 | 0x114ccae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| call_arg | callee: (ram, 0x114c890, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cc40["FUN_0114cc40"]
    FUN_0114cb70_caller["FUN_0114cb70"]
    FUN_0114cb70_caller --> FUN_0114cc40
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_0114cc40 -->|"call"| FUN_00cc22b0_callee
    FUN_0114c890_callee["FUN_0114c890"]
    FUN_0114cc40 -->|"call"| FUN_0114c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cb70` | `—` | `0x114cb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x114cc64` | No | No |  |
| `FUN_0114c890` | `—` | `0x114c890` | `0x114cc83` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114cb7f` | FUN_0114cb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
