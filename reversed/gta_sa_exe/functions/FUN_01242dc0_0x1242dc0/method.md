# Function: `FUN_01242dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242dc0` |
| **Signature** | `undefined FUN_01242dc0(void)` |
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
    BB0["Block 0\n0x1242dc0\n0x1242de7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242dc0 | 0x1242de7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12435a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01242dc0["FUN_01242dc0"]
    FUN_01241a00_caller["FUN_01241a00"]
    FUN_01241a00_caller --> FUN_01242dc0
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01242dc0 -->|"call"| FUN_011696c0_callee
    FUN_012435a0_callee["FUN_012435a0"]
    FUN_01242dc0 -->|"call"| FUN_012435a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241a00` | `—` | `0x1241a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1242dd4` | No | No |  |
| `FUN_012435a0` | `—` | `0x12435a0` | `0x1242ddf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241a1e` | FUN_01241a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
