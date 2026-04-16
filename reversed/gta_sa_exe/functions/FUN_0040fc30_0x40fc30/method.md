# Function: `FUN_0040fc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fc30` |
| **Signature** | `undefined FUN_0040fc30(void)` |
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
    BB0["Block 0\n0x40fc30\n0x40fc36"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fc30 | 0x40fc36 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fb80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fc30["FUN_0040fc30"]
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> FUN_0040fc30
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_0040fc30
    FUN_004c6d97_caller["FUN_004c6d97"]
    FUN_004c6d97_caller --> FUN_0040fc30
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> FUN_0040fc30
    FUN_005b2cc0_caller["FUN_005b2cc0"]
    FUN_005b2cc0_caller --> FUN_0040fc30
    FUN_0040fb80_callee["FUN_0040fb80"]
    FUN_0040fc30 -->|"call"| FUN_0040fb80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005b5000` | `—` | `0x5b5000` |
| `FUN_005b2cc0` | `—` | `0x5b2cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fb80` | `—` | `0x40fb80` | `0x40fc36` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538589` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6dc0` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5114` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2d16` | FUN_005b2cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4f2e` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b202` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb744a4` | — | FUN_0040fc30 | — | READ | Yes | Yes |
