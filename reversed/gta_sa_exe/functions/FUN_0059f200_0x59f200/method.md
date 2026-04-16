# Function: `FUN_0059f200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f200` |
| **Signature** | `undefined FUN_0059f200(void)` |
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
    BB0["Block 0\n0x59f200\n0x59f2c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f200 | 0x59f2c7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 2 |
| `fStack_20` | local | 2 |
| `fStack_24` | local | 2 |
| `fStack_2c` | local | 4 |
| `fStack_30` | local | 4 |
| `fStack_34` | local | 2 |
| `fStack_38` | local | 2 |
| `fStack_3c` | local | 2 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_28` | local | 3 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f200["FUN_0059f200"]
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_0059f200
    FUN_005a0b50_caller["FUN_005a0b50"]
    FUN_005a0b50_caller --> FUN_0059f200
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0059f200 -->|"call"| FUN_0059c730_callee
    None_callee[""]
    FUN_0059f200 -->|"call"| None_callee
    None_callee[""]
    FUN_0059f200 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0059f200 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538090` | `—` | `0x538090` |
| `FUN_005a0b50` | `—` | `0x5a0b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x59f22b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59f234` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59f25d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x59f291` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5383af` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0d36` | FUN_005a0b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
