# Function: `FUN_00536d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536d10` |
| **Signature** | `undefined FUN_00536d10(void)` |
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
    BB0["Block 0\n0x536d10\n0x536d16"]
    BB1["Block 1\n0x536d17\n0x536d22"]
    BB2["Block 2\n0x536d24\n0x536d2d"]
    BB3["Block 3\n0x536d73\n0x536d77"]
    BB4["Block 4\n0x536d2f\n0x536d2f"]
    BB5["Block 5\n0x536d31\n0x536d3b"]
    BB6["Block 6\n0x536d3d\n0x536d72"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536d10 | 0x536d16 | 0 | 1 |
| 1 | 0x536d17 | 0x536d22 | 2 | 2 |
| 2 | 0x536d24 | 0x536d2d | 1 | 2 |
| 3 | 0x536d73 | 0x536d77 | 1 | 0 |
| 4 | 0x536d2f | 0x536d2f | 1 | 1 |
| 5 | 0x536d31 | 0x536d3b | 2 | 2 |
| 6 | 0x536d3d | 0x536d72 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00536d10["FUN_00536d10"]
    FUN_00536dc0_caller["FUN_00536dc0"]
    FUN_00536dc0_caller --> FUN_00536d10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00536dc0` | `—` | `0x536dc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536dc6` | FUN_00536dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
