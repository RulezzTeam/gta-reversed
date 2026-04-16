# Function: `FUN_005d71c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d71c0` |
| **Signature** | `undefined FUN_005d71c0(void)` |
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
    BB0["Block 0\n0x5d71c0\n0x5d71f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d71c0 | 0x5d71f8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x7588b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72fc50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d71c0["FUN_005d71c0"]
    FUN_005d7f00_caller["FUN_005d7f00"]
    FUN_005d7f00_caller --> FUN_005d71c0
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_005d71c0 -->|"call"| FUN_0074c790_callee
    FUN_007588b0_callee["FUN_007588b0"]
    FUN_005d71c0 -->|"call"| FUN_007588b0_callee
    FUN_0072fc50_callee["FUN_0072fc50"]
    FUN_005d71c0 -->|"call"| FUN_0072fc50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7f00` | `—` | `0x5d7f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074c790` | `—` | `0x74c790` | `0x5d71d1` | No | No |  |
| `FUN_007588b0` | `—` | `0x7588b0` | `0x5d71d9` | No | No |  |
| `FUN_0072fc50` | `—` | `0x72fc50` | `0x5d71ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7f1e` | FUN_005d7f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
