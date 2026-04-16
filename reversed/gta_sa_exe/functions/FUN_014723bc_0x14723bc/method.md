# Function: `FUN_014723bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14723bc` |
| **Signature** | `undefined FUN_014723bc(void)` |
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
    BB0["Block 0\n0x14723bc\n0x14723da"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14723bc | 0x14723da | 0 | 0 |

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
| call_arg | callee: (ram, 0x147282c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014723bc["FUN_014723bc"]
    FUN_0147231c_caller["FUN_0147231c"]
    FUN_0147231c_caller --> FUN_014723bc
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_014723bc
    FUN_0147282c_callee["FUN_0147282c"]
    FUN_014723bc -->|"call"| FUN_0147282c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147231c` | `—` | `0x147231c` |
| `FUN_014723ec` | `—` | `0x14723ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0147282c` | `—` | `0x147282c` | `0x14723cf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147233d` | FUN_0147231c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472587` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
