# Function: `FUN_0069ee00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ee00` |
| **Signature** | `undefined FUN_0069ee00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x69ee00\n0x69ee0d"]
    BB1["Block 1\n0x69ee10\n0x69ee10"]
    BB2["Block 2\n0x69ee15\n0x69ee1e"]
    BB3["Block 3\n0x69ee20\n0x69ee21"]
    BB4["Block 4\n0x69ee23\n0x69ee2e"]
    BB5["Block 5\n0x69ee30\n0x69ee39"]
    BB6["Block 6\n0x69ee3b\n0x69ee40"]
    BB7["Block 7\n0x69ee45\n0x69ee4e"]
    BB8["Block 8\n0x69ee50\n0x69ee50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ee00 | 0x69ee0d | 0 | 1 |
| 1 | 0x69ee10 | 0x69ee10 | 2 | 1 |
| 2 | 0x69ee15 | 0x69ee1e | 2 | 2 |
| 3 | 0x69ee20 | 0x69ee21 | 1 | 2 |
| 4 | 0x69ee23 | 0x69ee2e | 1 | 1 |
| 5 | 0x69ee30 | 0x69ee39 | 2 | 2 |
| 6 | 0x69ee3b | 0x69ee40 | 1 | 1 |
| 7 | 0x69ee45 | 0x69ee4e | 2 | 2 |
| 8 | 0x69ee50 | 0x69ee50 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 9 |
| `puVar1` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069ee00["FUN_0069ee00"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0069ee00
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_0069ee00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd3a` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf946` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
