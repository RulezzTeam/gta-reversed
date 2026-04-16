# Function: `FUN_01140a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140a60` |
| **Signature** | `undefined FUN_01140a60(void)` |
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
    BB0["Block 0\n0x1140a60\n0x1140ac7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140a60 | 0x1140ac7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1140ee0, 8) |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x1140a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140a60["FUN_01140a60"]
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> FUN_01140a60
    FUN_01140ee0_callee["FUN_01140ee0"]
    FUN_01140a60 -->|"call"| FUN_01140ee0_callee
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01140a60 -->|"call"| FUN_012432b0_callee
    FUN_01140a10_callee["FUN_01140a10"]
    FUN_01140a60 -->|"call"| FUN_01140a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011371b0` | `—` | `0x11371b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140ee0` | `—` | `0x1140ee0` | `0x1140a8e` | No | No |  |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1140aa3` | No | No |  |
| `FUN_01140a10` | `—` | `0x1140a10` | `0x1140aab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113721d` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
