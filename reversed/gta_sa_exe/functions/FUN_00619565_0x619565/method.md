# Function: `FUN_00619565`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619565` |
| **Signature** | `undefined FUN_00619565(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x619565\n0x619567"]
    BB1["Block 1\n0x61956f\n0x619574"]
    BB2["Block 2\n0x619569\n0x619569"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619565 | 0x619567 | 0 | 2 |
| 1 | 0x61956f | 0x619574 | 1 | 0 |
| 2 | 0x619569 | 0x619569 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc17060, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00619565["FUN_00619565"]
    FUN_0040591d_caller["FUN_0040591d"]
    FUN_0040591d_caller --> FUN_00619565
    None_callee[""]
    FUN_00619565 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040591d` | `—` | `0x40591d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc17060, 4)` | `—` | `(ram, 0xc17060, 4)` | `0x619569` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40592d` | FUN_0040591d | — | UNCONDITIONAL_CALL | Yes | Yes |
