# Function: `FUN_007f2c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2c90` |
| **Signature** | `undefined FUN_007f2c90(void)` |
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
    BB0["Block 0\n0x7f2c90\n0x7f2cb3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2c90 | 0x7f2cb3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2c90["FUN_007f2c90"]
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> FUN_007f2c90
    FUN_00745dc0_caller["FUN_00745dc0"]
    FUN_00745dc0_caller --> FUN_007f2c90
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2c90 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746190` | `—` | `0x746190` |
| `FUN_00745dc0` | `—` | `0x745dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2ca5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x746255` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746283` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e06` | FUN_00745dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
