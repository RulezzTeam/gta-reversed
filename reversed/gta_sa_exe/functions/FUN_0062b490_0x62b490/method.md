# Function: `FUN_0062b490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62b490` |
| **Signature** | `undefined FUN_0062b490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x62b490\n0x62b4aa"]
    BB1["Block 1\n0x62b4ac\n0x62b4b1"]
    BB2["Block 2\n0x62b4cc\n0x62b4dd"]
    BB3["Block 3\n0x62b4df\n0x62b4e2"]
    BB4["Block 4\n0x62b4e5\n0x62b4f2"]
    BB5["Block 5\n0x62b4f4\n0x62b4f4"]
    BB6["Block 6\n0x62b4f7\n0x62b4fc"]
    BB7["Block 7\n0x62b503\n0x62b503"]
    BB8["Block 8\n0x62b4fe\n0x62b501"]
    BB9["Block 9\n0x62b506\n0x62b539"]
    BB10["Block 10\n0x62b53b\n0x62b53b"]
    BB11["Block 11\n0x62b53e\n0x62b546"]
    BB12["Block 12\n0x62b548\n0x62b551"]
    BB13["Block 13\n0x62b55e\n0x62b560"]
    BB14["Block 14\n0x62b562\n0x62b569"]
    BB15["Block 15\n0x62b56b\n0x62b576"]
    BB16["Block 16\n0x62b578\n0x62b57e"]
    BB17["Block 17\n0x62b580\n0x62b58f"]
    BB18["Block 18\n0x62b591\n0x62b59b"]
    BB19["Block 19\n0x62b59d\n0x62b5ae"]
    BB20["Block 20\n0x62b5b0\n0x62b5b3"]
    BB21["Block 21\n0x62b5b5\n0x62b5bc"]
    BB22["Block 22\n0x62b5be\n0x62b5db"]
    BB23["Block 23\n0x62b5e0\n0x62b5ec"]
    BB24["Block 24\n0x62b5f2\n0x62b5fa"]
    BB25["Block 25\n0x62b600\n0x62b608"]
    BB26["Block 26\n0x62b60a\n0x62b61b"]
    BB27["Block 27\n0x62b741\n0x62b75a"]
    BB28["Block 28\n0x62b763\n0x62b763"]
    BB29["Block 29\n0x62b75c\n0x62b761"]
    BB30["Block 30\n0x62b621\n0x62b653"]
    BB31["Block 31\n0x62b659\n0x62b65c"]
    BB32["Block 32\n0x62b662\n0x62b66c"]
    BB33["Block 33\n0x62b672\n0x62b691"]
    BB34["Block 34\n0x62b697\n0x62b69f"]
    BB35["Block 35\n0x62b6a5\n0x62b6b5"]
    BB36["Block 36\n0x62b6b7\n0x62b6cf"]
    BB37["Block 37\n0x62b6d1\n0x62b6e1"]
    BB38["Block 38\n0x62b6e3\n0x62b717"]
    BB39["Block 39\n0x62b719\n0x62b729"]
    BB40["Block 40\n0x62b732\n0x62b737"]
    BB41["Block 41\n0x62b72b\n0x62b730"]
    BB42["Block 42\n0x62b739\n0x62b73f"]
    BB43["Block 43\n0x62b553\n0x62b559"]
    BB44["Block 44\n0x62b76a\n0x62b782"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB43
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB44
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"branch false"| BB42
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62b490 | 0x62b4aa | 0 | 2 |
| 1 | 0x62b4ac | 0x62b4b1 | 1 | 0 |
| 2 | 0x62b4cc | 0x62b4dd | 1 | 2 |
| 3 | 0x62b4df | 0x62b4e2 | 1 | 1 |
| 4 | 0x62b4e5 | 0x62b4f2 | 2 | 2 |
| 5 | 0x62b4f4 | 0x62b4f4 | 1 | 1 |
| 6 | 0x62b4f7 | 0x62b4fc | 2 | 2 |
| 7 | 0x62b503 | 0x62b503 | 1 | 1 |
| 8 | 0x62b4fe | 0x62b501 | 1 | 1 |
| 9 | 0x62b506 | 0x62b539 | 2 | 2 |
| 10 | 0x62b53b | 0x62b53b | 1 | 1 |
| 11 | 0x62b53e | 0x62b546 | 2 | 2 |
| 12 | 0x62b548 | 0x62b551 | 1 | 2 |
| 13 | 0x62b55e | 0x62b560 | 2 | 2 |
| 14 | 0x62b562 | 0x62b569 | 1 | 2 |
| 15 | 0x62b56b | 0x62b576 | 1 | 2 |
| 16 | 0x62b578 | 0x62b57e | 1 | 2 |
| 17 | 0x62b580 | 0x62b58f | 1 | 2 |
| 18 | 0x62b591 | 0x62b59b | 2 | 2 |
| 19 | 0x62b59d | 0x62b5ae | 1 | 2 |
| 20 | 0x62b5b0 | 0x62b5b3 | 1 | 2 |
| 21 | 0x62b5b5 | 0x62b5bc | 2 | 2 |
| 22 | 0x62b5be | 0x62b5db | 1 | 1 |
| 23 | 0x62b5e0 | 0x62b5ec | 8 | 2 |
| 24 | 0x62b5f2 | 0x62b5fa | 1 | 2 |
| 25 | 0x62b600 | 0x62b608 | 1 | 2 |
| 26 | 0x62b60a | 0x62b61b | 1 | 2 |
| 27 | 0x62b741 | 0x62b75a | 3 | 2 |
| 28 | 0x62b763 | 0x62b763 | 1 | 1 |
| 29 | 0x62b75c | 0x62b761 | 1 | 1 |
| 30 | 0x62b621 | 0x62b653 | 2 | 2 |
| 31 | 0x62b659 | 0x62b65c | 1 | 2 |
| 32 | 0x62b662 | 0x62b66c | 1 | 2 |
| 33 | 0x62b672 | 0x62b691 | 1 | 2 |
| 34 | 0x62b697 | 0x62b69f | 1 | 2 |
| 35 | 0x62b6a5 | 0x62b6b5 | 1 | 2 |
| 36 | 0x62b6b7 | 0x62b6cf | 1 | 2 |
| 37 | 0x62b6d1 | 0x62b6e1 | 2 | 2 |
| 38 | 0x62b6e3 | 0x62b717 | 1 | 2 |
| 39 | 0x62b719 | 0x62b729 | 1 | 2 |
| 40 | 0x62b732 | 0x62b737 | 1 | 1 |
| 41 | 0x62b72b | 0x62b730 | 1 | 1 |
| 42 | 0x62b739 | 0x62b73f | 8 | 1 |
| 43 | 0x62b553 | 0x62b559 | 1 | 1 |
| 44 | 0x62b76a | 0x62b782 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 2 |
| `cVar8` | local | 9 |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar13` | local | 3 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar12` | local | 3 |
| `uVar9` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x409be9, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x72dd50, 8) |
| call_arg | callee: (ram, 0x5fe9c0, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x6d1bd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d1e20, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x6504c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x625e70, 8) |
| call_arg | callee: (ram, 0x5e0360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062b490["FUN_0062b490"]
    FUN_0062b790_caller["FUN_0062b790"]
    FUN_0062b790_caller --> FUN_0062b490
    FUN_00409be9_callee["FUN_00409be9"]
    FUN_0062b490 -->|"call"| FUN_00409be9_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0062b490 -->|"call"| FUN_005df8f0_callee
    FUN_0072dd50_callee["FUN_0072dd50"]
    FUN_0062b490 -->|"call"| FUN_0072dd50_callee
    FUN_005fe9c0_callee["FUN_005fe9c0"]
    FUN_0062b490 -->|"call"| FUN_005fe9c0_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_0062b490 -->|"call"| FUN_005e6080_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_0062b490 -->|"call"| FUN_005e6280_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0062b490 -->|"call"| FUN_005dec00_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_0062b490 -->|"call"| FUN_006d1c40_callee
    FUN_006d1bd0_callee["FUN_006d1bd0"]
    FUN_0062b490 -->|"call"| FUN_006d1bd0_callee
    FUN_006d1e20_callee["FUN_006d1e20"]
    FUN_0062b490 -->|"call"| FUN_006d1e20_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0062b490 -->|"call"| FUN_0073b1c0_callee
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_0062b490 -->|"call"| FUN_0064f110_callee
    FUN_006504c0_callee["FUN_006504c0"]
    FUN_0062b490 -->|"call"| FUN_006504c0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0062b490 -->|"call"| FUN_0073b1c0_callee
    thunk_FUN_0040a0f8_callee["thunk_FUN_0040a0f8"]
    FUN_0062b490 -->|"call"| thunk_FUN_0040a0f8_callee
    FUN_005e0360_callee["FUN_005e0360"]
    FUN_0062b490 -->|"call"| FUN_005e0360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062b790` | `—` | `0x62b790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409be9` | `—` | `0x409be9` | `0x62b4b1` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62b532` | No | No |  |
| `FUN_0072dd50` | `—` | `0x72dd50` | `0x62b562` | No | No |  |
| `FUN_005fe9c0` | `—` | `0x5fe9c0` | `0x62b5a4` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x62b5c9` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x62b5d2` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x62b5db` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x62b601` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x62b614` | No | No |  |
| `FUN_006d1e20` | `—` | `0x6d1e20` | `0x62b698` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x62b6c8` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x62b6e7` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x62b6fa` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x62b752` | No | No |  |
| `thunk_FUN_0040a0f8` | `—` | `0x625e70` | `0x62b76a` | No | Yes | FUN_0040a0f8 |
| `FUN_005e0360` | `—` | `0x5e0360` | `0x62b775` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62b7c2` | FUN_0062b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86d8b8` | — | — | DATA | No | Yes |
| `0x62b834` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bbd7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
