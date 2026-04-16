# Function: `FUN_0045bf90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45bf90` |
| **Signature** | `undefined FUN_0045bf90(void)` |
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
    BB0["Block 0\n0x45bf90\n0x45bfde"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45bf90 | 0x45bfde | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x45b730, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045bf90["FUN_0045bf90"]
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> FUN_0045bf90
    FUN_0045b730_callee["FUN_0045b730"]
    FUN_0045bf90 -->|"call"| FUN_0045b730_callee
    None_callee[""]
    FUN_0045bf90 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045bf90 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_0045bf90 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045bf90 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045e300` | `—` | `0x45e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045b730` | `—` | `0x45b730` | `0x45bfa1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45bfaa` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45bfb9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45bfc5` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45bfd4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45e60e` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
