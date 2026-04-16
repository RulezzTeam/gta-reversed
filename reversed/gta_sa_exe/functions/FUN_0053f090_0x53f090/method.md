# Function: `FUN_0053f090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f090` |
| **Signature** | `undefined FUN_0053f090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53f090\n0x53f09a"]
    BB1["Block 1\n0x53f09c\n0x53f09c"]
    BB2["Block 2\n0x53f09e\n0x53f0a1"]
    BB3["Block 3\n0x53f0a6\n0x53f0a6"]
    BB4["Block 4\n0x53f0a8\n0x53f1d6"]
    BB5["Block 5\n0x53f0a6\n0x53f0a6"]
    BB6["Block 6\n0x53f09c\n0x53f09c"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f090 | 0x53f09a | 0 | 1 |
| 1 | 0x53f09c | 0x53f09c | 2 | 2 |
| 2 | 0x53f09e | 0x53f0a1 | 1 | 1 |
| 3 | 0x53f0a6 | 0x53f0a6 | 2 | 2 |
| 4 | 0x53f0a8 | 0x53f1d6 | 1 | 0 |
| 5 | 0x53f0a6 | 0x53f0a6 | 1 | 1 |
| 6 | 0x53f09c | 0x53f09c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000086, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000aa, 4) |
| global_write | addr: (unique, 0x100000ae, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000ba, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000d6, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000e2, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000ee, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000fa, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000010e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000011a, 4) |
| global_write | addr: (unique, 0x1000011e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053f090["FUN_0053f090"]
    FUN_00541a70_caller["FUN_00541a70"]
    FUN_00541a70_caller --> FUN_0053f090
    FUN_0053f1e0_caller["FUN_0053f1e0"]
    FUN_0053f1e0_caller --> FUN_0053f090
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541a70` | `—` | `0x541a70` |
| `FUN_0053f1e0` | `—` | `0x53f1e0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541aa3` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541aad` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541ab7` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f1e5` | FUN_0053f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f1ef` | FUN_0053f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f1f9` | FUN_0053f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
