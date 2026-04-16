# Function: `FUN_005b0570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b0570` |
| **Signature** | `undefined FUN_005b0570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0570\n0x5b0577"]
    BB1["Block 1\n0x5b0599\n0x5b059b"]
    BB2["Block 2\n0x5b0579\n0x5b058e"]
    BB3["Block 3\n0x5b0596\n0x5b0598"]
    BB4["Block 4\n0x5b0590\n0x5b0595"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b0570 | 0x5b0577 | 0 | 2 |
| 1 | 0x5b0599 | 0x5b059b | 1 | 0 |
| 2 | 0x5b0579 | 0x5b058e | 1 | 2 |
| 3 | 0x5b0596 | 0x5b0598 | 1 | 0 |
| 4 | 0x5b0590 | 0x5b0595 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50af80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b0570["FUN_005b0570"]
    FUN_0050af80_callee["FUN_0050af80"]
    FUN_005b0570 -->|"call"| FUN_0050af80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050af80` | `—` | `0x50af80` | `0x5b057e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480761` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc4006` | — | FUN_005b0570 | — | READ | Yes | Yes |
