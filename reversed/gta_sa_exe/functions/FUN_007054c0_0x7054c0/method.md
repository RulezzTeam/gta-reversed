# Function: `FUN_007054c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7054c0` |
| **Signature** | `undefined FUN_007054c0(void)` |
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
    BB0["Block 0\n0x7054c0\n0x705514"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7054c0 | 0x705514 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee2a0, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x7ee410, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007054c0["FUN_007054c0"]
    FUN_00706520_caller["FUN_00706520"]
    FUN_00706520_caller --> FUN_007054c0
    FUN_007ee2a0_callee["FUN_007ee2a0"]
    FUN_007054c0 -->|"call"| FUN_007ee2a0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_007054c0 -->|"call"| FUN_007ee1d0_callee
    FUN_007ee410_callee["FUN_007ee410"]
    FUN_007054c0 -->|"call"| FUN_007ee410_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706520` | `—` | `0x706520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x7054d3` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x7054eb` | No | No |  |
| `FUN_007ee410` | `—` | `0x7ee410` | `0x705506` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7065d8` | FUN_00706520 | — | UNCONDITIONAL_CALL | Yes | Yes |
