# Function: `___sbh_free_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14907c5` |
| **Signature** | `undefined ___sbh_free_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_free_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x14907c5\n0x14907fc"]
    BB1["Block 1\n0x1490802\n0x149081a"]
    BB2["Block 2\n0x149081c\n0x1490823"]
    BB3["Block 3\n0x1490825\n0x1490827"]
    BB4["Block 4\n0x1490828\n0x149082e"]
    BB5["Block 5\n0x1490830\n0x1490838"]
    BB6["Block 6\n0x1490853\n0x1490867"]
    BB7["Block 7\n0x1490869\n0x149086c"]
    BB8["Block 8\n0x149083a\n0x149084a"]
    BB9["Block 9\n0x149084c\n0x1490851"]
    BB10["Block 10\n0x1490872\n0x149088d"]
    BB11["Block 11\n0x1490890\n0x1490899"]
    BB12["Block 12\n0x149089b\n0x149089d"]
    BB13["Block 13\n0x149089e\n0x14908a7"]
    BB14["Block 14\n0x14908ad\n0x14908bf"]
    BB15["Block 15\n0x14908c1\n0x14908c1"]
    BB16["Block 16\n0x14908c3\n0x14908d1"]
    BB17["Block 17\n0x14908d3\n0x14908d3"]
    BB18["Block 18\n0x14908d5\n0x14908d7"]
    BB19["Block 19\n0x14908d9\n0x14908e2"]
    BB20["Block 20\n0x14908e4\n0x14908ec"]
    BB21["Block 21\n0x1490905\n0x1490917"]
    BB22["Block 22\n0x1490919\n0x149091c"]
    BB23["Block 23\n0x14908ee\n0x14908fc"]
    BB24["Block 24\n0x14908fe\n0x1490903"]
    BB25["Block 25\n0x149091f\n0x1490934"]
    BB26["Block 26\n0x149093f\n0x1490943"]
    BB27["Block 27\n0x1490945\n0x1490947"]
    BB28["Block 28\n0x149094d\n0x149096b"]
    BB29["Block 29\n0x149096d\n0x149097d"]
    BB30["Block 30\n0x14909a4\n0x14909a8"]
    BB31["Block 31\n0x14909aa\n0x14909b7"]
    BB32["Block 32\n0x14909ba\n0x14909cb"]
    BB33["Block 33\n0x149097f\n0x1490983"]
    BB34["Block 34\n0x1490985\n0x1490991"]
    BB35["Block 35\n0x1490993\n0x14909a2"]
    BB36["Block 36\n0x14909cd\n0x14909db"]
    BB37["Block 37\n0x14909e1\n0x14909e8"]
    BB38["Block 38\n0x14909ee\n0x1490a50"]
    BB39["Block 39\n0x1490a52\n0x1490a56"]
    BB40["Block 40\n0x1490a5b\n0x1490a5f"]
    BB41["Block 41\n0x1490a61\n0x1490aba"]
    BB42["Block 42\n0x1490abc\n0x1490abc"]
    BB43["Block 43\n0x1490ac0\n0x1490ac5"]
    BB44["Block 44\n0x1490aca\n0x1490ad2"]
    BB45["Block 45\n0x1490ad9\n0x1490adc"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14907c5 | 0x14907fc | 0 | 2 |
| 1 | 0x1490802 | 0x149081a | 1 | 2 |
| 2 | 0x149081c | 0x1490823 | 1 | 2 |
| 3 | 0x1490825 | 0x1490827 | 1 | 1 |
| 4 | 0x1490828 | 0x149082e | 2 | 2 |
| 5 | 0x1490830 | 0x1490838 | 1 | 2 |
| 6 | 0x1490853 | 0x1490867 | 1 | 2 |
| 7 | 0x1490869 | 0x149086c | 1 | 1 |
| 8 | 0x149083a | 0x149084a | 1 | 2 |
| 9 | 0x149084c | 0x1490851 | 1 | 1 |
| 10 | 0x1490872 | 0x149088d | 5 | 1 |
| 11 | 0x1490890 | 0x1490899 | 2 | 2 |
| 12 | 0x149089b | 0x149089d | 1 | 1 |
| 13 | 0x149089e | 0x14908a7 | 2 | 2 |
| 14 | 0x14908ad | 0x14908bf | 1 | 2 |
| 15 | 0x14908c1 | 0x14908c1 | 1 | 1 |
| 16 | 0x14908c3 | 0x14908d1 | 2 | 2 |
| 17 | 0x14908d3 | 0x14908d3 | 1 | 1 |
| 18 | 0x14908d5 | 0x14908d7 | 2 | 2 |
| 19 | 0x14908d9 | 0x14908e2 | 1 | 2 |
| 20 | 0x14908e4 | 0x14908ec | 1 | 2 |
| 21 | 0x1490905 | 0x1490917 | 1 | 2 |
| 22 | 0x1490919 | 0x149091c | 1 | 1 |
| 23 | 0x14908ee | 0x14908fc | 1 | 2 |
| 24 | 0x14908fe | 0x1490903 | 1 | 1 |
| 25 | 0x149091f | 0x1490934 | 5 | 1 |
| 26 | 0x149093f | 0x1490943 | 3 | 2 |
| 27 | 0x1490945 | 0x1490947 | 1 | 2 |
| 28 | 0x149094d | 0x149096b | 2 | 2 |
| 29 | 0x149096d | 0x149097d | 1 | 2 |
| 30 | 0x14909a4 | 0x14909a8 | 1 | 2 |
| 31 | 0x14909aa | 0x14909b7 | 1 | 1 |
| 32 | 0x14909ba | 0x14909cb | 2 | 1 |
| 33 | 0x149097f | 0x1490983 | 1 | 2 |
| 34 | 0x1490985 | 0x1490991 | 1 | 1 |
| 35 | 0x1490993 | 0x14909a2 | 2 | 1 |
| 36 | 0x14909cd | 0x14909db | 4 | 2 |
| 37 | 0x14909e1 | 0x14909e8 | 1 | 2 |
| 38 | 0x14909ee | 0x1490a50 | 1 | 2 |
| 39 | 0x1490a52 | 0x1490a56 | 1 | 1 |
| 40 | 0x1490a5b | 0x1490a5f | 2 | 2 |
| 41 | 0x1490a61 | 0x1490aba | 1 | 2 |
| 42 | 0x1490abc | 0x1490abc | 1 | 1 |
| 43 | 0x1490ac0 | 0x1490ac5 | 2 | 1 |
| 44 | 0x1490aca | 0x1490ad2 | 3 | 1 |
| 45 | 0x1490ad9 | 0x1490adc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `cVar5` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `pcVar8` | local | 1 |
| `piVar1` | local | 1 |
| `piVar4` | local | 1 |
| `puVar11` | local | 11 |
| `puVar12` | local | 8 |
| `puVar13` | local | 3 |
| `puVar3` | local | 2 |
| `uStack_8` | local | 5 |
| `uVar10` | local | 5 |
| `uVar14` | local | 4 |
| `uVar15` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x10011144, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_free_block["___sbh_free_block"]
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_free_block
    _free_caller["_free"]
    _free_caller --> ___sbh_free_block
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    FUN_0148f0ac_callee["FUN_0148f0ac"]
    ___sbh_free_block -->|"call"| FUN_0148f0ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_realloc` | `—` | `0x148ebbd` |
| `_free` | `—` | `0x148eb48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011144, 4)` | `—` | `(ram, 0x10011144, 4)` | `0x1490a0c` | Yes | No |  |
| `(unique, 0x100001af, 4)` | `—` | `(unique, 0x100001af, 4)` | `0x1490a67` | Yes | No |  |
| `(ram, 0x10011124, 4)` | `—` | `(ram, 0x10011124, 4)` | `0x1490a79` | Yes | No |  |
| `FUN_0148f0ac` | `—` | `0x148f0ac` | `0x1490aa3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148eb67` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ec59` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ec99` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
