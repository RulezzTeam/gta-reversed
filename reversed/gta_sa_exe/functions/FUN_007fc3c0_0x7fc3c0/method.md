# Function: `FUN_007fc3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc3c0` |
| **Signature** | `undefined FUN_007fc3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc3c0\n0x7fc3e1"]
    BB1["Block 1\n0x7fc3e3\n0x7fc3f6"]
    BB2["Block 2\n0x7fc3fc\n0x7fc3fe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc3c0 | 0x7fc3e1 | 0 | 2 |
| 1 | 0x7fc3e3 | 0x7fc3f6 | 1 | 1 |
| 2 | 0x7fc3fc | 0x7fc3fe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fc3c0["FUN_007fc3c0"]
    FUN_007fd100_caller["FUN_007fd100"]
    FUN_007fd100_caller --> FUN_007fc3c0
    FUN_007fcac0_caller["FUN_007fcac0"]
    FUN_007fcac0_caller --> FUN_007fc3c0
    None_callee[""]
    FUN_007fc3c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fd100` | `—` | `0x7fd100` |
| `FUN_007fcac0` | `—` | `0x7fcac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fc3f6` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 11 |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fd5f0` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd602` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd614` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd626` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd639` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd645` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd654` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcf52` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcf66` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcf6f` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcf7e` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcf86` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcf8f` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcfa2` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcfb5` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
