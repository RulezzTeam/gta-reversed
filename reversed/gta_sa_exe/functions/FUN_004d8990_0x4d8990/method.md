# Function: `FUN_004d8990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8990` |
| **Signature** | `undefined FUN_004d8990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8990\n0x4d89cc"]
    BB1["Block 1\n0x4d89d2\n0x4d89db"]
    BB2["Block 2\n0x4d89e0\n0x4d89e8"]
    BB3["Block 3\n0x4d89ea\n0x4d89f2"]
    BB4["Block 4\n0x4d8a3b\n0x4d8a3b"]
    BB5["Block 5\n0x4d89f4\n0x4d89ff"]
    BB6["Block 6\n0x4d8a01\n0x4d8a10"]
    BB7["Block 7\n0x4d8a14\n0x4d8a1a"]
    BB8["Block 8\n0x4d8a1c\n0x4d8a27"]
    BB9["Block 9\n0x4d8a29\n0x4d8a39"]
    BB10["Block 10\n0x4d8a41\n0x4d8a51"]
    BB11["Block 11\n0x4d8a53\n0x4d8a62"]
    BB12["Block 12\n0x4d8a64\n0x4d8a6f"]
    BB13["Block 13\n0x4d8a8d\n0x4d8a9c"]
    BB14["Block 14\n0x4d8a71\n0x4d8a80"]
    BB15["Block 15\n0x4d8aa4\n0x4d8aa4"]
    BB16["Block 16\n0x4d8a82\n0x4d8a8b"]
    BB17["Block 17\n0x4d8aa6\n0x4d8ab5"]
    BB18["Block 18\n0x4d8ab7\n0x4d8ac2"]
    BB19["Block 19\n0x4d8ae0\n0x4d8aef"]
    BB20["Block 20\n0x4d8ac4\n0x4d8ad3"]
    BB21["Block 21\n0x4d8ad5\n0x4d8ade"]
    BB22["Block 22\n0x4d8af7\n0x4d8af7"]
    BB23["Block 23\n0x4d8af9\n0x4d8b09"]
    BB24["Block 24\n0x4d8b0f\n0x4d8b1c"]
    BB25["Block 25\n0x4d8b20\n0x4d8b2c"]
    BB26["Block 26\n0x4d8b47\n0x4d8b4a"]
    BB27["Block 27\n0x4d8b52\n0x4d8b52"]
    BB28["Block 28\n0x4d8b4c\n0x4d8b50"]
    BB29["Block 29\n0x4d8b2e\n0x4d8b39"]
    BB30["Block 30\n0x4d8b3f\n0x4d8b45"]
    BB31["Block 31\n0x4d8b3b\n0x4d8b3d"]
    BB32["Block 32\n0x4d8b56\n0x4d8b74"]
    BB33["Block 33\n0x4d8b83\n0x4d8b88"]
    BB34["Block 34\n0x4d8b8e\n0x4d8b96"]
    BB35["Block 35\n0x4d8b98\n0x4d8b9f"]
    BB36["Block 36\n0x4d8c08\n0x4d8c0c"]
    BB37["Block 37\n0x4d8ba1\n0x4d8bdd"]
    BB38["Block 38\n0x4d8bed\n0x4d8bf8"]
    BB39["Block 39\n0x4d8bfa\n0x4d8bfc"]
    BB40["Block 40\n0x4d8c02\n0x4d8c06"]
    BB41["Block 41\n0x4d8bdf\n0x4d8beb"]
    BB42["Block 42\n0x4d8b76\n0x4d8b7e"]
    BB43["Block 43\n0x4d8c16\n0x4d8c36"]
    BB44["Block 44\n0x4d8c3c\n0x4d8c6d"]
    BB45["Block 45\n0x4d8c79\n0x4d8ca2"]
    BB46["Block 46\n0x4d8ca4\n0x4d8ca4"]
    BB47["Block 47\n0x4d8c6f\n0x4d8c77"]
    BB48["Block 48\n0x4d8cac\n0x4d8cb5"]
    BB49["Block 49\n0x4d8cbb\n0x4d8cc1"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB44
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB43
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB25
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8990 | 0x4d89cc | 0 | 2 |
| 1 | 0x4d89d2 | 0x4d89db | 1 | 1 |
| 2 | 0x4d89e0 | 0x4d89e8 | 2 | 2 |
| 3 | 0x4d89ea | 0x4d89f2 | 1 | 2 |
| 4 | 0x4d8a3b | 0x4d8a3b | 2 | 1 |
| 5 | 0x4d89f4 | 0x4d89ff | 1 | 2 |
| 6 | 0x4d8a01 | 0x4d8a10 | 1 | 1 |
| 7 | 0x4d8a14 | 0x4d8a1a | 2 | 2 |
| 8 | 0x4d8a1c | 0x4d8a27 | 1 | 2 |
| 9 | 0x4d8a29 | 0x4d8a39 | 1 | 1 |
| 10 | 0x4d8a41 | 0x4d8a51 | 4 | 2 |
| 11 | 0x4d8a53 | 0x4d8a62 | 2 | 2 |
| 12 | 0x4d8a64 | 0x4d8a6f | 1 | 2 |
| 13 | 0x4d8a8d | 0x4d8a9c | 1 | 2 |
| 14 | 0x4d8a71 | 0x4d8a80 | 1 | 2 |
| 15 | 0x4d8aa4 | 0x4d8aa4 | 2 | 1 |
| 16 | 0x4d8a82 | 0x4d8a8b | 1 | 1 |
| 17 | 0x4d8aa6 | 0x4d8ab5 | 4 | 2 |
| 18 | 0x4d8ab7 | 0x4d8ac2 | 1 | 2 |
| 19 | 0x4d8ae0 | 0x4d8aef | 1 | 2 |
| 20 | 0x4d8ac4 | 0x4d8ad3 | 1 | 2 |
| 21 | 0x4d8ad5 | 0x4d8ade | 1 | 1 |
| 22 | 0x4d8af7 | 0x4d8af7 | 2 | 1 |
| 23 | 0x4d8af9 | 0x4d8b09 | 4 | 2 |
| 24 | 0x4d8b0f | 0x4d8b1c | 1 | 1 |
| 25 | 0x4d8b20 | 0x4d8b2c | 2 | 2 |
| 26 | 0x4d8b47 | 0x4d8b4a | 1 | 2 |
| 27 | 0x4d8b52 | 0x4d8b52 | 1 | 1 |
| 28 | 0x4d8b4c | 0x4d8b50 | 1 | 1 |
| 29 | 0x4d8b2e | 0x4d8b39 | 1 | 2 |
| 30 | 0x4d8b3f | 0x4d8b45 | 1 | 1 |
| 31 | 0x4d8b3b | 0x4d8b3d | 1 | 1 |
| 32 | 0x4d8b56 | 0x4d8b74 | 4 | 2 |
| 33 | 0x4d8b83 | 0x4d8b88 | 1 | 2 |
| 34 | 0x4d8b8e | 0x4d8b96 | 1 | 2 |
| 35 | 0x4d8b98 | 0x4d8b9f | 1 | 2 |
| 36 | 0x4d8c08 | 0x4d8c0c | 3 | 1 |
| 37 | 0x4d8ba1 | 0x4d8bdd | 1 | 2 |
| 38 | 0x4d8bed | 0x4d8bf8 | 1 | 2 |
| 39 | 0x4d8bfa | 0x4d8bfc | 1 | 1 |
| 40 | 0x4d8c02 | 0x4d8c06 | 2 | 1 |
| 41 | 0x4d8bdf | 0x4d8beb | 1 | 1 |
| 42 | 0x4d8b76 | 0x4d8b7e | 1 | 1 |
| 43 | 0x4d8c16 | 0x4d8c36 | 4 | 2 |
| 44 | 0x4d8c3c | 0x4d8c6d | 2 | 2 |
| 45 | 0x4d8c79 | 0x4d8ca2 | 1 | 2 |
| 46 | 0x4d8ca4 | 0x4d8ca4 | 1 | 1 |
| 47 | 0x4d8c6f | 0x4d8c77 | 1 | 1 |
| 48 | 0x4d8cac | 0x4d8cb5 | 3 | 2 |
| 49 | 0x4d8cbb | 0x4d8cc1 | 1 | 1 |
| 50 | 0x4d8cc4 | 0x4d8cca | 2 | 2 |
| 51 | 0x4d8cd6 | 0x4d8cda | 1 | 1 |
| 52 | 0x4d8ccc | 0x4d8cd4 | 1 | 1 |
| 53 | 0x4d8cdc | 0x4d8ce0 | 2 | 2 |
| 54 | 0x4d8cf0 | 0x4d8cf6 | 1 | 1 |
| 55 | 0x4d8ce2 | 0x4d8cee | 1 | 1 |
| 56 | 0x4d8cfc | 0x4d8d02 | 2 | 2 |
| 57 | 0x4d8d0c | 0x4d8d0c | 1 | 1 |
| 58 | 0x4d8d04 | 0x4d8d0a | 1 | 1 |
| 59 | 0x4d8d12 | 0x4d8d23 | 2 | 2 |
| 60 | 0x4d8d36 | 0x4d8d3e | 1 | 2 |
| 61 | 0x4d8d40 | 0x4d8d5d | 1 | 1 |
| 62 | 0x4d8d25 | 0x4d8d2d | 1 | 2 |
| 63 | 0x4d8d2f | 0x4d8d34 | 1 | 1 |
| 64 | 0x4d8d60 | 0x4d8d60 | 2 | 1 |
| 65 | 0x4d8d65 | 0x4d8d6d | 3 | 2 |
| 66 | 0x4d8d6f | 0x4d8d78 | 1 | 1 |
| 67 | 0x4d8d7b | 0x4d8d8b | 2 | 2 |
| 68 | 0x4d8d91 | 0x4d8d98 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_21` | local | 8 |
| `bStack_22` | local | 7 |
| `fStack_10` | local | 5 |
| `fStack_18` | local | 11 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 6 |
| `fVar7` | local | 2 |
| `fVar8` | local | 35 |
| `iStack_c` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 9 |
| `puStack_14` | local | 3 |
| `puVar4` | local | 6 |
| `sVar2` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d7c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8990["FUN_004d8990"]
    FUN_004d9630_caller["FUN_004d9630"]
    FUN_004d9630_caller --> FUN_004d8990
    FUN_004d9870_caller["FUN_004d9870"]
    FUN_004d9870_caller --> FUN_004d8990
    None_callee[""]
    FUN_004d8990 --->|"indirect"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_004d8990 -->|"call"| FUN_00822130_callee
    None_callee[""]
    FUN_004d8990 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8990 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8990 --->|"indirect"| None_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004d8990 -->|"call"| FUN_004d9e50_callee
    FUN_004d7c60_callee["FUN_004d7c60"]
    FUN_004d8990 -->|"call"| FUN_004d7c60_callee
    None_callee[""]
    FUN_004d8990 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9630` | `—` | `0x4d9630` |
| `FUN_004d9870` | `—` | `0x4d9870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d89ec` | Yes | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x4d8b66` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8b9a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8ba9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8bbb` | Yes | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4d8d4c` | No | No |  |
| `FUN_004d7c60` | `—` | `0x4d7c60` | `0x4d8d60` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8d78` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9888` | FUN_004d9870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9635` | FUN_004d9630 | — | UNCONDITIONAL_CALL | Yes | Yes |
