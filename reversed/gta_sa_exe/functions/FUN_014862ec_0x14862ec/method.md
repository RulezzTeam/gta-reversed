# Function: `FUN_014862ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14862ec` |
| **Signature** | `undefined FUN_014862ec(void)` |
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
    BB0["Block 0\n0x14862ec\n0x1486318"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14862ec | 0x1486318 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001119c, 4) |
| call_arg | callee: (ram, 0x148631c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014862ec["FUN_014862ec"]
    FUN_0148603c_caller["FUN_0148603c"]
    FUN_0148603c_caller --> FUN_014862ec
    None_callee[""]
    FUN_014862ec --->|"indirect"| None_callee
    FUN_0148631c_callee["FUN_0148631c"]
    FUN_014862ec -->|"call"| FUN_0148631c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148603c` | `—` | `0x148603c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x14862f9` | Yes | No |  |
| `FUN_0148631c` | `—` | `0x148631c` | `0x1486310` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486116` | FUN_0148603c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486204` | FUN_0148603c | — | UNCONDITIONAL_CALL | Yes | Yes |
