# Function: `FUN_0080f540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f540` |
| **Signature** | `undefined FUN_0080f540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x80f540\n0x80f54b"]
    BB1["Block 1\n0x80f54d\n0x80f550"]
    BB2["Block 2\n0x80f554\n0x80f556"]
    BB3["Block 3\n0x80f563\n0x80f564"]
    BB4["Block 4\n0x80f558\n0x80f55e"]
    BB5["Block 5\n0x80f560\n0x80f564"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f540 | 0x80f54b | 0 | 2 |
| 1 | 0x80f54d | 0x80f550 | 1 | 1 |
| 2 | 0x80f554 | 0x80f556 | 2 | 2 |
| 3 | 0x80f563 | 0x80f564 | 1 | 0 |
| 4 | 0x80f558 | 0x80f55e | 1 | 2 |
| 5 | 0x80f560 | 0x80f564 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f540["FUN_0080f540"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080f540
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f1e7` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
