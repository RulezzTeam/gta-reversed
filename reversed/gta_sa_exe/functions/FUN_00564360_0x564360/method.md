# Function: `FUN_00564360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564360` |
| **Signature** | `undefined FUN_00564360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x564360\n0x564367"]
    BB1["Block 1\n0x564369\n0x564369"]
    BB2["Block 2\n0x56436e\n0x56438b"]
    BB3["Block 3\n0x564390\n0x564395"]
    BB4["Block 4\n0x564395\n0x564395"]
    BB5["Block 5\n0x564397\n0x5643aa"]
    BB6["Block 6\n0x5643ac\n0x5643ae"]
    BB7["Block 7\n0x5643b0\n0x5643b2"]
    BB8["Block 8\n0x5643b7\n0x5643bb"]
    BB9["Block 9\n0x5643bd\n0x5643c1"]
    BB10["Block 10\n0x5643c9\n0x5643ce"]
    BB11["Block 11\n0x5643ce\n0x5643ce"]
    BB12["Block 12\n0x5643d0\n0x5643e3"]
    BB13["Block 13\n0x5643e5\n0x5643e7"]
    BB14["Block 14\n0x5643e9\n0x5643eb"]
    BB15["Block 15\n0x5643f0\n0x5643f4"]
    BB16["Block 16\n0x5643f6\n0x5643fa"]
    BB17["Block 17\n0x564402\n0x56440b"]
    BB18["Block 18\n0x56440d\n0x564416"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB4
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB4
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB11
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB11
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564360 | 0x564367 | 0 | 2 |
| 1 | 0x564369 | 0x564369 | 1 | 1 |
| 2 | 0x56436e | 0x56438b | 2 | 1 |
| 3 | 0x564390 | 0x564395 | 2 | 1 |
| 4 | 0x564395 | 0x564395 | 3 | 2 |
| 5 | 0x564397 | 0x5643aa | 1 | 2 |
| 6 | 0x5643ac | 0x5643ae | 1 | 2 |
| 7 | 0x5643b0 | 0x5643b2 | 1 | 1 |
| 8 | 0x5643b7 | 0x5643bb | 3 | 2 |
| 9 | 0x5643bd | 0x5643c1 | 1 | 1 |
| 10 | 0x5643c9 | 0x5643ce | 1 | 1 |
| 11 | 0x5643ce | 0x5643ce | 3 | 2 |
| 12 | 0x5643d0 | 0x5643e3 | 1 | 2 |
| 13 | 0x5643e5 | 0x5643e7 | 1 | 2 |
| 14 | 0x5643e9 | 0x5643eb | 1 | 1 |
| 15 | 0x5643f0 | 0x5643f4 | 3 | 2 |
| 16 | 0x5643f6 | 0x5643fa | 1 | 1 |
| 17 | 0x564402 | 0x56440b | 1 | 2 |
| 18 | 0x56440d | 0x564416 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 2 |
| `piVar1` | local | 2 |
| `piVar2` | local | 2 |
| `piVar4` | local | 6 |
| `puVar3` | local | 2 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d5ed0, 8) |
| call_arg | callee: (ram, 0x7399b0, 8) |
| call_arg | callee: (ram, 0x5a18b0, 8) |
| call_arg | callee: (ram, 0x5a1910, 8) |
| call_arg | callee: (ram, 0x616420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x456e60, 8) |
| call_arg | callee: (ram, 0x551950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00564360["FUN_00564360"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00564360
    FUN_004d5ed0_callee["FUN_004d5ed0"]
    FUN_00564360 -->|"call"| FUN_004d5ed0_callee
    FUN_007399b0_callee["FUN_007399b0"]
    FUN_00564360 -->|"call"| FUN_007399b0_callee
    FUN_005a18b0_callee["FUN_005a18b0"]
    FUN_00564360 -->|"call"| FUN_005a18b0_callee
    FUN_005a1910_callee["FUN_005a1910"]
    FUN_00564360 -->|"call"| FUN_005a1910_callee
    FUN_00616420_callee["FUN_00616420"]
    FUN_00564360 -->|"call"| FUN_00616420_callee
    None_callee[""]
    FUN_00564360 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00564360 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_00564360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00564360 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00564360 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_00564360 --->|"indirect"| None_callee
    FUN_00456e60_callee["FUN_00456e60"]
    FUN_00564360 -->|"call"| FUN_00456e60_callee
    FUN_00551950_callee["FUN_00551950"]
    FUN_00564360 -->|"call"| FUN_00551950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d5ed0` | `—` | `0x4d5ed0` | `0x564369` | No | No |  |
| `FUN_007399b0` | `—` | `0x7399b0` | `0x564372` | No | No |  |
| `FUN_005a18b0` | `—` | `0x5a18b0` | `0x564377` | No | No |  |
| `FUN_005a1910` | `—` | `0x5a1910` | `0x56437c` | No | No |  |
| `FUN_00616420` | `—` | `0x616420` | `0x564381` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5643a0` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5643b2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5643c1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5643d9` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5643eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5643fa` | Yes | No |  |
| `FUN_00456e60` | `—` | `0x456e60` | `0x56440d` | No | No |  |
| `FUN_00551950` | `—` | `0x551950` | `0x564416` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5cb` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f84c` | — | FUN_00564360 | — | READ | Yes | Yes |
