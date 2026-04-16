# Function: `FUN_01484a6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1484a6c` |
| **Signature** | `undefined FUN_01484a6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1484a6c\n0x1484a82"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1484a6c | 0x1484a82 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001116c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01484a6c["FUN_01484a6c"]
    FUN_014893ac_caller["FUN_014893ac"]
    FUN_014893ac_caller --> FUN_01484a6c
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_01484a6c
    None_callee[""]
    FUN_01484a6c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014893ac` | `—` | `0x14893ac` |
| `FUN_01488b7c` | `—` | `0x1488b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001116c, 4)` | `—` | `(ram, 0x1001116c, 4)` | `0x1484a79` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488ca2` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489465` | FUN_014893ac | — | UNCONDITIONAL_CALL | Yes | Yes |
