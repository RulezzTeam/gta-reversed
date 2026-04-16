# Function: `FUN_004f62a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f62a0` |
| **Signature** | `undefined FUN_004f62a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4f62a0\n0x4f62a8"]
    BB1["Block 1\n0x4f62aa\n0x4f62b2"]
    BB2["Block 2\n0x4f630a\n0x4f6311"]
    BB3["Block 3\n0x4f62b4\n0x4f62c3"]
    BB4["Block 4\n0x4f6300\n0x4f6307"]
    BB5["Block 5\n0x4f62c5\n0x4f62d8"]
    BB6["Block 6\n0x4f62da\n0x4f62e2"]
    BB7["Block 7\n0x4f62e4\n0x4f62ea"]
    BB8["Block 8\n0x4f62ec\n0x4f62f3"]
    BB9["Block 9\n0x4f62fa\n0x4f62fd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f62a0 | 0x4f62a8 | 0 | 2 |
| 1 | 0x4f62aa | 0x4f62b2 | 1 | 2 |
| 2 | 0x4f630a | 0x4f6311 | 2 | 0 |
| 3 | 0x4f62b4 | 0x4f62c3 | 1 | 2 |
| 4 | 0x4f6300 | 0x4f6307 | 1 | 0 |
| 5 | 0x4f62c5 | 0x4f62d8 | 1 | 2 |
| 6 | 0x4f62da | 0x4f62e2 | 1 | 2 |
| 7 | 0x4f62e4 | 0x4f62ea | 1 | 2 |
| 8 | 0x4f62ec | 0x4f62f3 | 1 | 0 |
| 9 | 0x4f62fa | 0x4f62fd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f62a0["FUN_004f62a0"]
    FUN_005002dd_caller["FUN_005002dd"]
    FUN_005002dd_caller --> FUN_004f62a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005002dd` | `—` | `0x5002dd` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5002e7` | FUN_005002dd | — | UNCONDITIONAL_CALL | Yes | Yes |
