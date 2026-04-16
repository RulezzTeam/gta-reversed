# Function: `FUN_006b5fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5fb0` |
| **Signature** | `undefined FUN_006b5fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5fb0\n0x6b5fef"]
    BB1["Block 1\n0x6b65e0\n0x6b65f7"]
    BB2["Block 2\n0x6b5ff5\n0x6b606c"]
    BB3["Block 3\n0x6b606e\n0x6b6074"]
    BB4["Block 4\n0x6b607c\n0x6b60a7"]
    BB5["Block 5\n0x6b60a9\n0x6b60bd"]
    BB6["Block 6\n0x6b60c1\n0x6b60c5"]
    BB7["Block 7\n0x6b60c7\n0x6b60d1"]
    BB8["Block 8\n0x6b60d5\n0x6b6152"]
    BB9["Block 9\n0x6b6154\n0x6b6163"]
    BB10["Block 10\n0x6b6165\n0x6b6176"]
    BB11["Block 11\n0x6b6178\n0x6b6189"]
    BB12["Block 12\n0x6b618b\n0x6b619c"]
    BB13["Block 13\n0x6b619e\n0x6b61af"]
    BB14["Block 14\n0x6b61d0\n0x6b61f8"]
    BB15["Block 15\n0x6b61fa\n0x6b61fa"]
    BB16["Block 16\n0x6b6201\n0x6b620b"]
    BB17["Block 17\n0x6b63e6\n0x6b63e6"]
    BB18["Block 18\n0x6b6211\n0x6b6221"]
    BB19["Block 19\n0x6b6223\n0x6b622a"]
    BB20["Block 20\n0x6b6230\n0x6b623d"]
    BB21["Block 21\n0x6b623f\n0x6b624c"]
    BB22["Block 22\n0x6b6251\n0x6b6262"]
    BB23["Block 23\n0x6b6268\n0x6b6279"]
    BB24["Block 24\n0x6b627f\n0x6b6290"]
    BB25["Block 25\n0x6b6296\n0x6b62a7"]
    BB26["Block 26\n0x6b631d\n0x6b632a"]
    BB27["Block 27\n0x6b6330\n0x6b637f"]
    BB28["Block 28\n0x6b639d\n0x6b639d"]
    BB29["Block 29\n0x6b6381\n0x6b639b"]
    BB30["Block 30\n0x6b63a5\n0x6b63e4"]
    BB31["Block 31\n0x6b62a9\n0x6b6318"]
    BB32["Block 32\n0x6b63ed\n0x6b63f5"]
    BB33["Block 33\n0x6b63fb\n0x6b63fb"]
    BB34["Block 34\n0x6b6401\n0x6b6405"]
    BB35["Block 35\n0x6b640b\n0x6b641b"]
    BB36["Block 36\n0x6b641d\n0x6b6426"]
    BB37["Block 37\n0x6b642b\n0x6b6434"]
    BB38["Block 38\n0x6b6436\n0x6b643d"]
    BB39["Block 39\n0x6b6443\n0x6b6454"]
    BB40["Block 40\n0x6b645a\n0x6b646b"]
    BB41["Block 41\n0x6b6471\n0x6b6482"]
    BB42["Block 42\n0x6b6488\n0x6b6499"]
    BB43["Block 43\n0x6b650c\n0x6b6515"]
    BB44["Block 44\n0x6b651b\n0x6b656d"]
    BB45["Block 45\n0x6b6587\n0x6b6587"]
    BB46["Block 46\n0x6b656f\n0x6b6585"]
    BB47["Block 47\n0x6b658f\n0x6b65c6"]
    BB48["Block 48\n0x6b649b\n0x6b6507"]
    BB49["Block 49\n0x6b65cb\n0x6b65d8"]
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
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB49
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB34
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b5fb0 | 0x6b5fef | 0 | 2 |
| 1 | 0x6b65e0 | 0x6b65f7 | 1 | 1 |
| 2 | 0x6b5ff5 | 0x6b606c | 1 | 2 |
| 3 | 0x6b606e | 0x6b6074 | 1 | 1 |
| 4 | 0x6b607c | 0x6b60a7 | 2 | 2 |
| 5 | 0x6b60a9 | 0x6b60bd | 1 | 1 |
| 6 | 0x6b60c1 | 0x6b60c5 | 2 | 2 |
| 7 | 0x6b60c7 | 0x6b60d1 | 1 | 1 |
| 8 | 0x6b60d5 | 0x6b6152 | 2 | 2 |
| 9 | 0x6b6154 | 0x6b6163 | 1 | 2 |
| 10 | 0x6b6165 | 0x6b6176 | 1 | 2 |
| 11 | 0x6b6178 | 0x6b6189 | 1 | 2 |
| 12 | 0x6b618b | 0x6b619c | 1 | 2 |
| 13 | 0x6b619e | 0x6b61af | 1 | 2 |
| 14 | 0x6b61d0 | 0x6b61f8 | 5 | 2 |
| 15 | 0x6b61fa | 0x6b61fa | 1 | 1 |
| 16 | 0x6b6201 | 0x6b620b | 2 | 2 |
| 17 | 0x6b63e6 | 0x6b63e6 | 1 | 1 |
| 18 | 0x6b6211 | 0x6b6221 | 1 | 2 |
| 19 | 0x6b6223 | 0x6b622a | 1 | 2 |
| 20 | 0x6b6230 | 0x6b623d | 2 | 2 |
| 21 | 0x6b623f | 0x6b624c | 1 | 1 |
| 22 | 0x6b6251 | 0x6b6262 | 2 | 2 |
| 23 | 0x6b6268 | 0x6b6279 | 1 | 2 |
| 24 | 0x6b627f | 0x6b6290 | 1 | 2 |
| 25 | 0x6b6296 | 0x6b62a7 | 1 | 2 |
| 26 | 0x6b631d | 0x6b632a | 4 | 2 |
| 27 | 0x6b6330 | 0x6b637f | 1 | 2 |
| 28 | 0x6b639d | 0x6b639d | 1 | 1 |
| 29 | 0x6b6381 | 0x6b639b | 1 | 1 |
| 30 | 0x6b63a5 | 0x6b63e4 | 2 | 1 |
| 31 | 0x6b62a9 | 0x6b6318 | 1 | 1 |
| 32 | 0x6b63ed | 0x6b63f5 | 5 | 2 |
| 33 | 0x6b63fb | 0x6b63fb | 1 | 1 |
| 34 | 0x6b6401 | 0x6b6405 | 2 | 2 |
| 35 | 0x6b640b | 0x6b641b | 1 | 2 |
| 36 | 0x6b641d | 0x6b6426 | 1 | 1 |
| 37 | 0x6b642b | 0x6b6434 | 2 | 2 |
| 38 | 0x6b6436 | 0x6b643d | 1 | 2 |
| 39 | 0x6b6443 | 0x6b6454 | 2 | 2 |
| 40 | 0x6b645a | 0x6b646b | 1 | 2 |
| 41 | 0x6b6471 | 0x6b6482 | 1 | 2 |
| 42 | 0x6b6488 | 0x6b6499 | 1 | 2 |
| 43 | 0x6b650c | 0x6b6515 | 4 | 2 |
| 44 | 0x6b651b | 0x6b656d | 1 | 2 |
| 45 | 0x6b6587 | 0x6b6587 | 1 | 1 |
| 46 | 0x6b656f | 0x6b6585 | 1 | 1 |
| 47 | 0x6b658f | 0x6b65c6 | 2 | 1 |
| 48 | 0x6b649b | 0x6b6507 | 1 | 1 |
| 49 | 0x6b65cb | 0x6b65d8 | 5 | 2 |
| 50 | 0x6b61b1 | 0x6b61cb | 2 | 1 |
| 51 | 0x6b65fa | 0x6b6612 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 9 |
| `fStack_b0` | local | 4 |
| `fStack_c0` | local | 5 |
| `fVar2` | local | 4 |
| `fVar6` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 3 |
| `puStack_8` | local | 40 |
| `puVar1` | local | 2 |
| `pvStack_c` | local | 41 |
| `uStack_4` | local | 52 |
| `uStack_4a` | local | 42 |
| `uStack_a4` | local | 3 |
| `uStack_a8` | local | 3 |
| `uStack_ac` | local | 3 |
| `uStack_b4` | local | 3 |
| `uStack_b8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c3ef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x60a8d0, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b5fb0["FUN_006b5fb0"]
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006b5fb0
    FUN_006c3ef0_callee["FUN_006c3ef0"]
    FUN_006b5fb0 -->|"call"| FUN_006c3ef0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006b5fb0 -->|"call"| FUN_005429f0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006b5fb0 -->|"call"| FUN_00542a50_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006b5fb0 -->|"call"| FUN_00822130_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b5fb0 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b5fb0 -->|"call"| FUN_005df8f0_callee
    FUN_0060a8d0_callee["FUN_0060a8d0"]
    FUN_006b5fb0 -->|"call"| FUN_0060a8d0_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_006b5fb0 -->|"call"| FUN_004afcf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006b5fb0 -->|"call"| FUN_004ab420_callee
    FUN_004afe70_callee["FUN_004afe70"]
    FUN_006b5fb0 -->|"call"| FUN_004afe70_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b5fb0 -->|"call"| FUN_005df8f0_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_006b5fb0 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_006b5fb0 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_006b5fb0 -->|"call"| FUN_004b35a0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_006b5fb0 -->|"call"| FUN_004b5ac0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006b5fb0 -->|"call"| FUN_004ab420_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_006b5fb0 -->|"call"| FUN_004ad960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` | `0x6b5fe8` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6b601d` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b6056` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6b610e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b621a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b6236` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x6b624c` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b62cc` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b62f1` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b6313` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b6323` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6b6341` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6b6360` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6b6378` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6b6396` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b63ba` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6b63cb` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6b63df` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b6414` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x6b6426` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b642d` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b64c6` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b64eb` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b6502` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b650e` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6b652d` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6b6552` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6b6566` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6b6580` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b65a1` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6b65b2` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6b65c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b9dea` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
