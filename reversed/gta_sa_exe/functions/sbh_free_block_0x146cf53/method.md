# Function: `___sbh_free_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146cf53` |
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
    BB0["Block 0\n0x146cf53\n0x146cf8a"]
    BB1["Block 1\n0x146cf90\n0x146cfa8"]
    BB2["Block 2\n0x146cfaa\n0x146cfb1"]
    BB3["Block 3\n0x146cfb3\n0x146cfb5"]
    BB4["Block 4\n0x146cfb6\n0x146cfbc"]
    BB5["Block 5\n0x146cfbe\n0x146cfc6"]
    BB6["Block 6\n0x146cfe1\n0x146cff5"]
    BB7["Block 7\n0x146cff7\n0x146cffa"]
    BB8["Block 8\n0x146cfc8\n0x146cfd8"]
    BB9["Block 9\n0x146cfda\n0x146cfdf"]
    BB10["Block 10\n0x146d000\n0x146d01b"]
    BB11["Block 11\n0x146d01e\n0x146d027"]
    BB12["Block 12\n0x146d029\n0x146d02b"]
    BB13["Block 13\n0x146d02c\n0x146d035"]
    BB14["Block 14\n0x146d03b\n0x146d04d"]
    BB15["Block 15\n0x146d04f\n0x146d04f"]
    BB16["Block 16\n0x146d051\n0x146d05f"]
    BB17["Block 17\n0x146d061\n0x146d061"]
    BB18["Block 18\n0x146d063\n0x146d065"]
    BB19["Block 19\n0x146d067\n0x146d070"]
    BB20["Block 20\n0x146d072\n0x146d07a"]
    BB21["Block 21\n0x146d093\n0x146d0a5"]
    BB22["Block 22\n0x146d0a7\n0x146d0aa"]
    BB23["Block 23\n0x146d07c\n0x146d08a"]
    BB24["Block 24\n0x146d08c\n0x146d091"]
    BB25["Block 25\n0x146d0ad\n0x146d0c2"]
    BB26["Block 26\n0x146d0cd\n0x146d0d1"]
    BB27["Block 27\n0x146d0d3\n0x146d0d5"]
    BB28["Block 28\n0x146d0db\n0x146d0f9"]
    BB29["Block 29\n0x146d0fb\n0x146d10b"]
    BB30["Block 30\n0x146d132\n0x146d136"]
    BB31["Block 31\n0x146d138\n0x146d145"]
    BB32["Block 32\n0x146d148\n0x146d159"]
    BB33["Block 33\n0x146d10d\n0x146d111"]
    BB34["Block 34\n0x146d113\n0x146d11f"]
    BB35["Block 35\n0x146d121\n0x146d130"]
    BB36["Block 36\n0x146d15b\n0x146d169"]
    BB37["Block 37\n0x146d16f\n0x146d176"]
    BB38["Block 38\n0x146d17c\n0x146d1de"]
    BB39["Block 39\n0x146d1e0\n0x146d1e4"]
    BB40["Block 40\n0x146d1e9\n0x146d1ed"]
    BB41["Block 41\n0x146d1ef\n0x146d248"]
    BB42["Block 42\n0x146d24a\n0x146d24a"]
    BB43["Block 43\n0x146d24e\n0x146d253"]
    BB44["Block 44\n0x146d258\n0x146d260"]
    BB45["Block 45\n0x146d267\n0x146d26a"]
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
| 0 | 0x146cf53 | 0x146cf8a | 0 | 2 |
| 1 | 0x146cf90 | 0x146cfa8 | 1 | 2 |
| 2 | 0x146cfaa | 0x146cfb1 | 1 | 2 |
| 3 | 0x146cfb3 | 0x146cfb5 | 1 | 1 |
| 4 | 0x146cfb6 | 0x146cfbc | 2 | 2 |
| 5 | 0x146cfbe | 0x146cfc6 | 1 | 2 |
| 6 | 0x146cfe1 | 0x146cff5 | 1 | 2 |
| 7 | 0x146cff7 | 0x146cffa | 1 | 1 |
| 8 | 0x146cfc8 | 0x146cfd8 | 1 | 2 |
| 9 | 0x146cfda | 0x146cfdf | 1 | 1 |
| 10 | 0x146d000 | 0x146d01b | 5 | 1 |
| 11 | 0x146d01e | 0x146d027 | 2 | 2 |
| 12 | 0x146d029 | 0x146d02b | 1 | 1 |
| 13 | 0x146d02c | 0x146d035 | 2 | 2 |
| 14 | 0x146d03b | 0x146d04d | 1 | 2 |
| 15 | 0x146d04f | 0x146d04f | 1 | 1 |
| 16 | 0x146d051 | 0x146d05f | 2 | 2 |
| 17 | 0x146d061 | 0x146d061 | 1 | 1 |
| 18 | 0x146d063 | 0x146d065 | 2 | 2 |
| 19 | 0x146d067 | 0x146d070 | 1 | 2 |
| 20 | 0x146d072 | 0x146d07a | 1 | 2 |
| 21 | 0x146d093 | 0x146d0a5 | 1 | 2 |
| 22 | 0x146d0a7 | 0x146d0aa | 1 | 1 |
| 23 | 0x146d07c | 0x146d08a | 1 | 2 |
| 24 | 0x146d08c | 0x146d091 | 1 | 1 |
| 25 | 0x146d0ad | 0x146d0c2 | 5 | 1 |
| 26 | 0x146d0cd | 0x146d0d1 | 3 | 2 |
| 27 | 0x146d0d3 | 0x146d0d5 | 1 | 2 |
| 28 | 0x146d0db | 0x146d0f9 | 2 | 2 |
| 29 | 0x146d0fb | 0x146d10b | 1 | 2 |
| 30 | 0x146d132 | 0x146d136 | 1 | 2 |
| 31 | 0x146d138 | 0x146d145 | 1 | 1 |
| 32 | 0x146d148 | 0x146d159 | 2 | 1 |
| 33 | 0x146d10d | 0x146d111 | 1 | 2 |
| 34 | 0x146d113 | 0x146d11f | 1 | 1 |
| 35 | 0x146d121 | 0x146d130 | 2 | 1 |
| 36 | 0x146d15b | 0x146d169 | 4 | 2 |
| 37 | 0x146d16f | 0x146d176 | 1 | 2 |
| 38 | 0x146d17c | 0x146d1de | 1 | 2 |
| 39 | 0x146d1e0 | 0x146d1e4 | 1 | 1 |
| 40 | 0x146d1e9 | 0x146d1ed | 2 | 2 |
| 41 | 0x146d1ef | 0x146d248 | 1 | 2 |
| 42 | 0x146d24a | 0x146d24a | 1 | 1 |
| 43 | 0x146d24e | 0x146d253 | 2 | 1 |
| 44 | 0x146d258 | 0x146d260 | 3 | 1 |
| 45 | 0x146d267 | 0x146d26a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `cVar5` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `piVar1` | local | 1 |
| `piVar4` | local | 1 |
| `puVar10` | local | 11 |
| `puVar11` | local | 8 |
| `puVar12` | local | 3 |
| `puVar3` | local | 2 |
| `uStack_8` | local | 5 |
| `uVar13` | local | 4 |
| `uVar14` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | int |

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
| call_arg | callee: (const, 0xc4f6e0df, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_free_block["___sbh_free_block"]
    _free_caller["_free"]
    _free_caller --> ___sbh_free_block
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_free_block
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    FUN_014691dc_callee["FUN_014691dc"]
    ___sbh_free_block -->|"call"| FUN_014691dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_free` | `—` | `0x1469d14` |
| `_realloc` | `—` | `0x146e396` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc4f6e0df, 4)` | `—` | `(const, 0xc4f6e0df, 4)` | `0x146d19a` | Yes | No |  |
| `(const, 0xc4f6e0df, 4)` | `—` | `(const, 0xc4f6e0df, 4)` | `0x146d1f5` | Yes | No |  |
| `(const, 0x3d0, 4)` | `—` | `(const, 0x3d0, 4)` | `0x146d207` | Yes | No |  |
| `FUN_014691dc` | `—` | `0x14691dc` | `0x146d231` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1469d33` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e432` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e472` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
