# Function: `FUN_00cc27f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc27f0` |
| **Signature** | `undefined FUN_00cc27f0(void)` |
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
    BB0["Block 0\n0xcc27f0\n0xcc2805"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc27f0 | 0xcc2805 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc2930, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc27f0["FUN_00cc27f0"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00cc27f0
    FUN_00cc22e0_caller["FUN_00cc22e0"]
    FUN_00cc22e0_caller --> FUN_00cc27f0
    FUN_00cc2ae0_caller["FUN_00cc2ae0"]
    FUN_00cc2ae0_caller --> FUN_00cc27f0
    FUN_00cc2930_callee["FUN_00cc2930"]
    FUN_00cc27f0 -->|"call"| FUN_00cc2930_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_00cc22e0` | `—` | `0xcc22e0` |
| `FUN_00cc2ae0` | `—` | `0xcc2ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc2930` | `—` | `0xcc2930` | `0xcc27fa` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc16a3` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc22f4` | FUN_00cc22e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2ae8` | FUN_00cc2ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
