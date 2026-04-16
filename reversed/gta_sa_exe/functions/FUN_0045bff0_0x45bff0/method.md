# Function: `FUN_0045bff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45bff0` |
| **Signature** | `undefined FUN_0045bff0(void)` |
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
    BB0["Block 0\n0x45bff0\n0x45c061"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45bff0 | 0x45c061 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45ba90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000068, 4) |
| call_arg | callee: (ram, 0x6b7150, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045bff0["FUN_0045bff0"]
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_0045bff0
    FUN_0045ba90_callee["FUN_0045ba90"]
    FUN_0045bff0 -->|"call"| FUN_0045ba90_callee
    None_callee[""]
    FUN_0045bff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0045bff0 --->|"indirect"| None_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_0045bff0 -->|"call"| thunk_FUN_004019fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f59b` | `—` | `0x45f59b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045ba90` | `—` | `0x45ba90` | `0x45bffe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45c01d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45c044` | Yes | No |  |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x45c05a` | No | Yes | FUN_004019fc |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f9d4` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
