# Function: `FUN_014ab7ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab7ac` |
| **Signature** | `undefined FUN_014ab7ac(void)` |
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
    BB0["Block 0\n0x14ab7ac\n0x14ab7e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab7ac | 0x14ab7e2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab8cc, 8) |
| call_arg | callee: (ram, 0x14ab91c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014ab7ac["FUN_014ab7ac"]
    FUN_014aa80c_caller["FUN_014aa80c"]
    FUN_014aa80c_caller --> FUN_014ab7ac
    FUN_014ab8cc_callee["FUN_014ab8cc"]
    FUN_014ab7ac -->|"call"| FUN_014ab8cc_callee
    FUN_014ab91c_callee["FUN_014ab91c"]
    FUN_014ab7ac -->|"call"| FUN_014ab91c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa80c` | `—` | `0x14aa80c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab8cc` | `—` | `0x14ab8cc` | `0x14ab7b8` | No | No |  |
| `FUN_014ab91c` | `—` | `0x14ab91c` | `0x14ab7d7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa823` | FUN_014aa80c | — | UNCONDITIONAL_CALL | Yes | Yes |
