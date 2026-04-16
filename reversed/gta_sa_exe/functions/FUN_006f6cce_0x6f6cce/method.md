# Function: `FUN_006f6cce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6cce` |
| **Signature** | `undefined FUN_006f6cce(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6cce\n0x6f6cd9"]
    BB1["Block 1\n0x6f707f\n0x6f7084"]
    BB2["Block 2\n0x6f6cdf\n0x6f6ce5"]
    BB3["Block 3\n0x6f6cf0\n0x6f6d77"]
    BB4["Block 4\n0x6f6d7e\n0x6f6d7e"]
    BB5["Block 5\n0x6f6d79\n0x6f6d7c"]
    BB6["Block 6\n0x6f6d81\n0x6f6e04"]
    BB7["Block 7\n0x6f6e0a\n0x6f6e19"]
    BB8["Block 8\n0x6f6e1f\n0x6f6e8a"]
    BB9["Block 9\n0x6f6f6d\n0x6f6fe4"]
    BB10["Block 10\n0x6f6fe6\n0x6f6ff2"]
    BB11["Block 11\n0x6f6ff6\n0x6f7069"]
    BB12["Block 12\n0x6f706b\n0x6f707a"]
    BB13["Block 13\n0x6f707f\n0x6f7084"]
    BB14["Block 14\n0x6f6e90\n0x6f6f3e"]
    BB15["Block 15\n0x6f6f40\n0x6f6f5f"]
    BB16["Block 16\n0x6f6f65\n0x6f6f6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB13
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB3
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6cce | 0x6f6cd9 | 0 | 2 |
| 1 | 0x6f707f | 0x6f7084 | 1 | 0 |
| 2 | 0x6f6cdf | 0x6f6ce5 | 1 | 1 |
| 3 | 0x6f6cf0 | 0x6f6d77 | 2 | 2 |
| 4 | 0x6f6d7e | 0x6f6d7e | 1 | 1 |
| 5 | 0x6f6d79 | 0x6f6d7c | 1 | 1 |
| 6 | 0x6f6d81 | 0x6f6e04 | 2 | 2 |
| 7 | 0x6f6e0a | 0x6f6e19 | 1 | 2 |
| 8 | 0x6f6e1f | 0x6f6e8a | 1 | 2 |
| 9 | 0x6f6f6d | 0x6f6fe4 | 1 | 2 |
| 10 | 0x6f6fe6 | 0x6f6ff2 | 1 | 1 |
| 11 | 0x6f6ff6 | 0x6f7069 | 2 | 2 |
| 12 | 0x6f706b | 0x6f707a | 1 | 0 |
| 13 | 0x6f707f | 0x6f7084 | 1 | 0 |
| 14 | 0x6f6e90 | 0x6f6f3e | 1 | 1 |
| 15 | 0x6f6f40 | 0x6f6f5f | 3 | 2 |
| 16 | 0x6f6f65 | 0x6f6f6c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 2 |
| `fStack00000008` | local | 3 |
| `fStack00000010` | local | 4 |
| `fStack00000014` | local | 4 |
| `fStack0000001c` | local | 3 |
| `fStack00000020` | local | 3 |
| `fStack00000028` | local | 3 |
| `fStack0000002c` | local | 3 |
| `fStack00000034` | local | 3 |
| `fStack00000038` | local | 3 |
| `fStack0000003c` | local | 3 |
| `fStack00000040` | local | 3 |
| `fStack00000044` | local | 3 |
| `fStack0000004c` | local | 3 |
| `fVar3` | local | 5 |
| `iStack0000000c` | local | 6 |
| `iStack00000018` | local | 6 |
| `iVar1` | local | 5 |
| `iVar2` | local | 1 |
| `iVar6` | local | 1 |
| `in_EAX` | local | 1 |
| `pfVar5` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5f80, 8) |
| call_arg | callee: (ram, 0x6f5f80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6cce["FUN_006f6cce"]
    FUN_00403c30_caller["FUN_00403c30"]
    FUN_00403c30_caller --> FUN_006f6cce
    FUN_006f5f80_callee["FUN_006f5f80"]
    FUN_006f6cce -->|"call"| FUN_006f5f80_callee
    FUN_006f5f80_callee["FUN_006f5f80"]
    FUN_006f6cce -->|"call"| FUN_006f5f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403c30` | `—` | `0x403c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f5f80` | `—` | `0x6f5f80` | `0x6f6e90` | No | No |  |
| `FUN_006f5f80` | `—` | `0x6f5f80` | `0x6f6ee9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403c37` | FUN_00403c30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc38014` | — | FUN_006f6cce | — | DATA | Yes | Yes |
