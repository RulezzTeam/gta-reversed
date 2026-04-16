# Function: `FUN_010923c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10923c0` |
| **Signature** | `undefined FUN_010923c0(void)` |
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
    BB0["Block 0\n0x10923c0\n0x10925c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10923c0 | 0x10925c0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 10 |
| `uVar2` | local | 8 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | uint * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x108f180, 8) |
| call_arg | callee: (ram, 0x108f180, 8) |
| call_arg | callee: (ram, 0x108f180, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010923c0["FUN_010923c0"]
    FUN_010925d0_caller["FUN_010925d0"]
    FUN_010925d0_caller --> FUN_010923c0
    FUN_0108f180_callee["FUN_0108f180"]
    FUN_010923c0 -->|"call"| FUN_0108f180_callee
    FUN_0108f180_callee["FUN_0108f180"]
    FUN_010923c0 -->|"call"| FUN_0108f180_callee
    FUN_0108f180_callee["FUN_0108f180"]
    FUN_010923c0 -->|"call"| FUN_0108f180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010925d0` | `—` | `0x10925d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108f180` | `—` | `0x108f180` | `0x10924b3` | No | No |  |
| `FUN_0108f180` | `—` | `0x108f180` | `0x10924c5` | No | No |  |
| `FUN_0108f180` | `—` | `0x108f180` | `0x10924d7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1092d14` | FUN_010925d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1092ef3` | FUN_010925d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
