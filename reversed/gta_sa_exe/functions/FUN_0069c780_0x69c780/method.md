# Function: `FUN_0069c780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69c780` |
| **Signature** | `undefined FUN_0069c780(void)` |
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
    BB0["Block 0\n0x69c780\n0x69c7b3"]
    BB1["Block 1\n0x69c7b5\n0x69c7b6"]
    BB2["Block 2\n0x69c7bb\n0x69c7d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69c780 | 0x69c7b3 | 0 | 2 |
| 1 | 0x69c7b5 | 0x69c7b6 | 1 | 1 |
| 2 | 0x69c7bb | 0x69c7d0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069c780["FUN_0069c780"]
    FUN_005f6920_caller["FUN_005f6920"]
    FUN_005f6920_caller --> FUN_0069c780
    FUN_0069da40_caller["FUN_0069da40"]
    FUN_0069da40_caller --> FUN_0069c780
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0069c780 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f6920` | `—` | `0x5f6920` |
| `FUN_0069da40` | `—` | `0x69da40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x69c7b6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69da43` | FUN_0069da40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6926` | FUN_005f6920 | — | UNCONDITIONAL_CALL | Yes | Yes |
