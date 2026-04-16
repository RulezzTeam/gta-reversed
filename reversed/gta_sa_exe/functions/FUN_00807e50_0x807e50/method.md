# Function: `FUN_00807e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807e50` |
| **Signature** | `undefined FUN_00807e50(void)` |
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
    BB0["Block 0\n0x807e50\n0x807e68"]
    BB1["Block 1\n0x807e6a\n0x807e6c"]
    BB2["Block 2\n0x807e7d\n0x807e8a"]
    BB3["Block 3\n0x807e6e\n0x807e7b"]
    BB4["Block 4\n0x807e8d\n0x807e8f"]
    BB5["Block 5\n0x807e92\n0x807ec5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807e50 | 0x807e68 | 0 | 2 |
| 1 | 0x807e6a | 0x807e6c | 1 | 2 |
| 2 | 0x807e7d | 0x807e8a | 1 | 1 |
| 3 | 0x807e6e | 0x807e7b | 1 | 1 |
| 4 | 0x807e8d | 0x807e8f | 2 | 1 |
| 5 | 0x807e92 | 0x807ec5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 3 |
| `piVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00807e50["FUN_00807e50"]
    FUN_007fb1a0_caller["FUN_007fb1a0"]
    FUN_007fb1a0_caller --> FUN_00807e50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fb1a0` | `—` | `0x7fb1a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb1ad` | FUN_007fb1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bc58` | — | FUN_00807e50 | — | READ | Yes | Yes |
