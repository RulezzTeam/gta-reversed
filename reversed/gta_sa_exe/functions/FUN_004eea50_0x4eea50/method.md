# Function: `FUN_004eea50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eea50` |
| **Signature** | `undefined FUN_004eea50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4eea50\n0x4eea58"]
    BB1["Block 1\n0x4eea5a\n0x4eea61"]
    BB2["Block 2\n0x4eea66\n0x4eea69"]
    BB3["Block 3\n0x4eea6b\n0x4eea6e"]
    BB4["Block 4\n0x4eea70\n0x4eea70"]
    BB5["Block 5\n0x4eea76\n0x4eea7a"]
    BB6["Block 6\n0x4eea7c\n0x4eea7c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eea50 | 0x4eea58 | 0 | 2 |
| 1 | 0x4eea5a | 0x4eea61 | 1 | 1 |
| 2 | 0x4eea66 | 0x4eea69 | 2 | 2 |
| 3 | 0x4eea6b | 0x4eea6e | 1 | 2 |
| 4 | 0x4eea70 | 0x4eea70 | 1 | 1 |
| 5 | 0x4eea76 | 0x4eea7a | 3 | 2 |
| 6 | 0x4eea7c | 0x4eea7c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 4 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eea50["FUN_004eea50"]
    FUN_004f1d40_caller["FUN_004f1d40"]
    FUN_004f1d40_caller --> FUN_004eea50
    FUN_004f1ff0_caller["FUN_004f1ff0"]
    FUN_004f1ff0_caller --> FUN_004eea50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1d40` | `—` | `0x4f1d40` |
| `FUN_004f1ff0` | `—` | `0x4f1ff0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1d88` | FUN_004f1d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2005` | FUN_004f1ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
