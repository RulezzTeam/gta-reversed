# Function: `FUN_005d42e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d42e0` |
| **Signature** | `undefined FUN_005d42e0(void)` |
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
    BB0["Block 0\n0x5d42e0\n0x5d42e1"]
    BB1["Block 1\n0x5d42e6\n0x5d42fa"]
    BB2["Block 2\n0x5d42fc\n0x5d42ff"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d42e0 | 0x5d42e1 | 0 | 1 |
| 1 | 0x5d42e6 | 0x5d42fa | 2 | 2 |
| 2 | 0x5d42fc | 0x5d42ff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d42e0["FUN_005d42e0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d42e0
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d42e0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d42e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d19ce` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
