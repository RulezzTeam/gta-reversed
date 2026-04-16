# Function: `FUN_0066c4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c4e0` |
| **Signature** | `undefined FUN_0066c4e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x66c4e0\n0x66c509"]
    BB1["Block 1\n0x66c50b\n0x66c511"]
    BB2["Block 2\n0x66c515\n0x66c519"]
    BB3["Block 3\n0x66c51b\n0x66c51f"]
    BB4["Block 4\n0x66c530\n0x66c536"]
    BB5["Block 5\n0x66c538\n0x66c544"]
    BB6["Block 6\n0x66c521\n0x66c52e"]
    BB7["Block 7\n0x66c547\n0x66c54b"]
    BB8["Block 8\n0x66c54d\n0x66c581"]
    BB9["Block 9\n0x66c583\n0x66c593"]
    BB10["Block 10\n0x66c596\n0x66c5b3"]
    BB11["Block 11\n0x66c5b8\n0x66c5c0"]
    BB12["Block 12\n0x66c5c2\n0x66c5c2"]
    BB13["Block 13\n0x66c5c5\n0x66c5f3"]
    BB14["Block 14\n0x66c66e\n0x66c678"]
    BB15["Block 15\n0x66c5f5\n0x66c5fa"]
    BB16["Block 16\n0x66c5fc\n0x66c5fc"]
    BB17["Block 17\n0x66c5ff\n0x66c66c"]
    BB18["Block 18\n0x66c682\n0x66c68b"]
    BB19["Block 19\n0x66c68d\n0x66c6a1"]
    BB20["Block 20\n0x66c6a4\n0x66c6aa"]
    BB21["Block 21\n0x66c6ac\n0x66c6c1"]
    BB22["Block 22\n0x66c6c3\n0x66c6ec"]
    BB23["Block 23\n0x66c6ee\n0x66c700"]
    BB24["Block 24\n0x66c705\n0x66c717"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c4e0 | 0x66c509 | 0 | 2 |
| 1 | 0x66c50b | 0x66c511 | 1 | 1 |
| 2 | 0x66c515 | 0x66c519 | 2 | 2 |
| 3 | 0x66c51b | 0x66c51f | 1 | 2 |
| 4 | 0x66c530 | 0x66c536 | 1 | 2 |
| 5 | 0x66c538 | 0x66c544 | 1 | 1 |
| 6 | 0x66c521 | 0x66c52e | 1 | 1 |
| 7 | 0x66c547 | 0x66c54b | 4 | 2 |
| 8 | 0x66c54d | 0x66c581 | 1 | 2 |
| 9 | 0x66c583 | 0x66c593 | 1 | 1 |
| 10 | 0x66c596 | 0x66c5b3 | 2 | 1 |
| 11 | 0x66c5b8 | 0x66c5c0 | 2 | 2 |
| 12 | 0x66c5c2 | 0x66c5c2 | 1 | 1 |
| 13 | 0x66c5c5 | 0x66c5f3 | 2 | 2 |
| 14 | 0x66c66e | 0x66c678 | 1 | 1 |
| 15 | 0x66c5f5 | 0x66c5fa | 1 | 2 |
| 16 | 0x66c5fc | 0x66c5fc | 1 | 1 |
| 17 | 0x66c5ff | 0x66c66c | 2 | 1 |
| 18 | 0x66c682 | 0x66c68b | 2 | 2 |
| 19 | 0x66c68d | 0x66c6a1 | 1 | 0 |
| 20 | 0x66c6a4 | 0x66c6aa | 1 | 2 |
| 21 | 0x66c6ac | 0x66c6c1 | 1 | 2 |
| 22 | 0x66c6c3 | 0x66c6ec | 1 | 2 |
| 23 | 0x66c6ee | 0x66c700 | 1 | 0 |
| 24 | 0x66c705 | 0x66c717 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_39` | local | 3 |
| `cVar11` | local | 1 |
| `extraout_var` | local | 1 |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar15` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 2 |
| `fVar7` | local | 1 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar12` | local | 6 |
| `pfVar4` | local | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 12 |
| `uVar13` | local | 4 |
| `uVar14` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61bf20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x62f370, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x62f360, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cb50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066c4e0["FUN_0066c4e0"]
    FUN_0061bf20_callee["FUN_0061bf20"]
    FUN_0066c4e0 -->|"call"| FUN_0061bf20_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0066c4e0 -->|"call"| FUN_0062f310_callee
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_0066c4e0 -->|"call"| FUN_0062f370_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0066c4e0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_0066c4e0 --->|"indirect"| None_callee
    FUN_0062f360_callee["FUN_0062f360"]
    FUN_0066c4e0 -->|"call"| FUN_0062f360_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0066c4e0 -->|"call"| FUN_0053cb50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061bf20` | `—` | `0x61bf20` | `0x66c50c` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x66c561` | No | No |  |
| `FUN_0062f370` | `—` | `0x62f370` | `0x66c573` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x66c57a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66c593` | Yes | No |  |
| `FUN_0062f360` | `—` | `0x62f360` | `0x66c5b3` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x66c6d7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870008` | — | — | DATA | No | Yes |
