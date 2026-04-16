# Function: `FUN_004e6bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6bc0` |
| **Signature** | `undefined FUN_004e6bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6bc0\n0x4e6bc7"]
    BB1["Block 1\n0x4e6bc9\n0x4e6bce"]
    BB2["Block 2\n0x4e6bd3\n0x4e6bd7"]
    BB3["Block 3\n0x4e6bd9\n0x4e6bde"]
    BB4["Block 4\n0x4e6be7\n0x4e6be7"]
    BB5["Block 5\n0x4e6be0\n0x4e6be5"]
    BB6["Block 6\n0x4e6bec\n0x4e6bf3"]
    BB7["Block 7\n0x4e6bf5\n0x4e6bf5"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6bc0 | 0x4e6bc7 | 0 | 2 |
| 1 | 0x4e6bc9 | 0x4e6bce | 1 | 1 |
| 2 | 0x4e6bd3 | 0x4e6bd7 | 2 | 2 |
| 3 | 0x4e6bd9 | 0x4e6bde | 1 | 2 |
| 4 | 0x4e6be7 | 0x4e6be7 | 2 | 1 |
| 5 | 0x4e6be0 | 0x4e6be5 | 1 | 1 |
| 6 | 0x4e6bec | 0x4e6bf3 | 2 | 2 |
| 7 | 0x4e6bf5 | 0x4e6bf5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `psVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6bc0["FUN_004e6bc0"]
    FUN_004e6ed0_caller["FUN_004e6ed0"]
    FUN_004e6ed0_caller --> FUN_004e6bc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6ed0` | `—` | `0x4e6ed0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6f2c` | FUN_004e6ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb61d10` | — | FUN_004e6bc0 | — | READ | Yes | Yes |
