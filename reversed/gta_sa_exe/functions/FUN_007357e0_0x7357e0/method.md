# Function: `FUN_007357e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7357e0` |
| **Signature** | `undefined FUN_007357e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7357e0\n0x735815"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7357e0 | 0x735815 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007357e0["FUN_007357e0"]
    FUN_00553e49_caller["FUN_00553e49"]
    FUN_00553e49_caller --> FUN_007357e0
    FUN_00554fa0_caller["FUN_00554fa0"]
    FUN_00554fa0_caller --> FUN_007357e0
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_007357e0 -->|"call"| FUN_00751a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553e49` | `—` | `0x553e49` |
| `FUN_00554fa0` | `—` | `0x554fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735803` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553e6a` | FUN_00553e49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554fb7` | FUN_00554fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
