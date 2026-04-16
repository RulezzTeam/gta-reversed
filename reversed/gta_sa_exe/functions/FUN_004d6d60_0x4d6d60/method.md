# Function: `FUN_004d6d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6d60` |
| **Signature** | `undefined FUN_004d6d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6d60\n0x4d6d67"]
    BB1["Block 1\n0x4d6d69\n0x4d6d6c"]
    BB2["Block 2\n0x4d6d6e\n0x4d6d71"]
    BB3["Block 3\n0x4d6d73\n0x4d6d76"]
    BB4["Block 4\n0x4d6d78\n0x4d6d78"]
    BB5["Block 5\n0x4d6d7f\n0x4d6d96"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6d60 | 0x4d6d67 | 0 | 2 |
| 1 | 0x4d6d69 | 0x4d6d6c | 1 | 2 |
| 2 | 0x4d6d6e | 0x4d6d71 | 1 | 2 |
| 3 | 0x4d6d73 | 0x4d6d76 | 1 | 2 |
| 4 | 0x4d6d78 | 0x4d6d78 | 4 | 1 |
| 5 | 0x4d6d7f | 0x4d6d96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000015, 4) |
| global_write | addr: (unique, 0x10000019, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000001d, 4) |
| global_write | addr: (unique, 0x10000021, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6d60["FUN_004d6d60"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004d6d60
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004d6d60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_00507a90` | `—` | `0x507a90` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507b1e` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee56a` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
