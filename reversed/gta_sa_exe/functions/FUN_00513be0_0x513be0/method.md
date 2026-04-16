# Function: `FUN_00513be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513be0` |
| **Signature** | `undefined FUN_00513be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x513be0\n0x513c02"]
    BB1["Block 1\n0x513c04\n0x513c04"]
    BB2["Block 2\n0x513c06\n0x513c17"]
    BB3["Block 3\n0x513c19\n0x513c19"]
    BB4["Block 4\n0x513c1b\n0x513c23"]
    BB5["Block 5\n0x513c25\n0x513c25"]
    BB6["Block 6\n0x513c28\n0x513c30"]
    BB7["Block 7\n0x513c32\n0x513c32"]
    BB8["Block 8\n0x513c35\n0x513c6a"]
    BB9["Block 9\n0x513c6c\n0x513c6c"]
    BB10["Block 10\n0x513c6f\n0x513c74"]
    BB11["Block 11\n0x513c76\n0x513c76"]
    BB12["Block 12\n0x513c79\n0x513ca7"]
    BB13["Block 13\n0x513ca9\n0x513caf"]
    BB14["Block 14\n0x513cb9\n0x513cbb"]
    BB15["Block 15\n0x513cbd\n0x513cc3"]
    BB16["Block 16\n0x513ccd\n0x513ccd"]
    BB17["Block 17\n0x513cc5\n0x513ccb"]
    BB18["Block 18\n0x513cb1\n0x513cb7"]
    BB19["Block 19\n0x513cd3\n0x513cfa"]
    BB20["Block 20\n0x513cfc\n0x513cfc"]
    BB21["Block 21\n0x513cfe\n0x513d07"]
    BB22["Block 22\n0x513d09\n0x513d1a"]
    BB23["Block 23\n0x513d28\n0x513d2c"]
    BB24["Block 24\n0x513d1c\n0x513d26"]
    BB25["Block 25\n0x513d32\n0x513d4b"]
    BB26["Block 26\n0x513d4d\n0x513d4f"]
    BB27["Block 27\n0x513d55\n0x513e38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513be0 | 0x513c02 | 0 | 2 |
| 1 | 0x513c04 | 0x513c04 | 1 | 1 |
| 2 | 0x513c06 | 0x513c17 | 2 | 2 |
| 3 | 0x513c19 | 0x513c19 | 1 | 1 |
| 4 | 0x513c1b | 0x513c23 | 2 | 2 |
| 5 | 0x513c25 | 0x513c25 | 1 | 1 |
| 6 | 0x513c28 | 0x513c30 | 2 | 2 |
| 7 | 0x513c32 | 0x513c32 | 1 | 1 |
| 8 | 0x513c35 | 0x513c6a | 2 | 2 |
| 9 | 0x513c6c | 0x513c6c | 1 | 1 |
| 10 | 0x513c6f | 0x513c74 | 2 | 2 |
| 11 | 0x513c76 | 0x513c76 | 1 | 1 |
| 12 | 0x513c79 | 0x513ca7 | 2 | 2 |
| 13 | 0x513ca9 | 0x513caf | 1 | 2 |
| 14 | 0x513cb9 | 0x513cbb | 1 | 2 |
| 15 | 0x513cbd | 0x513cc3 | 2 | 2 |
| 16 | 0x513ccd | 0x513ccd | 2 | 1 |
| 17 | 0x513cc5 | 0x513ccb | 1 | 1 |
| 18 | 0x513cb1 | 0x513cb7 | 1 | 1 |
| 19 | 0x513cd3 | 0x513cfa | 3 | 2 |
| 20 | 0x513cfc | 0x513cfc | 1 | 1 |
| 21 | 0x513cfe | 0x513d07 | 2 | 2 |
| 22 | 0x513d09 | 0x513d1a | 1 | 2 |
| 23 | 0x513d28 | 0x513d2c | 1 | 1 |
| 24 | 0x513d1c | 0x513d26 | 1 | 1 |
| 25 | 0x513d32 | 0x513d4b | 3 | 2 |
| 26 | 0x513d4d | 0x513d4f | 1 | 1 |
| 27 | 0x513d55 | 0x513e38 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar17` | local | 7 |
| `fVar18` | local | 1 |
| `fVar19` | local | 3 |
| `fVar2` | local | 2 |
| `fVar20` | local | 1 |
| `fVar25` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 5 |
| `fVar8` | local | 2 |
| `fVar9` | local | 2 |
| `iVar13` | local | 1 |
| `iVar14` | local | 1 |
| `iVar15` | local | 1 |
| `iVar16` | local | 1 |
| `iVar23` | local | 3 |
| `iVar24` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar21` | local | 6 |
| `pfVar22` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00513be0["FUN_00513be0"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00513be0
    None_callee[""]
    FUN_00513be0 -->|"call"| None_callee
    None_callee[""]
    FUN_00513be0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x513d69` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x513d81` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527b89` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
