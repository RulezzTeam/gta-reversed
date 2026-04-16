# Function: `FUN_014a203c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a203c` |
| **Signature** | `undefined FUN_014a203c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14a203c\n0x14a2046"]
    BB1["Block 1\n0x14a2048\n0x14a2059"]
    BB2["Block 2\n0x14a205d\n0x14a205e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a203c | 0x14a2046 | 0 | 2 |
| 1 | 0x14a2048 | 0x14a2059 | 1 | 1 |
| 2 | 0x14a205d | 0x14a205e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x5164244c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a203c["FUN_014a203c"]
    FUN_014a1c8c_caller["FUN_014a1c8c"]
    FUN_014a1c8c_caller --> FUN_014a203c
    None_callee[""]
    FUN_014a203c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a1c8c` | `—` | `0x14a1c8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x5164244c, 4)` | `—` | `(const, 0x5164244c, 4)` | `0x14a204e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1cac` | FUN_014a1c8c | — | UNCONDITIONAL_CALL | Yes | Yes |
