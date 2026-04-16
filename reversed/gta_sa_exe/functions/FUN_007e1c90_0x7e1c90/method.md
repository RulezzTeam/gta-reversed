# Function: `FUN_007e1c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1c90` |
| **Signature** | `undefined FUN_007e1c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1c90\n0x7e1c97"]
    BB1["Block 1\n0x7e1f3c\n0x7e1f61"]
    BB2["Block 2\n0x7e1c9d\n0x7e1cde"]
    BB3["Block 3\n0x7e1ce4\n0x7e1cf8"]
    BB4["Block 4\n0x7e1cfa\n0x7e1cfd"]
    BB5["Block 5\n0x7e1e24\n0x7e1e2c"]
    BB6["Block 6\n0x7e1e31\n0x7e1e31"]
    BB7["Block 7\n0x7e1e36\n0x7e1e54"]
    BB8["Block 8\n0x7e1e56\n0x7e1e6a"]
    BB9["Block 9\n0x7e1e6d\n0x7e1e6d"]
    BB10["Block 10\n0x7e1e6d\n0x7e1e6d"]
    BB11["Block 11\n0x7e1e6f\n0x7e1e77"]
    BB12["Block 12\n0x7e1e7b\n0x7e1e7b"]
    BB13["Block 13\n0x7e1e7b\n0x7e1e7b"]
    BB14["Block 14\n0x7e1e83\n0x7e1e99"]
    BB15["Block 15\n0x7e1e9b\n0x7e1e9b"]
    BB16["Block 16\n0x7e1ea0\n0x7e1eb0"]
    BB17["Block 17\n0x7e1eb3\n0x7e1eb3"]
    BB18["Block 18\n0x7e1eb3\n0x7e1eb3"]
    BB19["Block 19\n0x7e1eb5\n0x7e1ebb"]
    BB20["Block 20\n0x7e1ebe\n0x7e1ebe"]
    BB21["Block 21\n0x7e1ebe\n0x7e1ebe"]
    BB22["Block 22\n0x7e1d03\n0x7e1d0b"]
    BB23["Block 23\n0x7e1d0d\n0x7e1d10"]
    BB24["Block 24\n0x7e1d16\n0x7e1d18"]
    BB25["Block 25\n0x7e1d6b\n0x7e1d8e"]
    BB26["Block 26\n0x7e1d91\n0x7e1d91"]
    BB27["Block 27\n0x7e1d91\n0x7e1d91"]
    BB28["Block 28\n0x7e1d93\n0x7e1d95"]
    BB29["Block 29\n0x7e1d98\n0x7e1d98"]
    BB30["Block 30\n0x7e1d98\n0x7e1d98"]
    BB31["Block 31\n0x7e1d9a\n0x7e1dc5"]
    BB32["Block 32\n0x7e1dc8\n0x7e1dc8"]
    BB33["Block 33\n0x7e1dc8\n0x7e1dc8"]
    BB34["Block 34\n0x7e1dca\n0x7e1dcc"]
    BB35["Block 35\n0x7e1dcf\n0x7e1dcf"]
    BB36["Block 36\n0x7e1dcf\n0x7e1dcf"]
    BB37["Block 37\n0x7e1dd1\n0x7e1ddf"]
    BB38["Block 38\n0x7e1d1a\n0x7e1d41"]
    BB39["Block 39\n0x7e1d44\n0x7e1d44"]
    BB40["Block 40\n0x7e1d44\n0x7e1d44"]
    BB41["Block 41\n0x7e1d46\n0x7e1d4c"]
    BB42["Block 42\n0x7e1d4f\n0x7e1d4f"]
    BB43["Block 43\n0x7e1d4f\n0x7e1d4f"]
    BB44["Block 44\n0x7e1d51\n0x7e1d5d"]
    BB45["Block 45\n0x7e1d60\n0x7e1d60"]
    BB46["Block 46\n0x7e1d60\n0x7e1d60"]
    BB47["Block 47\n0x7e1d62\n0x7e1d64"]
    BB48["Block 48\n0x7e1d67\n0x7e1d67"]
    BB49["Block 49\n0x7e1d67\n0x7e1d67"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB22
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB38
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1c90 | 0x7e1c97 | 0 | 2 |
| 1 | 0x7e1f3c | 0x7e1f61 | 1 | 0 |
| 2 | 0x7e1c9d | 0x7e1cde | 1 | 2 |
| 3 | 0x7e1ce4 | 0x7e1cf8 | 2 | 2 |
| 4 | 0x7e1cfa | 0x7e1cfd | 1 | 2 |
| 5 | 0x7e1e24 | 0x7e1e2c | 1 | 2 |
| 6 | 0x7e1e31 | 0x7e1e31 | 1 | 1 |
| 7 | 0x7e1e36 | 0x7e1e54 | 2 | 2 |
| 8 | 0x7e1e56 | 0x7e1e6a | 1 | 1 |
| 9 | 0x7e1e6d | 0x7e1e6d | 2 | 2 |
| 10 | 0x7e1e6d | 0x7e1e6d | 1 | 1 |
| 11 | 0x7e1e6f | 0x7e1e77 | 1 | 1 |
| 12 | 0x7e1e7b | 0x7e1e7b | 2 | 2 |
| 13 | 0x7e1e7b | 0x7e1e7b | 1 | 1 |
| 14 | 0x7e1e83 | 0x7e1e99 | 2 | 2 |
| 15 | 0x7e1e9b | 0x7e1e9b | 1 | 1 |
| 16 | 0x7e1ea0 | 0x7e1eb0 | 2 | 1 |
| 17 | 0x7e1eb3 | 0x7e1eb3 | 2 | 2 |
| 18 | 0x7e1eb3 | 0x7e1eb3 | 1 | 1 |
| 19 | 0x7e1eb5 | 0x7e1ebb | 1 | 1 |
| 20 | 0x7e1ebe | 0x7e1ebe | 2 | 2 |
| 21 | 0x7e1ebe | 0x7e1ebe | 1 | 1 |
| 22 | 0x7e1d03 | 0x7e1d0b | 2 | 2 |
| 23 | 0x7e1d0d | 0x7e1d10 | 1 | 2 |
| 24 | 0x7e1d16 | 0x7e1d18 | 2 | 2 |
| 25 | 0x7e1d6b | 0x7e1d8e | 1 | 1 |
| 26 | 0x7e1d91 | 0x7e1d91 | 2 | 2 |
| 27 | 0x7e1d91 | 0x7e1d91 | 1 | 1 |
| 28 | 0x7e1d93 | 0x7e1d95 | 1 | 1 |
| 29 | 0x7e1d98 | 0x7e1d98 | 2 | 2 |
| 30 | 0x7e1d98 | 0x7e1d98 | 1 | 1 |
| 31 | 0x7e1d9a | 0x7e1dc5 | 1 | 1 |
| 32 | 0x7e1dc8 | 0x7e1dc8 | 2 | 2 |
| 33 | 0x7e1dc8 | 0x7e1dc8 | 1 | 1 |
| 34 | 0x7e1dca | 0x7e1dcc | 1 | 1 |
| 35 | 0x7e1dcf | 0x7e1dcf | 2 | 2 |
| 36 | 0x7e1dcf | 0x7e1dcf | 1 | 1 |
| 37 | 0x7e1dd1 | 0x7e1ddf | 1 | 1 |
| 38 | 0x7e1d1a | 0x7e1d41 | 1 | 1 |
| 39 | 0x7e1d44 | 0x7e1d44 | 2 | 2 |
| 40 | 0x7e1d44 | 0x7e1d44 | 1 | 1 |
| 41 | 0x7e1d46 | 0x7e1d4c | 1 | 1 |
| 42 | 0x7e1d4f | 0x7e1d4f | 2 | 2 |
| 43 | 0x7e1d4f | 0x7e1d4f | 1 | 1 |
| 44 | 0x7e1d51 | 0x7e1d5d | 1 | 1 |
| 45 | 0x7e1d60 | 0x7e1d60 | 2 | 2 |
| 46 | 0x7e1d60 | 0x7e1d60 | 1 | 1 |
| 47 | 0x7e1d62 | 0x7e1d64 | 1 | 1 |
| 48 | 0x7e1d67 | 0x7e1d67 | 2 | 2 |
| 49 | 0x7e1d67 | 0x7e1d67 | 1 | 1 |
| 50 | 0x7e1de1 | 0x7e1dee | 2 | 2 |
| 51 | 0x7e1df4 | 0x7e1e0e | 1 | 1 |
| 52 | 0x7e1e14 | 0x7e1e19 | 2 | 2 |
| 53 | 0x7e1ec6 | 0x7e1ec9 | 2 | 2 |
| 54 | 0x7e1ecb | 0x7e1edd | 2 | 2 |
| 55 | 0x7e1edf | 0x7e1ef3 | 1 | 1 |
| 56 | 0x7e1ef6 | 0x7e1ef6 | 2 | 2 |
| 57 | 0x7e1ef6 | 0x7e1ef6 | 1 | 1 |
| 58 | 0x7e1ef8 | 0x7e1f00 | 1 | 1 |
| 59 | 0x7e1f04 | 0x7e1f04 | 2 | 2 |
| 60 | 0x7e1f04 | 0x7e1f04 | 1 | 1 |
| 61 | 0x7e1f0c | 0x7e1f0c | 2 | 1 |
| 62 | 0x7e1f10 | 0x7e1f3b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar10` | local | 6 |
| `puVar4` | local | 35 |
| `puVar7` | local | 16 |
| `puVar8` | local | 21 |
| `puVar9` | local | 42 |
| `uVar5` | local | 39 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | uint * |
| parameter | param_5 | undefined1 * |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7e1410, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000478, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000498, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000040c, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000438, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7e11e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003a8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003e0, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e1c90["FUN_007e1c90"]
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007e1c90
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007e1c90
    FUN_007e1410_callee["FUN_007e1410"]
    FUN_007e1c90 -->|"call"| FUN_007e1410_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e1c90 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e1c90 -->|"call"| FUN_007debd0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e1c90 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e1c90 -->|"call"| FUN_007d3510_callee
    FUN_007e11e0_callee["FUN_007e11e0"]
    FUN_007e1c90 -->|"call"| FUN_007e11e0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e1c90 -->|"call"| FUN_007debd0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e1c90 -->|"call"| FUN_007d3510_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e1c90 -->|"call"| FUN_007debd0_callee
    FUN_007e11e0_callee["FUN_007e11e0"]
    FUN_007e1c90 -->|"call"| FUN_007e11e0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e1c90 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e1c90 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007e6370` | `—` | `0x7e6370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e1410` | `—` | `0x7e1410` | `0x7e1cea` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e1d2b` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e1d7f` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e1da0` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e1e37` | No | No |  |
| `FUN_007e11e0` | `—` | `0x7e11e0` | `0x7e1e43` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e1e5b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e1ed1` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e1ee4` | No | No |  |
| `FUN_007e11e0` | `—` | `0x7e11e0` | `0x7e1f14` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e1f26` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e1f46` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e40fa` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6504` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
