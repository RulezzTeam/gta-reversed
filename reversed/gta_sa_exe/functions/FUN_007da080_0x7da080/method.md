# Function: `FUN_007da080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7da080` |
| **Signature** | `undefined FUN_007da080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x7da080\n0x7da0a0"]
    BB1["Block 1\n0x7da0a6\n0x7da0b3"]
    BB2["Block 2\n0x7da0b9\n0x7da0cc"]
    BB3["Block 3\n0x7da0e6\n0x7da0ee"]
    BB4["Block 4\n0x7da0ce\n0x7da0e4"]
    BB5["Block 5\n0x7da0f6\n0x7da110"]
    BB6["Block 6\n0x7da114\n0x7da17b"]
    BB7["Block 7\n0x7da17d\n0x7da184"]
    BB8["Block 8\n0x7da18a\n0x7da1b4"]
    BB9["Block 9\n0x7da1b8\n0x7da21f"]
    BB10["Block 10\n0x7da221\n0x7da248"]
    BB11["Block 11\n0x7da258\n0x7da258"]
    BB12["Block 12\n0x7da24a\n0x7da256"]
    BB13["Block 13\n0x7da25e\n0x7da268"]
    BB14["Block 14\n0x7da26c\n0x7da2d3"]
    BB15["Block 15\n0x7da2d5\n0x7da2db"]
    BB16["Block 16\n0x7da2dc\n0x7da2e3"]
    BB17["Block 17\n0x7da30b\n0x7da30d"]
    BB18["Block 18\n0x7da2e5\n0x7da2f7"]
    BB19["Block 19\n0x7da2f9\n0x7da2f9"]
    BB20["Block 20\n0x7da2fb\n0x7da305"]
    BB21["Block 21\n0x7da307\n0x7da309"]
    BB22["Block 22\n0x7da313\n0x7da317"]
    BB23["Block 23\n0x7da326\n0x7da32a"]
    BB24["Block 24\n0x7da319\n0x7da324"]
    BB25["Block 25\n0x7da32c\n0x7da332"]
    BB26["Block 26\n0x7da334\n0x7da337"]
    BB27["Block 27\n0x7da343\n0x7da345"]
    BB28["Block 28\n0x7da347\n0x7da34b"]
    BB29["Block 29\n0x7da34d\n0x7da34f"]
    BB30["Block 30\n0x7da351\n0x7da351"]
    BB31["Block 31\n0x7da339\n0x7da341"]
    BB32["Block 32\n0x7da359\n0x7da38a"]
    BB33["Block 33\n0x7da3a4\n0x7da3ac"]
    BB34["Block 34\n0x7da38c\n0x7da3a2"]
    BB35["Block 35\n0x7da3b4\n0x7da3db"]
    BB36["Block 36\n0x7da537\n0x7da539"]
    BB37["Block 37\n0x7da53f\n0x7da567"]
    BB38["Block 38\n0x7da569\n0x7da5ee"]
    BB39["Block 39\n0x7da5f4\n0x7da603"]
    BB40["Block 40\n0x7da3e1\n0x7da3e3"]
    BB41["Block 41\n0x7da3e5\n0x7da407"]
    BB42["Block 42\n0x7da409\n0x7da436"]
    BB43["Block 43\n0x7da43a\n0x7da48f"]
    BB44["Block 44\n0x7da491\n0x7da4ac"]
    BB45["Block 45\n0x7da4b2\n0x7da4d5"]
    BB46["Block 46\n0x7da4db\n0x7da4e9"]
    BB47["Block 47\n0x7da4ef\n0x7da4f3"]
    BB48["Block 48\n0x7da4f9\n0x7da506"]
    BB49["Block 49\n0x7da50c\n0x7da52c"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB43
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7da080 | 0x7da0a0 | 0 | 2 |
| 1 | 0x7da0a6 | 0x7da0b3 | 1 | 2 |
| 2 | 0x7da0b9 | 0x7da0cc | 1 | 2 |
| 3 | 0x7da0e6 | 0x7da0ee | 1 | 1 |
| 4 | 0x7da0ce | 0x7da0e4 | 1 | 1 |
| 5 | 0x7da0f6 | 0x7da110 | 2 | 1 |
| 6 | 0x7da114 | 0x7da17b | 2 | 2 |
| 7 | 0x7da17d | 0x7da184 | 1 | 2 |
| 8 | 0x7da18a | 0x7da1b4 | 1 | 1 |
| 9 | 0x7da1b8 | 0x7da21f | 2 | 2 |
| 10 | 0x7da221 | 0x7da248 | 1 | 2 |
| 11 | 0x7da258 | 0x7da258 | 1 | 1 |
| 12 | 0x7da24a | 0x7da256 | 1 | 1 |
| 13 | 0x7da25e | 0x7da268 | 2 | 1 |
| 14 | 0x7da26c | 0x7da2d3 | 2 | 2 |
| 15 | 0x7da2d5 | 0x7da2db | 1 | 0 |
| 16 | 0x7da2dc | 0x7da2e3 | 1 | 2 |
| 17 | 0x7da30b | 0x7da30d | 1 | 1 |
| 18 | 0x7da2e5 | 0x7da2f7 | 1 | 2 |
| 19 | 0x7da2f9 | 0x7da2f9 | 1 | 1 |
| 20 | 0x7da2fb | 0x7da305 | 2 | 2 |
| 21 | 0x7da307 | 0x7da309 | 1 | 1 |
| 22 | 0x7da313 | 0x7da317 | 3 | 2 |
| 23 | 0x7da326 | 0x7da32a | 1 | 1 |
| 24 | 0x7da319 | 0x7da324 | 1 | 1 |
| 25 | 0x7da32c | 0x7da332 | 2 | 2 |
| 26 | 0x7da334 | 0x7da337 | 1 | 2 |
| 27 | 0x7da343 | 0x7da345 | 2 | 2 |
| 28 | 0x7da347 | 0x7da34b | 1 | 1 |
| 29 | 0x7da34d | 0x7da34f | 1 | 2 |
| 30 | 0x7da351 | 0x7da351 | 1 | 1 |
| 31 | 0x7da339 | 0x7da341 | 1 | 1 |
| 32 | 0x7da359 | 0x7da38a | 4 | 2 |
| 33 | 0x7da3a4 | 0x7da3ac | 1 | 1 |
| 34 | 0x7da38c | 0x7da3a2 | 1 | 1 |
| 35 | 0x7da3b4 | 0x7da3db | 2 | 2 |
| 36 | 0x7da537 | 0x7da539 | 1 | 2 |
| 37 | 0x7da53f | 0x7da567 | 2 | 1 |
| 38 | 0x7da569 | 0x7da5ee | 2 | 2 |
| 39 | 0x7da5f4 | 0x7da603 | 1 | 2 |
| 40 | 0x7da3e1 | 0x7da3e3 | 1 | 2 |
| 41 | 0x7da3e5 | 0x7da407 | 2 | 2 |
| 42 | 0x7da409 | 0x7da436 | 2 | 1 |
| 43 | 0x7da43a | 0x7da48f | 2 | 2 |
| 44 | 0x7da491 | 0x7da4ac | 1 | 1 |
| 45 | 0x7da4b2 | 0x7da4d5 | 2 | 2 |
| 46 | 0x7da4db | 0x7da4e9 | 2 | 2 |
| 47 | 0x7da4ef | 0x7da4f3 | 1 | 2 |
| 48 | 0x7da4f9 | 0x7da506 | 1 | 1 |
| 49 | 0x7da50c | 0x7da52c | 2 | 2 |
| 50 | 0x7da60d | 0x7da614 | 4 | 2 |
| 51 | 0x7da61a | 0x7da64b | 1 | 2 |
| 52 | 0x7da651 | 0x7da679 | 2 | 1 |
| 53 | 0x7da67b | 0x7da700 | 2 | 2 |
| 54 | 0x7da706 | 0x7da715 | 1 | 2 |
| 55 | 0x7da71d | 0x7da730 | 2 | 2 |
| 56 | 0x7da740 | 0x7da740 | 1 | 1 |
| 57 | 0x7da732 | 0x7da73e | 1 | 1 |
| 58 | 0x7da746 | 0x7da76b | 2 | 2 |
| 59 | 0x7da777 | 0x7da7a1 | 2 | 1 |
| 60 | 0x7da7a3 | 0x7da828 | 2 | 2 |
| 61 | 0x7da82e | 0x7da839 | 1 | 2 |
| 62 | 0x7da83f | 0x7da845 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `bVar7` | local | 1 |
| `dStack_18` | local | 6 |
| `dVar14` | local | 7 |
| `fVar1` | local | 8 |
| `iVar10` | local | 1 |
| `iVar12` | local | 3 |
| `iVar13` | local | 9 |
| `param_1` | param | 1 |
| `uStack_1e` | local | 1 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_40` | local | 23 |
| `uStack_44` | local | 14 |
| `uVar11` | local | 7 |
| `uVar3` | local | 10 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 11 |
| `uVar8` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007da080["FUN_007da080"]
    FUN_007d61a0_caller["FUN_007d61a0"]
    FUN_007d61a0_caller --> FUN_007da080
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    _pow_callee["_pow"]
    FUN_007da080 -->|"call"| _pow_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    _pow_callee["_pow"]
    FUN_007da080 -->|"call"| _pow_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    _pow_callee["_pow"]
    FUN_007da080 -->|"call"| _pow_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    _pow_callee["_pow"]
    FUN_007da080 -->|"call"| _pow_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    _pow_callee["_pow"]
    FUN_007da080 -->|"call"| _pow_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    _pow_callee["_pow"]
    FUN_007da080 -->|"call"| _pow_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007da080 -->|"call"| FUN_007debd0_callee
    _pow_callee["_pow"]
    FUN_007da080 -->|"call"| _pow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d61a0` | `—` | `0x7d61a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da0fc` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7da12a` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da1a0` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7da1ce` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da227` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7da282` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da3bd` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da3eb` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7da45a` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da545` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7da58f` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da633` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da657` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7da6a1` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da753` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7da77d` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7da7c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d62b0` | FUN_007d61a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
