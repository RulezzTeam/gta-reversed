# Function: `FUN_004033b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4033b2` |
| **Signature** | `undefined FUN_004033b2(void)` |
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
    BB0["Block 0\n0x4033b2\n0x4033bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4033b2 | 0x4033bc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9e4f9, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004033b2["FUN_004033b2"]
    FUN_004032c5_caller["FUN_004032c5"]
    FUN_004032c5_caller --> FUN_004033b2
    None_callee[""]
    FUN_004033b2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004032c5` | `—` | `0x4032c5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9e4f9, 4)` | `—` | `(ram, 0xc9e4f9, 4)` | `0x4033b3` | Yes | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4032d1` | FUN_004032c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f1e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402fb4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402fc9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402fdd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40327b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403291` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4032bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4032e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4032f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40330a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
