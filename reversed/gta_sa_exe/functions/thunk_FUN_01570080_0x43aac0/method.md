# Function: `thunk_FUN_01570080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aac0` |
| **Signature** | `undefined thunk_FUN_01570080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01570080` @ `0x1570080` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x43aac0\n0x1570080"]
    BB1["Block 1\n0x1570085\n0x1570088"]
    BB2["Block 2\n0x1570097\n0x1570099"]
    BB3["Block 3\n0x157008a\n0x1570092"]
    BB4["Block 4\n0x1570094\n0x1570096"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43aac0 | 0x1570080 | 0 | 1 |
| 1 | 0x1570085 | 0x1570088 | 2 | 2 |
| 2 | 0x1570097 | 0x1570099 | 1 | 0 |
| 3 | 0x157008a | 0x1570092 | 1 | 2 |
| 4 | 0x1570094 | 0x1570096 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01570080["thunk_FUN_01570080"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> thunk_FUN_01570080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b1a2` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1570080` | FUN_01570080 | thunk_FUN_01570080 | — | UNCONDITIONAL_JUMP | No | Yes |
