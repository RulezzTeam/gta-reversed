# Function: `FUN_0082ecd7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ecd7` |
| **Signature** | `undefined FUN_0082ecd7(void)` |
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
    BB0["Block 0\n0x82ecd7\n0x82ecda"]
    BB1["Block 1\n0x82ecdc\n0x82ece2"]
    BB2["Block 2\n0x82ece3\n0x82ece3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ecd7 | 0x82ecda | 0 | 2 |
| 1 | 0x82ecdc | 0x82ece2 | 1 | 1 |
| 2 | 0x82ece3 | 0x82ece3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082ecd7["FUN_0082ecd7"]
    _raise_caller["_raise"]
    _raise_caller --> FUN_0082ecd7
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_0082ecd7 -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_raise` | `—` | `0x82eb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x82ecdd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ecba` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
