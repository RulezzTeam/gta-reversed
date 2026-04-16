# Function: `FUN_00500f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x500f50` |
| **Signature** | `undefined FUN_00500f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x500f50\n0x500f69"]
    BB1["Block 1\n0x500f6b\n0x500f88"]
    BB2["Block 2\n0x501260\n0x501263"]
    BB3["Block 3\n0x500f8e\n0x500fae"]
    BB4["Block 4\n0x500fb0\n0x500fbe"]
    BB5["Block 5\n0x500fc0\n0x500fc4"]
    BB6["Block 6\n0x500fc6\n0x500fdd"]
    BB7["Block 7\n0x500fe3\n0x501006"]
    BB8["Block 8\n0x501260\n0x501263"]
    BB9["Block 9\n0x501009\n0x50101c"]
    BB10["Block 10\n0x501022\n0x50102a"]
    BB11["Block 11\n0x50124d\n0x50124d"]
    BB12["Block 12\n0x501250\n0x50125d"]
    BB13["Block 13\n0x501260\n0x501263"]
    BB14["Block 14\n0x501030\n0x501049"]
    BB15["Block 15\n0x50104b\n0x50104b"]
    BB16["Block 16\n0x50104d\n0x50105c"]
    BB17["Block 17\n0x50105e\n0x50106b"]
    BB18["Block 18\n0x50106d\n0x50106d"]
    BB19["Block 19\n0x50106f\n0x50107e"]
    BB20["Block 20\n0x50108c\n0x501099"]
    BB21["Block 21\n0x50109b\n0x50109b"]
    BB22["Block 22\n0x50109d\n0x5010ac"]
    BB23["Block 23\n0x5010ba\n0x5010c5"]
    BB24["Block 24\n0x5010c7\n0x5010c7"]
    BB25["Block 25\n0x5010ae\n0x5010b8"]
    BB26["Block 26\n0x501080\n0x50108a"]
    BB27["Block 27\n0x5010cd\n0x5010d2"]
    BB28["Block 28\n0x501115\n0x501119"]
    BB29["Block 29\n0x5010d4\n0x5010e4"]
    BB30["Block 30\n0x5010ff\n0x501113"]
    BB31["Block 31\n0x5010e6\n0x5010fd"]
    BB32["Block 32\n0x50111d\n0x501120"]
    BB33["Block 33\n0x501122\n0x501128"]
    BB34["Block 34\n0x50112e\n0x501132"]
    BB35["Block 35\n0x501134\n0x501136"]
    BB36["Block 36\n0x50113c\n0x501155"]
    BB37["Block 37\n0x501170\n0x501172"]
    BB38["Block 38\n0x501157\n0x501164"]
    BB39["Block 39\n0x501166\n0x50116e"]
    BB40["Block 40\n0x501178\n0x5011bf"]
    BB41["Block 41\n0x5011c1\n0x5011c5"]
    BB42["Block 42\n0x5011cb\n0x5011e0"]
    BB43["Block 43\n0x5011fb\n0x50120c"]
    BB44["Block 44\n0x5011e2\n0x5011f3"]
    BB45["Block 45\n0x5011f5\n0x5011f9"]
    BB46["Block 46\n0x501210\n0x50124a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x500f50 | 0x500f69 | 0 | 2 |
| 1 | 0x500f6b | 0x500f88 | 1 | 2 |
| 2 | 0x501260 | 0x501263 | 1 | 0 |
| 3 | 0x500f8e | 0x500fae | 2 | 2 |
| 4 | 0x500fb0 | 0x500fbe | 1 | 2 |
| 5 | 0x500fc0 | 0x500fc4 | 1 | 2 |
| 6 | 0x500fc6 | 0x500fdd | 1 | 2 |
| 7 | 0x500fe3 | 0x501006 | 3 | 0 |
| 8 | 0x501260 | 0x501263 | 1 | 0 |
| 9 | 0x501009 | 0x50101c | 1 | 2 |
| 10 | 0x501022 | 0x50102a | 1 | 2 |
| 11 | 0x50124d | 0x50124d | 2 | 1 |
| 12 | 0x501250 | 0x50125d | 2 | 2 |
| 13 | 0x501260 | 0x501263 | 1 | 0 |
| 14 | 0x501030 | 0x501049 | 1 | 2 |
| 15 | 0x50104b | 0x50104b | 1 | 1 |
| 16 | 0x50104d | 0x50105c | 2 | 2 |
| 17 | 0x50105e | 0x50106b | 1 | 2 |
| 18 | 0x50106d | 0x50106d | 1 | 1 |
| 19 | 0x50106f | 0x50107e | 2 | 2 |
| 20 | 0x50108c | 0x501099 | 2 | 2 |
| 21 | 0x50109b | 0x50109b | 1 | 1 |
| 22 | 0x50109d | 0x5010ac | 2 | 2 |
| 23 | 0x5010ba | 0x5010c5 | 1 | 2 |
| 24 | 0x5010c7 | 0x5010c7 | 1 | 1 |
| 25 | 0x5010ae | 0x5010b8 | 1 | 1 |
| 26 | 0x501080 | 0x50108a | 1 | 1 |
| 27 | 0x5010cd | 0x5010d2 | 4 | 2 |
| 28 | 0x501115 | 0x501119 | 1 | 1 |
| 29 | 0x5010d4 | 0x5010e4 | 1 | 2 |
| 30 | 0x5010ff | 0x501113 | 1 | 1 |
| 31 | 0x5010e6 | 0x5010fd | 1 | 1 |
| 32 | 0x50111d | 0x501120 | 3 | 2 |
| 33 | 0x501122 | 0x501128 | 1 | 1 |
| 34 | 0x50112e | 0x501132 | 2 | 2 |
| 35 | 0x501134 | 0x501136 | 1 | 1 |
| 36 | 0x50113c | 0x501155 | 2 | 2 |
| 37 | 0x501170 | 0x501172 | 1 | 1 |
| 38 | 0x501157 | 0x501164 | 1 | 2 |
| 39 | 0x501166 | 0x50116e | 1 | 1 |
| 40 | 0x501178 | 0x5011bf | 3 | 2 |
| 41 | 0x5011c1 | 0x5011c5 | 1 | 1 |
| 42 | 0x5011cb | 0x5011e0 | 2 | 2 |
| 43 | 0x5011fb | 0x50120c | 1 | 2 |
| 44 | 0x5011e2 | 0x5011f3 | 1 | 2 |
| 45 | 0x5011f5 | 0x5011f9 | 2 | 1 |
| 46 | 0x501210 | 0x50124a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_4` | local | 8 |
| `fVar1` | local | 17 |
| `fVar2` | local | 4 |
| `fVar3` | local | 1 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `sVar5` | local | 8 |
| `sVar7` | local | 5 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5403f0, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00500f50["FUN_00500f50"]
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_00500f50
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00500f50 -->|"call"| FUN_0053fb70_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00500f50 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00500f50 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00500f50 -->|"call"| FUN_004f4d10_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_00500f50 -->|"call"| FUN_005403f0_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_00500f50 -->|"call"| FUN_00540080_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_00500f50 -->|"call"| FUN_00540080_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_00500f50 -->|"call"| FUN_005403f0_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_00500f50 -->|"call"| thunk_FUN_00401f7e_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_00500f50 -->|"call"| FUN_004f55c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x500f57` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x500f75` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x500fa7` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x500fed` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x5010e8` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x5010f2` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x5010ff` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x501108` | No | No |  |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x501241` | No | Yes | FUN_00401f7e |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x501253` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501b0d` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
