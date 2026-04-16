# Function: `FUN_006a2f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a2f00` |
| **Signature** | `undefined FUN_006a2f00(void)` |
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
    BB0["Block 0\n0x6a2f00\n0x6a2f09"]
    BB1["Block 1\n0x6a2f0b\n0x6a2f23"]
    BB2["Block 2\n0x6a2f26\n0x6a2f26"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a2f00 | 0x6a2f09 | 0 | 2 |
| 1 | 0x6a2f0b | 0x6a2f23 | 1 | 1 |
| 2 | 0x6a2f26 | 0x6a2f26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a2f00["FUN_006a2f00"]
    FUN_006d64f0_caller["FUN_006d64f0"]
    FUN_006d64f0_caller --> FUN_006a2f00
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_006a2f00 -->|"call"| FUN_0074dbc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d64f0` | `—` | `0x6d64f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x6a2f1e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d651c` | FUN_006d64f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
