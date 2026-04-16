# Function: `___sbh_alloc_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490f79` |
| **Signature** | `undefined ___sbh_alloc_block(void)` |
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
 ___sbh_alloc_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x1490f79\n0x1490fa9"]
    BB1["Block 1\n0x1490fb6\n0x1490fc0"]
    BB2["Block 2\n0x1490fab\n0x1490fb4"]
    BB3["Block 3\n0x1490fe5\n0x1490fe8"]
    BB4["Block 4\n0x1490fd1\n0x1490fdd"]
    BB5["Block 5\n0x1490fdf\n0x1490fe2"]
    BB6["Block 6\n0x1490fea\n0x1490fed"]
    BB7["Block 7\n0x1491004\n0x1491009"]
    BB8["Block 8\n0x1490ff3\n0x1490fff"]
    BB9["Block 9\n0x1491001\n0x1491001"]
    BB10["Block 10\n0x149100b\n0x149100d"]
    BB11["Block 11\n0x14910a7\n0x14910aa"]
    BB12["Block 12\n0x149109b\n0x149109f"]
    BB13["Block 13\n0x14910a1\n0x14910a4"]
    BB14["Block 14\n0x14910ac\n0x14910af"]
    BB15["Block 15\n0x14910be\n0x14910c3"]
    BB16["Block 16\n0x14910b5\n0x14910b9"]
    BB17["Block 17\n0x14910bb\n0x14910bb"]
    BB18["Block 18\n0x14910c5\n0x14910c7"]
    BB19["Block 19\n0x14910c9\n0x14910d5"]
    BB20["Block 20\n0x14910ef\n0x1491274"]
    BB21["Block 21\n0x14910d7\n0x14910e9"]
    BB22["Block 22\n0x14910ef\n0x1491274"]
    BB23["Block 23\n0x1491013\n0x1491024"]
    BB24["Block 24\n0x1491026\n0x1491038"]
    BB25["Block 25\n0x149103a\n0x1491054"]
    BB26["Block 26\n0x1491056\n0x149106b"]
    BB27["Block 27\n0x1491070\n0x149108a"]
    BB28["Block 28\n0x149108c\n0x1491099"]
    BB29["Block 29\n0x14910f9\n0x14910fb"]
    BB30["Block 30\n0x14910f6\n0x14910f8"]
    BB31["Block 31\n0x14910fd\n0x1491115"]
    BB32["Block 32\n0x1491117\n0x1491119"]
    BB33["Block 33\n0x149111a\n0x149111c"]
    BB34["Block 34\n0x1491122\n0x1491128"]
    BB35["Block 35\n0x149112a\n0x1491132"]
    BB36["Block 36\n0x149115a\n0x1491176"]
    BB37["Block 37\n0x1491178\n0x1491181"]
    BB38["Block 38\n0x1491134\n0x149114e"]
    BB39["Block 39\n0x1491150\n0x1491158"]
    BB40["Block 40\n0x1491186\n0x149119c"]
    BB41["Block 41\n0x14911a2\n0x14911c0"]
    BB42["Block 42\n0x14911c2\n0x14911d2"]
    BB43["Block 43\n0x14911f7\n0x14911fb"]
    BB44["Block 44\n0x14911fd\n0x1491207"]
    BB45["Block 45\n0x149120a\n0x149121e"]
    BB46["Block 46\n0x14911d4\n0x14911d8"]
    BB47["Block 47\n0x14911da\n0x14911e3"]
    BB48["Block 48\n0x14911e5\n0x14911f5"]
    BB49["Block 49\n0x1491223\n0x1491225"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB49
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1490f79 | 0x1490fa9 | 0 | 2 |
| 1 | 0x1490fb6 | 0x1490fc0 | 1 | 1 |
| 2 | 0x1490fab | 0x1490fb4 | 1 | 1 |
| 3 | 0x1490fe5 | 0x1490fe8 | 3 | 2 |
| 4 | 0x1490fd1 | 0x1490fdd | 1 | 2 |
| 5 | 0x1490fdf | 0x1490fe2 | 1 | 1 |
| 6 | 0x1490fea | 0x1490fed | 2 | 2 |
| 7 | 0x1491004 | 0x1491009 | 2 | 2 |
| 8 | 0x1490ff3 | 0x1490fff | 1 | 2 |
| 9 | 0x1491001 | 0x1491001 | 1 | 1 |
| 10 | 0x149100b | 0x149100d | 2 | 2 |
| 11 | 0x14910a7 | 0x14910aa | 2 | 2 |
| 12 | 0x149109b | 0x149109f | 1 | 2 |
| 13 | 0x14910a1 | 0x14910a4 | 1 | 1 |
| 14 | 0x14910ac | 0x14910af | 2 | 2 |
| 15 | 0x14910be | 0x14910c3 | 2 | 2 |
| 16 | 0x14910b5 | 0x14910b9 | 1 | 2 |
| 17 | 0x14910bb | 0x14910bb | 1 | 1 |
| 18 | 0x14910c5 | 0x14910c7 | 2 | 2 |
| 19 | 0x14910c9 | 0x14910d5 | 1 | 2 |
| 20 | 0x14910ef | 0x1491274 | 1 | 0 |
| 21 | 0x14910d7 | 0x14910e9 | 3 | 2 |
| 22 | 0x14910ef | 0x1491274 | 1 | 0 |
| 23 | 0x1491013 | 0x1491024 | 3 | 2 |
| 24 | 0x1491026 | 0x1491038 | 1 | 2 |
| 25 | 0x149103a | 0x1491054 | 2 | 2 |
| 26 | 0x1491056 | 0x149106b | 2 | 2 |
| 27 | 0x1491070 | 0x149108a | 3 | 2 |
| 28 | 0x149108c | 0x1491099 | 1 | 1 |
| 29 | 0x14910f9 | 0x14910fb | 3 | 2 |
| 30 | 0x14910f6 | 0x14910f8 | 1 | 1 |
| 31 | 0x14910fd | 0x1491115 | 1 | 2 |
| 32 | 0x1491117 | 0x1491119 | 1 | 1 |
| 33 | 0x149111a | 0x149111c | 2 | 2 |
| 34 | 0x1491122 | 0x1491128 | 1 | 2 |
| 35 | 0x149112a | 0x1491132 | 1 | 2 |
| 36 | 0x149115a | 0x1491176 | 1 | 2 |
| 37 | 0x1491178 | 0x1491181 | 1 | 1 |
| 38 | 0x1491134 | 0x149114e | 1 | 2 |
| 39 | 0x1491150 | 0x1491158 | 1 | 1 |
| 40 | 0x1491186 | 0x149119c | 5 | 2 |
| 41 | 0x14911a2 | 0x14911c0 | 1 | 2 |
| 42 | 0x14911c2 | 0x14911d2 | 1 | 2 |
| 43 | 0x14911f7 | 0x14911fb | 1 | 2 |
| 44 | 0x14911fd | 0x1491207 | 1 | 1 |
| 45 | 0x149120a | 0x149121e | 2 | 1 |
| 46 | 0x14911d4 | 0x14911d8 | 1 | 2 |
| 47 | 0x14911da | 0x14911e3 | 1 | 1 |
| 48 | 0x14911e5 | 0x14911f5 | 2 | 1 |
| 49 | 0x1491223 | 0x1491225 | 4 | 2 |
| 50 | 0x1491227 | 0x149122d | 1 | 1 |
| 51 | 0x1491232 | 0x149124c | 3 | 2 |
| 52 | 0x149124e | 0x1491254 | 1 | 2 |
| 53 | 0x1491256 | 0x149125f | 1 | 2 |
| 54 | 0x1491261 | 0x1491261 | 1 | 1 |
| 55 | 0x1491268 | 0x1491274 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 2 |
| `cVar4` | local | 1 |
| `iStack_8` | local | 5 |
| `iVar11` | local | 1 |
| `iVar16` | local | 3 |
| `iVar9` | local | 7 |
| `param_1` | param | 11 |
| `pcVar2` | local | 2 |
| `piVar1` | local | 1 |
| `piVar12` | local | 2 |
| `piVar3` | local | 1 |
| `piVar5` | local | 1 |
| `puVar10` | local | 4 |
| `puVar13` | local | 6 |
| `puVar14` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar15` | local | 9 |
| `uVar6` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1490add, 8) |
| call_arg | callee: (ram, 0x1490b94, 8) |
| global_write | addr: (unique, 0x17200, 4) |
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
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_alloc_block["___sbh_alloc_block"]
    __heap_alloc_caller["__heap_alloc"]
    __heap_alloc_caller --> ___sbh_alloc_block
    _calloc_caller["_calloc"]
    _calloc_caller --> ___sbh_alloc_block
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_alloc_block
    ___sbh_alloc_new_region_callee["___sbh_alloc_new_region"]
    ___sbh_alloc_block -->|"call"| ___sbh_alloc_new_region_callee
    ___sbh_alloc_new_group_callee["___sbh_alloc_new_group"]
    ___sbh_alloc_block -->|"call"| ___sbh_alloc_new_group_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__heap_alloc` | `—` | `0x148eac4` |
| `_calloc` | `—` | `0x1493c69` |
| `_realloc` | `—` | `0x148ebbd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `—` | `0x1490add` | `0x14910c9` | No | No |  |
| `___sbh_alloc_new_group` | `—` | `0x1490b94` | `0x14910d8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148eadb` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ec31` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493c9b` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
