# Function: `FUN_004cf2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf2f0` |
| **Signature** | `undefined FUN_004cf2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf2f0\n0x4cf304"]
    BB1["Block 1\n0x4cf30a\n0x4cf311"]
    BB2["Block 2\n0x4cf312\n0x4cf329"]
    BB3["Block 3\n0x4cf335\n0x4cf33b"]
    BB4["Block 4\n0x4cf32b\n0x4cf333"]
    BB5["Block 5\n0x4cf33e\n0x4cf349"]
    BB6["Block 6\n0x4cf34b\n0x4cf34e"]
    BB7["Block 7\n0x4cf352\n0x4cf35a"]
    BB8["Block 8\n0x4cf35c\n0x4cf36b"]
    BB9["Block 9\n0x4cf370\n0x4cf37e"]
    BB10["Block 10\n0x4cf380\n0x4cf380"]
    BB11["Block 11\n0x4cf383\n0x4cf389"]
    BB12["Block 12\n0x4cf38b\n0x4cf38f"]
    BB13["Block 13\n0x4cf391\n0x4cf3a9"]
    BB14["Block 14\n0x4cf3af\n0x4cf3c9"]
    BB15["Block 15\n0x4cf3d3\n0x4cf3d6"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf2f0 | 0x4cf304 | 0 | 2 |
| 1 | 0x4cf30a | 0x4cf311 | 1 | 1 |
| 2 | 0x4cf312 | 0x4cf329 | 2 | 2 |
| 3 | 0x4cf335 | 0x4cf33b | 1 | 1 |
| 4 | 0x4cf32b | 0x4cf333 | 1 | 1 |
| 5 | 0x4cf33e | 0x4cf349 | 2 | 2 |
| 6 | 0x4cf34b | 0x4cf34e | 1 | 1 |
| 7 | 0x4cf352 | 0x4cf35a | 2 | 2 |
| 8 | 0x4cf35c | 0x4cf36b | 1 | 1 |
| 9 | 0x4cf370 | 0x4cf37e | 2 | 2 |
| 10 | 0x4cf380 | 0x4cf380 | 1 | 1 |
| 11 | 0x4cf383 | 0x4cf389 | 2 | 2 |
| 12 | 0x4cf38b | 0x4cf38f | 1 | 1 |
| 13 | 0x4cf391 | 0x4cf3a9 | 2 | 2 |
| 14 | 0x4cf3af | 0x4cf3c9 | 2 | 2 |
| 15 | 0x4cf3d3 | 0x4cf3d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 7 |
| `iVar7` | local | 3 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf2f0["FUN_004cf2f0"]
    FUN_004cf5f0_caller["FUN_004cf5f0"]
    FUN_004cf5f0_caller --> FUN_004cf2f0
    FUN_004d47f0_caller["FUN_004d47f0"]
    FUN_004d47f0_caller --> FUN_004cf2f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf5f0` | `—` | `0x4cf5f0` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5150` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5577` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf6b5` | FUN_004cf5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
