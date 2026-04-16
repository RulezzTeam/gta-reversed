# Function: `FUN_012431e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12431e0` |
| **Signature** | `undefined FUN_012431e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x12431e0\n0x12431f7"]
    BB1["Block 1\n0x12431f9\n0x1243200"]
    BB2["Block 2\n0x1243202\n0x1243217"]
    BB3["Block 3\n0x124321a\n0x124321d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12431e0 | 0x12431f7 | 0 | 2 |
| 1 | 0x12431f9 | 0x1243200 | 1 | 2 |
| 2 | 0x1243202 | 0x1243217 | 1 | 1 |
| 3 | 0x124321a | 0x124321d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012431e0["FUN_012431e0"]
    FUN_01243400_caller["FUN_01243400"]
    FUN_01243400_caller --> FUN_012431e0
    FUN_01241f40_caller["FUN_01241f40"]
    FUN_01241f40_caller --> FUN_012431e0
    None_callee[""]
    FUN_012431e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243400` | `—` | `0x1243400` |
| `FUN_01241f40` | `—` | `0x1241f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1243217` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241f4a` | FUN_01241f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124340a` | FUN_01243400 | — | UNCONDITIONAL_CALL | Yes | Yes |
