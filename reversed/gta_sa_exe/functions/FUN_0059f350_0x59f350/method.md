# Function: `FUN_0059f350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f350` |
| **Signature** | `undefined FUN_0059f350(void)` |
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
    BB0["Block 0\n0x59f350\n0x59f368"]
    BB1["Block 1\n0x59f36a\n0x59f370"]
    BB2["Block 2\n0x59f371\n0x59f371"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f350 | 0x59f368 | 0 | 2 |
| 1 | 0x59f36a | 0x59f370 | 1 | 1 |
| 2 | 0x59f371 | 0x59f371 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f350["FUN_0059f350"]
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_0059f350
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_0059f350 -->|"call"| FUN_00731a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a8588` | `—` | `0x6a8588` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a00` | `—` | `0x731a00` | `0x59f36b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a8834` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
