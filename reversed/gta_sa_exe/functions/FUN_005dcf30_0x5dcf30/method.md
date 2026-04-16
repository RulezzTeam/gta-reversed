# Function: `FUN_005dcf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcf30` |
| **Signature** | `undefined FUN_005dcf30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcf30\n0x5dcf7e"]
    BB1["Block 1\n0x5dcf7e\n0x5dcf7e"]
    BB2["Block 2\n0x5dcf80\n0x5dcf94"]
    BB3["Block 3\n0x5dcf96\n0x5dcf9b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dcf30 | 0x5dcf7e | 0 | 1 |
| 1 | 0x5dcf7e | 0x5dcf7e | 2 | 2 |
| 2 | 0x5dcf80 | 0x5dcf94 | 1 | 1 |
| 3 | 0x5dcf96 | 0x5dcf9b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dabb0, 8) |
| call_arg | callee: (ram, 0x5dabc0, 8) |
| call_arg | callee: (ram, 0x5db310, 8) |
| call_arg | callee: (ram, 0x5db3d0, 8) |
| call_arg | callee: (ram, 0x5dac00, 8) |
| call_arg | callee: (ram, 0x5dc510, 8) |
| call_arg | callee: (ram, 0x5dcd80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dcf30["FUN_005dcf30"]
    FUN_005b1460_caller["FUN_005b1460"]
    FUN_005b1460_caller --> FUN_005dcf30
    FUN_005dabb0_callee["FUN_005dabb0"]
    FUN_005dcf30 -->|"call"| FUN_005dabb0_callee
    FUN_005dabc0_callee["FUN_005dabc0"]
    FUN_005dcf30 -->|"call"| FUN_005dabc0_callee
    FUN_005db310_callee["FUN_005db310"]
    FUN_005dcf30 -->|"call"| FUN_005db310_callee
    FUN_005db3d0_callee["FUN_005db3d0"]
    FUN_005dcf30 -->|"call"| FUN_005db3d0_callee
    FUN_005dac00_callee["FUN_005dac00"]
    FUN_005dcf30 -->|"call"| FUN_005dac00_callee
    FUN_005dc510_callee["FUN_005dc510"]
    FUN_005dcf30 -->|"call"| FUN_005dc510_callee
    FUN_005dcd80_callee["FUN_005dcd80"]
    FUN_005dcf30 -->|"call"| FUN_005dcd80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b1460` | `—` | `0x5b1460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dabb0` | `—` | `0x5dabb0` | `0x5dcf44` | No | No |  |
| `FUN_005dabc0` | `—` | `0x5dabc0` | `0x5dcf4e` | No | No |  |
| `FUN_005db310` | `—` | `0x5db310` | `0x5dcf53` | No | No |  |
| `FUN_005db3d0` | `—` | `0x5db3d0` | `0x5dcf58` | No | No |  |
| `FUN_005dac00` | `—` | `0x5dac00` | `0x5dcf66` | No | No |  |
| `FUN_005dc510` | `—` | `0x5dc510` | `0x5dcf6e` | No | No |  |
| `FUN_005dcd80` | `—` | `0x5dcd80` | `0x5dcf87` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b14b5` | FUN_005b1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b14c2` | FUN_005b1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
