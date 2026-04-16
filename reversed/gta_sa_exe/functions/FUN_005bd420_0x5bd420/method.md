# Function: `FUN_005bd420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd420` |
| **Signature** | `undefined FUN_005bd420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd420\n0x5bd450"]
    BB1["Block 1\n0x5bd451\n0x5bd470"]
    BB2["Block 2\n0x5bd472\n0x5bd47e"]
    BB3["Block 3\n0x5bd480\n0x5bd489"]
    BB4["Block 4\n0x5bd48b\n0x5bd490"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd420 | 0x5bd450 | 0 | 1 |
| 1 | 0x5bd451 | 0x5bd470 | 2 | 2 |
| 2 | 0x5bd472 | 0x5bd47e | 1 | 1 |
| 3 | 0x5bd480 | 0x5bd489 | 2 | 2 |
| 4 | 0x5bd48b | 0x5bd490 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 6 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bd420["FUN_005bd420"]
    FUN_005bd830_caller["FUN_005bd830"]
    FUN_005bd830_caller --> FUN_005bd420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd830` | `—` | `0x5bd830` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be149` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853e25` | — | — | DATA | No | Yes |
