# Function: `FUN_005c5780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5780` |
| **Signature** | `undefined FUN_005c5780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5780\n0x5c578b"]
    BB1["Block 1\n0x5c579e\n0x5c57a6"]
    BB2["Block 2\n0x5c578d\n0x5c579c"]
    BB3["Block 3\n0x5c57a8\n0x5c57aa"]
    BB4["Block 4\n0x5c57ac\n0x5c57c3"]
    BB5["Block 5\n0x5c57c6\n0x5c57ce"]
    BB6["Block 6\n0x5c57d4\n0x5c57ed"]
    BB7["Block 7\n0x5c57f0\n0x5c5824"]
    BB8["Block 8\n0x5c5826\n0x5c5845"]
    BB9["Block 9\n0x5c5847\n0x5c5850"]
    BB10["Block 10\n0x5c5852\n0x5c5860"]
    BB11["Block 11\n0x5c5863\n0x5c5868"]
    BB12["Block 12\n0x5c5870\n0x5c588a"]
    BB13["Block 13\n0x5c588c\n0x5c5895"]
    BB14["Block 14\n0x5c5897\n0x5c58a5"]
    BB15["Block 15\n0x5c58a8\n0x5c58ac"]
    BB16["Block 16\n0x5c58ae\n0x5c58b2"]
    BB17["Block 17\n0x5c58b4\n0x5c58cb"]
    BB18["Block 18\n0x5c58cd\n0x5c58d6"]
    BB19["Block 19\n0x5c58d8\n0x5c58e6"]
    BB20["Block 20\n0x5c58e9\n0x5c58ec"]
    BB21["Block 21\n0x5c58ee\n0x5c58f6"]
    BB22["Block 22\n0x5c58f7\n0x5c58fa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB17
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5780 | 0x5c578b | 0 | 2 |
| 1 | 0x5c579e | 0x5c57a6 | 1 | 1 |
| 2 | 0x5c578d | 0x5c579c | 1 | 1 |
| 3 | 0x5c57a8 | 0x5c57aa | 2 | 2 |
| 4 | 0x5c57ac | 0x5c57c3 | 1 | 1 |
| 5 | 0x5c57c6 | 0x5c57ce | 2 | 2 |
| 6 | 0x5c57d4 | 0x5c57ed | 1 | 1 |
| 7 | 0x5c57f0 | 0x5c5824 | 2 | 2 |
| 8 | 0x5c5826 | 0x5c5845 | 1 | 2 |
| 9 | 0x5c5847 | 0x5c5850 | 1 | 2 |
| 10 | 0x5c5852 | 0x5c5860 | 1 | 1 |
| 11 | 0x5c5863 | 0x5c5868 | 3 | 1 |
| 12 | 0x5c5870 | 0x5c588a | 2 | 2 |
| 13 | 0x5c588c | 0x5c5895 | 1 | 2 |
| 14 | 0x5c5897 | 0x5c58a5 | 1 | 1 |
| 15 | 0x5c58a8 | 0x5c58ac | 3 | 2 |
| 16 | 0x5c58ae | 0x5c58b2 | 1 | 2 |
| 17 | 0x5c58b4 | 0x5c58cb | 2 | 2 |
| 18 | 0x5c58cd | 0x5c58d6 | 1 | 2 |
| 19 | 0x5c58d8 | 0x5c58e6 | 1 | 1 |
| 20 | 0x5c58e9 | 0x5c58ec | 3 | 2 |
| 21 | 0x5c58ee | 0x5c58f6 | 2 | 1 |
| 22 | 0x5c58f7 | 0x5c58fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `cVar11` | local | 3 |
| `iVar10` | local | 2 |
| `iVar13` | local | 10 |
| `iVar14` | local | 3 |
| `iVar15` | local | 3 |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `pbVar1` | local | 1 |
| `pbVar12` | local | 3 |
| `pbVar2` | local | 1 |
| `pbVar3` | local | 1 |
| `pbVar4` | local | 1 |
| `pbVar5` | local | 1 |
| `pbVar6` | local | 1 |
| `pbVar7` | local | 1 |
| `piVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5780["FUN_005c5780"]
    None_callee[""]
    FUN_005c5780 --->|"indirect"| None_callee
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c5780 -->|"call"| FUN_005c54f0_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5780 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c5780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5780 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c57c1` | Yes | No |  |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c57db` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5829` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5848` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c585e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c588d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c58a3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c58ce` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c58e4` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c623a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c624c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c625e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c626b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6344` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6356` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
