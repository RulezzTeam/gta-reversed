# Function: `FUN_005071d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5071d0` |
| **Signature** | `undefined FUN_005071d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5071d0\n0x5071e1"]
    BB1["Block 1\n0x5071e3\n0x5071eb"]
    BB2["Block 2\n0x5071f4\n0x5071f7"]
    BB3["Block 3\n0x5071ed\n0x5071f3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5071d0 | 0x5071e1 | 0 | 2 |
| 1 | 0x5071e3 | 0x5071eb | 1 | 2 |
| 2 | 0x5071f4 | 0x5071f7 | 2 | 0 |
| 3 | 0x5071ed | 0x5071f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005071d0["FUN_005071d0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_005071d0
    FUN_004d8fa0_callee["FUN_004d8fa0"]
    FUN_005071d0 -->|"call"| FUN_004d8fa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8fa0` | `—` | `0x4d8fa0` | `0x5071da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748d78` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
