# Function: `___sbh_resize_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ca9e` |
| **Signature** | `undefined ___sbh_resize_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_resize_block

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x82ca9e\n0x82cae5"]
    BB1["Block 1\n0x82cc40\n0x82cc40"]
    BB2["Block 2\n0x82cc46\n0x82cc66"]
    BB3["Block 3\n0x82cc68\n0x82cc6a"]
    BB4["Block 4\n0x82cc6b\n0x82cc6f"]
    BB5["Block 5\n0x82cc75\n0x82cc7f"]
    BB6["Block 6\n0x82cc81\n0x82cc83"]
    BB7["Block 7\n0x82cc84\n0x82cc8a"]
    BB8["Block 8\n0x82cc8c\n0x82cc94"]
    BB9["Block 9\n0x82ccaf\n0x82ccc3"]
    BB10["Block 10\n0x82ccc5\n0x82ccc8"]
    BB11["Block 11\n0x82cc96\n0x82cca6"]
    BB12["Block 12\n0x82cca8\n0x82ccad"]
    BB13["Block 13\n0x82ccce\n0x82ccf0"]
    BB14["Block 14\n0x82ccf2\n0x82ccf4"]
    BB15["Block 15\n0x82ccf5\n0x82cd13"]
    BB16["Block 16\n0x82cd15\n0x82cd25"]
    BB17["Block 17\n0x82cd43\n0x82cd47"]
    BB18["Block 18\n0x82cd49\n0x82cd56"]
    BB19["Block 19\n0x82cd59\n0x82cd60"]
    BB20["Block 20\n0x82cd27\n0x82cd2b"]
    BB21["Block 21\n0x82cd2d\n0x82cd39"]
    BB22["Block 22\n0x82cd3b\n0x82cd41"]
    BB23["Block 23\n0x82cd63\n0x82cd6a"]
    BB24["Block 24\n0x82cd6c\n0x82cd71"]
    BB25["Block 25\n0x82caeb\n0x82caee"]
    BB26["Block 26\n0x82caf4\n0x82caf8"]
    BB27["Block 27\n0x82cc39\n0x82cd7c"]
    BB28["Block 28\n0x82cafe\n0x82cb0b"]
    BB29["Block 29\n0x82cb0d\n0x82cb10"]
    BB30["Block 30\n0x82cb13\n0x82cb19"]
    BB31["Block 31\n0x82cb1b\n0x82cb23"]
    BB32["Block 32\n0x82cb3f\n0x82cb56"]
    BB33["Block 33\n0x82cb58\n0x82cb5b"]
    BB34["Block 34\n0x82cb25\n0x82cb36"]
    BB35["Block 35\n0x82cb38\n0x82cb3d"]
    BB36["Block 36\n0x82cb5e\n0x82cb7c"]
    BB37["Block 37\n0x82cb82\n0x82cb93"]
    BB38["Block 38\n0x82cb95\n0x82cb97"]
    BB39["Block 39\n0x82cb98\n0x82cbbc"]
    BB40["Block 40\n0x82cbbe\n0x82cbce"]
    BB41["Block 41\n0x82cbec\n0x82cbf0"]
    BB42["Block 42\n0x82cbf2\n0x82cbff"]
    BB43["Block 43\n0x82cc02\n0x82cc09"]
    BB44["Block 44\n0x82cbd0\n0x82cbd4"]
    BB45["Block 45\n0x82cbd6\n0x82cbe2"]
    BB46["Block 46\n0x82cbe4\n0x82cbea"]
    BB47["Block 47\n0x82cc0c\n0x82cc13"]
    BB48["Block 48\n0x82cc15\n0x82cc25"]
    BB49["Block 49\n0x82cc2a\n0x82cc34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ca9e | 0x82cae5 | 0 | 2 |
| 1 | 0x82cc40 | 0x82cc40 | 1 | 2 |
| 2 | 0x82cc46 | 0x82cc66 | 1 | 2 |
| 3 | 0x82cc68 | 0x82cc6a | 1 | 1 |
| 4 | 0x82cc6b | 0x82cc6f | 2 | 2 |
| 5 | 0x82cc75 | 0x82cc7f | 1 | 2 |
| 6 | 0x82cc81 | 0x82cc83 | 1 | 1 |
| 7 | 0x82cc84 | 0x82cc8a | 2 | 2 |
| 8 | 0x82cc8c | 0x82cc94 | 1 | 2 |
| 9 | 0x82ccaf | 0x82ccc3 | 1 | 2 |
| 10 | 0x82ccc5 | 0x82ccc8 | 1 | 1 |
| 11 | 0x82cc96 | 0x82cca6 | 1 | 2 |
| 12 | 0x82cca8 | 0x82ccad | 1 | 1 |
| 13 | 0x82ccce | 0x82ccf0 | 5 | 2 |
| 14 | 0x82ccf2 | 0x82ccf4 | 1 | 1 |
| 15 | 0x82ccf5 | 0x82cd13 | 3 | 2 |
| 16 | 0x82cd15 | 0x82cd25 | 1 | 2 |
| 17 | 0x82cd43 | 0x82cd47 | 1 | 2 |
| 18 | 0x82cd49 | 0x82cd56 | 1 | 1 |
| 19 | 0x82cd59 | 0x82cd60 | 2 | 1 |
| 20 | 0x82cd27 | 0x82cd2b | 1 | 2 |
| 21 | 0x82cd2d | 0x82cd39 | 1 | 1 |
| 22 | 0x82cd3b | 0x82cd41 | 2 | 1 |
| 23 | 0x82cd63 | 0x82cd6a | 2 | 1 |
| 24 | 0x82cd6c | 0x82cd71 | 2 | 1 |
| 25 | 0x82caeb | 0x82caee | 1 | 2 |
| 26 | 0x82caf4 | 0x82caf8 | 1 | 2 |
| 27 | 0x82cc39 | 0x82cd7c | 2 | 0 |
| 28 | 0x82cafe | 0x82cb0b | 1 | 2 |
| 29 | 0x82cb0d | 0x82cb10 | 1 | 1 |
| 30 | 0x82cb13 | 0x82cb19 | 2 | 2 |
| 31 | 0x82cb1b | 0x82cb23 | 1 | 2 |
| 32 | 0x82cb3f | 0x82cb56 | 1 | 2 |
| 33 | 0x82cb58 | 0x82cb5b | 1 | 1 |
| 34 | 0x82cb25 | 0x82cb36 | 1 | 2 |
| 35 | 0x82cb38 | 0x82cb3d | 1 | 1 |
| 36 | 0x82cb5e | 0x82cb7c | 5 | 2 |
| 37 | 0x82cb82 | 0x82cb93 | 1 | 2 |
| 38 | 0x82cb95 | 0x82cb97 | 1 | 1 |
| 39 | 0x82cb98 | 0x82cbbc | 2 | 2 |
| 40 | 0x82cbbe | 0x82cbce | 1 | 2 |
| 41 | 0x82cbec | 0x82cbf0 | 1 | 2 |
| 42 | 0x82cbf2 | 0x82cbff | 1 | 1 |
| 43 | 0x82cc02 | 0x82cc09 | 2 | 1 |
| 44 | 0x82cbd0 | 0x82cbd4 | 1 | 2 |
| 45 | 0x82cbd6 | 0x82cbe2 | 1 | 1 |
| 46 | 0x82cbe4 | 0x82cbea | 2 | 1 |
| 47 | 0x82cc0c | 0x82cc13 | 2 | 1 |
| 48 | 0x82cc15 | 0x82cc25 | 2 | 1 |
| 49 | 0x82cc2a | 0x82cc34 | 2 | 1 |
| 50 | 0x82cd75 | 0x82cd7c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `pcVar1` | local | 4 |
| `piVar4` | local | 2 |
| `puVar2` | local | 4 |
| `puVar9` | local | 7 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 10 |
| `uVar12` | local | 6 |
| `uVar13` | local | 6 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_resize_block["___sbh_resize_block"]
    FUN_00824269_caller["FUN_00824269"]
    FUN_00824269_caller --> ___sbh_resize_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00824269` | `—` | `0x824269` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8242e0` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
