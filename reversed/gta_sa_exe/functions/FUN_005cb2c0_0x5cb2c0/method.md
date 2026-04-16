# Function: `FUN_005cb2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb2c0` |
| **Signature** | `undefined FUN_005cb2c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb2c0\n0x5cb2dd"]
    BB1["Block 1\n0x5cb2df\n0x5cb2ed"]
    BB2["Block 2\n0x5cb2f0\n0x5cb2f2"]
    BB3["Block 3\n0x5cb2f4\n0x5cb2fd"]
    BB4["Block 4\n0x5cb303\n0x5cb30c"]
    BB5["Block 5\n0x5cb30e\n0x5cb31a"]
    BB6["Block 6\n0x5cb31c\n0x5cb325"]
    BB7["Block 7\n0x5cb32b\n0x5cb334"]
    BB8["Block 8\n0x5cb336\n0x5cb347"]
    BB9["Block 9\n0x5cb349\n0x5cb352"]
    BB10["Block 10\n0x5cb358\n0x5cb361"]
    BB11["Block 11\n0x5cb363\n0x5cb393"]
    BB12["Block 12\n0x5cb395\n0x5cb398"]
    BB13["Block 13\n0x5cb39a\n0x5cb39d"]
    BB14["Block 14\n0x5cb39f\n0x5cb3b1"]
    BB15["Block 15\n0x5cb3b4\n0x5cb3c4"]
    BB16["Block 16\n0x5cb3ca\n0x5cb3d0"]
    BB17["Block 17\n0x5cb3d4\n0x5cb3d6"]
    BB18["Block 18\n0x5cb3d8\n0x5cb3e1"]
    BB19["Block 19\n0x5cb3e7\n0x5cb3f0"]
    BB20["Block 20\n0x5cb3f2\n0x5cb3fd"]
    BB21["Block 21\n0x5cb3ff\n0x5cb408"]
    BB22["Block 22\n0x5cb40e\n0x5cb417"]
    BB23["Block 23\n0x5cb419\n0x5cb42f"]
    BB24["Block 24\n0x5cb431\n0x5cb437"]
    BB25["Block 25\n0x5cb439\n0x5cb442"]
    BB26["Block 26\n0x5cb444\n0x5cb45b"]
    BB27["Block 27\n0x5cb45e\n0x5cb4c2"]
    BB28["Block 28\n0x5cb4c8\n0x5cb4ca"]
    BB29["Block 29\n0x5cb4cc\n0x5cb4d5"]
    BB30["Block 30\n0x5cb4d7\n0x5cb4e0"]
    BB31["Block 31\n0x5cb4e2\n0x5cb4ef"]
    BB32["Block 32\n0x5cb4f1\n0x5cb4fa"]
    BB33["Block 33\n0x5cb4fc\n0x5cb505"]
    BB34["Block 34\n0x5cb507\n0x5cb514"]
    BB35["Block 35\n0x5cb516\n0x5cb51f"]
    BB36["Block 36\n0x5cb52a\n0x5cb533"]
    BB37["Block 37\n0x5cb535\n0x5cb5ae"]
    BB38["Block 38\n0x5cb521\n0x5cb529"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB38
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB38
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB38
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB38
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB17
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB38
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB38
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb2c0 | 0x5cb2dd | 0 | 2 |
| 1 | 0x5cb2df | 0x5cb2ed | 1 | 1 |
| 2 | 0x5cb2f0 | 0x5cb2f2 | 2 | 2 |
| 3 | 0x5cb2f4 | 0x5cb2fd | 1 | 2 |
| 4 | 0x5cb303 | 0x5cb30c | 1 | 1 |
| 5 | 0x5cb30e | 0x5cb31a | 2 | 2 |
| 6 | 0x5cb31c | 0x5cb325 | 1 | 2 |
| 7 | 0x5cb32b | 0x5cb334 | 1 | 1 |
| 8 | 0x5cb336 | 0x5cb347 | 2 | 2 |
| 9 | 0x5cb349 | 0x5cb352 | 1 | 2 |
| 10 | 0x5cb358 | 0x5cb361 | 1 | 1 |
| 11 | 0x5cb363 | 0x5cb393 | 2 | 2 |
| 12 | 0x5cb395 | 0x5cb398 | 1 | 2 |
| 13 | 0x5cb39a | 0x5cb39d | 1 | 2 |
| 14 | 0x5cb39f | 0x5cb3b1 | 3 | 1 |
| 15 | 0x5cb3b4 | 0x5cb3c4 | 2 | 2 |
| 16 | 0x5cb3ca | 0x5cb3d0 | 1 | 1 |
| 17 | 0x5cb3d4 | 0x5cb3d6 | 2 | 2 |
| 18 | 0x5cb3d8 | 0x5cb3e1 | 1 | 2 |
| 19 | 0x5cb3e7 | 0x5cb3f0 | 1 | 1 |
| 20 | 0x5cb3f2 | 0x5cb3fd | 2 | 2 |
| 21 | 0x5cb3ff | 0x5cb408 | 1 | 2 |
| 22 | 0x5cb40e | 0x5cb417 | 1 | 1 |
| 23 | 0x5cb419 | 0x5cb42f | 2 | 2 |
| 24 | 0x5cb431 | 0x5cb437 | 2 | 2 |
| 25 | 0x5cb439 | 0x5cb442 | 1 | 2 |
| 26 | 0x5cb444 | 0x5cb45b | 2 | 1 |
| 27 | 0x5cb45e | 0x5cb4c2 | 2 | 2 |
| 28 | 0x5cb4c8 | 0x5cb4ca | 2 | 2 |
| 29 | 0x5cb4cc | 0x5cb4d5 | 1 | 2 |
| 30 | 0x5cb4d7 | 0x5cb4e0 | 1 | 1 |
| 31 | 0x5cb4e2 | 0x5cb4ef | 2 | 2 |
| 32 | 0x5cb4f1 | 0x5cb4fa | 1 | 2 |
| 33 | 0x5cb4fc | 0x5cb505 | 1 | 1 |
| 34 | 0x5cb507 | 0x5cb514 | 2 | 2 |
| 35 | 0x5cb516 | 0x5cb51f | 1 | 2 |
| 36 | 0x5cb52a | 0x5cb533 | 1 | 1 |
| 37 | 0x5cb535 | 0x5cb5ae | 2 | 0 |
| 38 | 0x5cb521 | 0x5cb529 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 1 |
| `iStack_8` | local | 3 |
| `iVar10` | local | 26 |
| `iVar7` | local | 6 |
| `pbVar8` | local | 23 |
| `pbVar9` | local | 3 |
| `piStack_10` | local | 3 |
| `puVar11` | local | 5 |
| `puVar3` | local | 1 |
| `uVar4` | local | 9 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xfffffffffffffff0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cb2c0["FUN_005cb2c0"]
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb2c0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb2eb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb2f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb31d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb34a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb37f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb3ab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb3d9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb400` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb459` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb49a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb4cd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb4f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb517` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb585` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc484` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
