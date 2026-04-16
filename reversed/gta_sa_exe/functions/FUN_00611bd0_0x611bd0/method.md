# Function: `FUN_00611bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611bd0` |
| **Signature** | `undefined FUN_00611bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x611bd0\n0x611bd9"]
    BB1["Block 1\n0x611be0\n0x611be6"]
    BB2["Block 2\n0x611bf2\n0x611bf5"]
    BB3["Block 3\n0x611bf7\n0x611c03"]
    BB4["Block 4\n0x611c05\n0x611c05"]
    BB5["Block 5\n0x611c05\n0x611c05"]
    BB6["Block 6\n0x611c09\n0x611c10"]
    BB7["Block 7\n0x611be8\n0x611bec"]
    BB8["Block 8\n0x611bee\n0x611bef"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611bd0 | 0x611bd9 | 0 | 1 |
| 1 | 0x611be0 | 0x611be6 | 2 | 2 |
| 2 | 0x611bf2 | 0x611bf5 | 1 | 2 |
| 3 | 0x611bf7 | 0x611c03 | 1 | 1 |
| 4 | 0x611c05 | 0x611c05 | 2 | 2 |
| 5 | 0x611c05 | 0x611c05 | 1 | 1 |
| 6 | 0x611c09 | 0x611c10 | 2 | 0 |
| 7 | 0x611be8 | 0x611bec | 1 | 2 |
| 8 | 0x611bee | 0x611bef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00611bd0["FUN_00611bd0"]
    FUN_0156c0a0_caller["FUN_0156c0a0"]
    FUN_0156c0a0_caller --> FUN_00611bd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156c0a0` | `—` | `0x156c0a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c0ac` | FUN_0156c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c0b7` | FUN_0156c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c0c2` | FUN_0156c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c0d2` | FUN_0156c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c0e8` | FUN_0156c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
