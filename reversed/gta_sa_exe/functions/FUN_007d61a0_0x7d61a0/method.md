# Function: `FUN_007d61a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d61a0` |
| **Signature** | `undefined FUN_007d61a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x7d61a0\n0x7d61c1"]
    BB1["Block 1\n0x7d61c7\n0x7d61ca"]
    BB2["Block 2\n0x7d61d0\n0x7d61d3"]
    BB3["Block 3\n0x7d624a\n0x7d624d"]
    BB4["Block 4\n0x7d624f\n0x7d6279"]
    BB5["Block 5\n0x7d61d5\n0x7d61ef"]
    BB6["Block 6\n0x7d6233\n0x7d6248"]
    BB7["Block 7\n0x7d6211\n0x7d6218"]
    BB8["Block 8\n0x7d6204\n0x7d620f"]
    BB9["Block 9\n0x7d61f6\n0x7d6202"]
    BB10["Block 10\n0x7d621c\n0x7d6231"]
    BB11["Block 11\n0x7d627e\n0x7d627e"]
    BB12["Block 12\n0x7d6285\n0x7d62a9"]
    BB13["Block 13\n0x7d6d06\n0x7d6d08"]
    BB14["Block 14\n0x7d6d0e\n0x7d6d11"]
    BB15["Block 15\n0x7d6d17\n0x7d6d4c"]
    BB16["Block 16\n0x7d6d52\n0x7d6d52"]
    BB17["Block 17\n0x7d6d55\n0x7d6d60"]
    BB18["Block 18\n0x7d6d7a\n0x7d6d7d"]
    BB19["Block 19\n0x7d6d83\n0x7d6e31"]
    BB20["Block 20\n0x7d6d62\n0x7d6d75"]
    BB21["Block 21\n0x7d6e39\n0x7d6e3f"]
    BB22["Block 22\n0x7d62af\n0x7d62bd"]
    BB23["Block 23\n0x7d6ca5\n0x7d6ca8"]
    BB24["Block 24\n0x7d6cae\n0x7d6cbf"]
    BB25["Block 25\n0x7d6cc5\n0x7d6cc5"]
    BB26["Block 26\n0x7d6cc8\n0x7d6cff"]
    BB27["Block 27\n0x7d62c3\n0x7d62c6"]
    BB28["Block 28\n0x7d68a7\n0x7d68f2"]
    BB29["Block 29\n0x7d694a\n0x7d695c"]
    BB30["Block 30\n0x7d68f4\n0x7d68f5"]
    BB31["Block 31\n0x7d6922\n0x7d6948"]
    BB32["Block 32\n0x7d68f7\n0x7d68f8"]
    BB33["Block 33\n0x7d68fa\n0x7d6920"]
    BB34["Block 34\n0x7d6964\n0x7d6975"]
    BB35["Block 35\n0x7d6bd0\n0x7d6ca0"]
    BB36["Block 36\n0x7d697b\n0x7d6bcb"]
    BB37["Block 37\n0x7d62cc\n0x7d62eb"]
    BB38["Block 38\n0x7d633f\n0x7d6345"]
    BB39["Block 39\n0x7d63af\n0x7d63b5"]
    BB40["Block 40\n0x7d6347\n0x7d6348"]
    BB41["Block 41\n0x7d6387\n0x7d63ad"]
    BB42["Block 42\n0x7d634a\n0x7d634b"]
    BB43["Block 43\n0x7d634d\n0x7d635d"]
    BB44["Block 44\n0x7d63b9\n0x7d63c1"]
    BB45["Block 45\n0x7d635f\n0x7d6385"]
    BB46["Block 46\n0x7d63c9\n0x7d63e0"]
    BB47["Block 47\n0x7d6401\n0x7d6521"]
    BB48["Block 48\n0x7d63e2\n0x7d63fc"]
    BB49["Block 49\n0x7d6525\n0x7d6649"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d61a0 | 0x7d61c1 | 0 | 2 |
| 1 | 0x7d61c7 | 0x7d61ca | 1 | 2 |
| 2 | 0x7d61d0 | 0x7d61d3 | 1 | 2 |
| 3 | 0x7d624a | 0x7d624d | 1 | 2 |
| 4 | 0x7d624f | 0x7d6279 | 1 | 1 |
| 5 | 0x7d61d5 | 0x7d61ef | 1 | 5 |
| 6 | 0x7d6233 | 0x7d6248 | 1 | 1 |
| 7 | 0x7d6211 | 0x7d6218 | 1 | 1 |
| 8 | 0x7d6204 | 0x7d620f | 1 | 1 |
| 9 | 0x7d61f6 | 0x7d6202 | 1 | 1 |
| 10 | 0x7d621c | 0x7d6231 | 3 | 1 |
| 11 | 0x7d627e | 0x7d627e | 3 | 1 |
| 12 | 0x7d6285 | 0x7d62a9 | 5 | 2 |
| 13 | 0x7d6d06 | 0x7d6d08 | 1 | 2 |
| 14 | 0x7d6d0e | 0x7d6d11 | 1 | 2 |
| 15 | 0x7d6d17 | 0x7d6d4c | 1 | 2 |
| 16 | 0x7d6d52 | 0x7d6d52 | 1 | 1 |
| 17 | 0x7d6d55 | 0x7d6d60 | 2 | 2 |
| 18 | 0x7d6d7a | 0x7d6d7d | 1 | 2 |
| 19 | 0x7d6d83 | 0x7d6e31 | 1 | 1 |
| 20 | 0x7d6d62 | 0x7d6d75 | 1 | 1 |
| 21 | 0x7d6e39 | 0x7d6e3f | 3 | 2 |
| 22 | 0x7d62af | 0x7d62bd | 1 | 2 |
| 23 | 0x7d6ca5 | 0x7d6ca8 | 1 | 2 |
| 24 | 0x7d6cae | 0x7d6cbf | 1 | 2 |
| 25 | 0x7d6cc5 | 0x7d6cc5 | 1 | 1 |
| 26 | 0x7d6cc8 | 0x7d6cff | 2 | 2 |
| 27 | 0x7d62c3 | 0x7d62c6 | 1 | 2 |
| 28 | 0x7d68a7 | 0x7d68f2 | 1 | 2 |
| 29 | 0x7d694a | 0x7d695c | 1 | 1 |
| 30 | 0x7d68f4 | 0x7d68f5 | 1 | 2 |
| 31 | 0x7d6922 | 0x7d6948 | 1 | 1 |
| 32 | 0x7d68f7 | 0x7d68f8 | 1 | 2 |
| 33 | 0x7d68fa | 0x7d6920 | 1 | 1 |
| 34 | 0x7d6964 | 0x7d6975 | 4 | 2 |
| 35 | 0x7d6bd0 | 0x7d6ca0 | 1 | 1 |
| 36 | 0x7d697b | 0x7d6bcb | 1 | 1 |
| 37 | 0x7d62cc | 0x7d62eb | 1 | 2 |
| 38 | 0x7d633f | 0x7d6345 | 1 | 2 |
| 39 | 0x7d63af | 0x7d63b5 | 1 | 1 |
| 40 | 0x7d6347 | 0x7d6348 | 1 | 2 |
| 41 | 0x7d6387 | 0x7d63ad | 1 | 1 |
| 42 | 0x7d634a | 0x7d634b | 1 | 2 |
| 43 | 0x7d634d | 0x7d635d | 1 | 1 |
| 44 | 0x7d63b9 | 0x7d63c1 | 2 | 1 |
| 45 | 0x7d635f | 0x7d6385 | 1 | 1 |
| 46 | 0x7d63c9 | 0x7d63e0 | 3 | 2 |
| 47 | 0x7d6401 | 0x7d6521 | 1 | 1 |
| 48 | 0x7d63e2 | 0x7d63fc | 1 | 1 |
| 49 | 0x7d6525 | 0x7d6649 | 2 | 1 |
| 50 | 0x7d62ed | 0x7d633a | 1 | 1 |
| 51 | 0x7d664d | 0x7d6659 | 2 | 2 |
| 52 | 0x7d665f | 0x7d6663 | 1 | 1 |
| 53 | 0x7d6666 | 0x7d6671 | 2 | 2 |
| 54 | 0x7d6677 | 0x7d6683 | 1 | 2 |
| 55 | 0x7d67a3 | 0x7d67d2 | 2 | 1 |
| 56 | 0x7d6689 | 0x7d668b | 1 | 2 |
| 57 | 0x7d66a5 | 0x7d67a1 | 1 | 1 |
| 58 | 0x7d668d | 0x7d66a0 | 1 | 1 |
| 59 | 0x7d67d4 | 0x7d67de | 3 | 2 |
| 60 | 0x7d67e8 | 0x7d67f2 | 11 | 2 |
| 61 | 0x7d67f8 | 0x7d67fb | 1 | 2 |
| 62 | 0x7d6801 | 0x7d683b | 1 | 2 |
| 63 | 0x7d683d | 0x7d6840 | 1 | 2 |
| 64 | 0x7d6842 | 0x7d6842 | 2 | 1 |
| 65 | 0x7d6844 | 0x7d6846 | 2 | 2 |
| 66 | 0x7d6848 | 0x7d684b | 1 | 2 |
| 67 | 0x7d684d | 0x7d684d | 2 | 1 |
| 68 | 0x7d6851 | 0x7d6853 | 2 | 2 |
| 69 | 0x7d6855 | 0x7d6858 | 1 | 2 |
| 70 | 0x7d685a | 0x7d685a | 2 | 1 |
| 71 | 0x7d685e | 0x7d6861 | 2 | 2 |
| 72 | 0x7d6863 | 0x7d6865 | 1 | 1 |
| 73 | 0x7d686b | 0x7d689e | 2 | 2 |
| 74 | 0x7d68a0 | 0x7d68a6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_30` | local | 1 |
| `bVar1` | local | 1 |
| `bVar10` | local | 6 |
| `bVar3` | local | 2 |
| `bVar4` | local | 1 |
| `bVar5` | local | 1 |
| `cVar2` | local | 2 |
| `dStack_10` | local | 6 |
| `dStack_18` | local | 5 |
| `dStack_20` | local | 4 |
| `dStack_28` | local | 5 |
| `dVar13` | local | 7 |
| `dVar14` | local | 8 |
| `iStack_34` | local | 3 |
| `iVar11` | local | 8 |
| `iVar8` | local | 7 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `pbVar7` | local | 13 |
| `uStack_40` | local | 1 |
| `uStack_44` | local | 5 |
| `uVar12` | local | 18 |
| `uVar6` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7da080, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x10000a3d, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d61a0["FUN_007d61a0"]
    FUN_007e7530_caller["FUN_007e7530"]
    FUN_007e7530_caller --> FUN_007d61a0
    FUN_007da080_callee["FUN_007da080"]
    FUN_007d61a0 -->|"call"| FUN_007da080_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_007d61a0 -->|"call"| _pow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e7530` | `—` | `0x7e7530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007da080` | `—` | `0x7da080` | `0x7d62b0` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6428` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6488` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d64e8` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6550` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d65b0` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6610` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d69a0` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6a00` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6a60` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6ac8` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6b28` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6b88` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6bf5` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7d6c5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e7540` | FUN_007e7530 | — | UNCONDITIONAL_CALL | Yes | Yes |
