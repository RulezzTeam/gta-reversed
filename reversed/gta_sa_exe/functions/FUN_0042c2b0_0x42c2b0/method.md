# Function: `FUN_0042c2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42c2b0` |
| **Signature** | `undefined FUN_0042c2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x42c2b0\n0x42c2e7"]
    BB1["Block 1\n0x42c2e9\n0x42c2ec"]
    BB2["Block 2\n0x42c2ee\n0x42c2f1"]
    BB3["Block 3\n0x42c2f3\n0x42c318"]
    BB4["Block 4\n0x42c457\n0x42c471"]
    BB5["Block 5\n0x42c31e\n0x42c32b"]
    BB6["Block 6\n0x42c331\n0x42c33c"]
    BB7["Block 7\n0x42c342\n0x42c351"]
    BB8["Block 8\n0x42c357\n0x42c3c3"]
    BB9["Block 9\n0x42c3c5\n0x42c3c9"]
    BB10["Block 10\n0x42c3cd\n0x42c3f9"]
    BB11["Block 11\n0x42c3fb\n0x42c40e"]
    BB12["Block 12\n0x42c410\n0x42c410"]
    BB13["Block 13\n0x42c412\n0x42c425"]
    BB14["Block 14\n0x42c427\n0x42c427"]
    BB15["Block 15\n0x42c429\n0x42c434"]
    BB16["Block 16\n0x42c436\n0x42c43a"]
    BB17["Block 17\n0x42c43e\n0x42c44f"]
    BB18["Block 18\n0x42c472\n0x42c4ab"]
    BB19["Block 19\n0x42c4ad\n0x42c4bf"]
    BB20["Block 20\n0x42c4d3\n0x42c4fc"]
    BB21["Block 21\n0x42c50b\n0x42c60f"]
    BB22["Block 22\n0x42c618\n0x42c618"]
    BB23["Block 23\n0x42c611\n0x42c616"]
    BB24["Block 24\n0x42c61d\n0x42c64b"]
    BB25["Block 25\n0x42c64d\n0x42c64d"]
    BB26["Block 26\n0x42c653\n0x42c657"]
    BB27["Block 27\n0x42c659\n0x42c659"]
    BB28["Block 28\n0x42c65f\n0x42c66c"]
    BB29["Block 29\n0x42c66e\n0x42c689"]
    BB30["Block 30\n0x42c69c\n0x42c69c"]
    BB31["Block 31\n0x42c68b\n0x42c69a"]
    BB32["Block 32\n0x42c459\n0x42c734"]
    BB33["Block 33\n0x42c4fe\n0x42c506"]
    BB34["Block 34\n0x42c4c1\n0x42c4d1"]
    BB35["Block 35\n0x42c451\n0x42c455"]
    BB36["Block 36\n0x42c457\n0x42c471"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB36
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB36
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB34
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42c2b0 | 0x42c2e7 | 0 | 2 |
| 1 | 0x42c2e9 | 0x42c2ec | 1 | 2 |
| 2 | 0x42c2ee | 0x42c2f1 | 1 | 2 |
| 3 | 0x42c2f3 | 0x42c318 | 2 | 2 |
| 4 | 0x42c457 | 0x42c471 | 1 | 0 |
| 5 | 0x42c31e | 0x42c32b | 3 | 2 |
| 6 | 0x42c331 | 0x42c33c | 1 | 2 |
| 7 | 0x42c342 | 0x42c351 | 1 | 2 |
| 8 | 0x42c357 | 0x42c3c3 | 1 | 2 |
| 9 | 0x42c3c5 | 0x42c3c9 | 1 | 1 |
| 10 | 0x42c3cd | 0x42c3f9 | 2 | 2 |
| 11 | 0x42c3fb | 0x42c40e | 1 | 2 |
| 12 | 0x42c410 | 0x42c410 | 1 | 1 |
| 13 | 0x42c412 | 0x42c425 | 2 | 2 |
| 14 | 0x42c427 | 0x42c427 | 1 | 1 |
| 15 | 0x42c429 | 0x42c434 | 2 | 2 |
| 16 | 0x42c436 | 0x42c43a | 1 | 1 |
| 17 | 0x42c43e | 0x42c44f | 3 | 2 |
| 18 | 0x42c472 | 0x42c4ab | 1 | 2 |
| 19 | 0x42c4ad | 0x42c4bf | 1 | 2 |
| 20 | 0x42c4d3 | 0x42c4fc | 2 | 2 |
| 21 | 0x42c50b | 0x42c60f | 1 | 2 |
| 22 | 0x42c618 | 0x42c618 | 1 | 1 |
| 23 | 0x42c611 | 0x42c616 | 1 | 1 |
| 24 | 0x42c61d | 0x42c64b | 2 | 2 |
| 25 | 0x42c64d | 0x42c64d | 1 | 1 |
| 26 | 0x42c653 | 0x42c657 | 2 | 2 |
| 27 | 0x42c659 | 0x42c659 | 1 | 1 |
| 28 | 0x42c65f | 0x42c66c | 2 | 2 |
| 29 | 0x42c66e | 0x42c689 | 2 | 2 |
| 30 | 0x42c69c | 0x42c69c | 1 | 1 |
| 31 | 0x42c68b | 0x42c69a | 1 | 1 |
| 32 | 0x42c459 | 0x42c734 | 2 | 0 |
| 33 | 0x42c4fe | 0x42c506 | 1 | 1 |
| 34 | 0x42c4c1 | 0x42c4d1 | 1 | 1 |
| 35 | 0x42c451 | 0x42c455 | 1 | 1 |
| 36 | 0x42c457 | 0x42c471 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_80` | local | 4 |
| `bVar4` | local | 1 |
| `cVar3` | local | 4 |
| `fStack_60` | local | 9 |
| `fStack_8c` | local | 32 |
| `fStack_98` | local | 46 |
| `fVar11` | local | 1 |
| `fVar12` | local | 6 |
| `fVar2` | local | 3 |
| `iVar6` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar10` | local | 4 |
| `piVar7` | local | 1 |
| `puStack_8` | local | 37 |
| `puVar1` | local | 1 |
| `puVar8` | local | 1 |
| `pvStack_c` | local | 38 |
| `uStack_4` | local | 40 |
| `uStack_72` | local | 3 |
| `uStack_88` | local | 2 |
| `uStack_90` | local | 31 |
| `uStack_94` | local | 31 |
| `uVar13` | local | 2 |
| `uVar5` | local | 1 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x421980, 8) |
| call_arg | callee: (ram, 0x421440, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x568b80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4217c0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0042c2b0["FUN_0042c2b0"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0042c2b0
    _rand_callee["_rand"]
    FUN_0042c2b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042c2b0 -->|"call"| FUN_00821b40_callee
    FUN_00421980_callee["FUN_00421980"]
    FUN_0042c2b0 -->|"call"| FUN_00421980_callee
    thunk_FUN_00401438_callee["thunk_FUN_00401438"]
    FUN_0042c2b0 -->|"call"| thunk_FUN_00401438_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0042c2b0 -->|"call"| FUN_00420a10_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042c2b0 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042c2b0 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_0042c2b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0042c2b0 --->|"indirect"| None_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_0042c2b0 -->|"call"| FUN_00534540_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_0042c2b0 -->|"call"| FUN_00420d40_callee
    None_callee[""]
    FUN_0042c2b0 --->|"indirect"| None_callee
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_0042c2b0 -->|"call"| FUN_00568b80_callee
    None_callee[""]
    FUN_0042c2b0 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042c2b0 -->|"call"| FUN_00821b40_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_0042c2b0 -->|"call"| FUN_0041ccb0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_0042c2b0 -->|"call"| FUN_0040fec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x42c2f3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42c311` | No | No |  |
| `FUN_00421980` | `—` | `0x421980` | `0x42c320` | No | No |  |
| `thunk_FUN_00401438` | `—` | `0x421440` | `0x42c345` | No | Yes | FUN_00401438 |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42c376` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42c3b9` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42c3ef` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42c455` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42c474` | Yes | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x42c4a0` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x42c4b8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42c4cf` | Yes | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x42c4ee` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42c504` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42c531` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x42c561` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x42c56f` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x42c580` | No | No |  |
| `FUN_004217c0` | `—` | `0x4217c0` | `0x42c5a4` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x42c5b3` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x42c5bf` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x42c5f6` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x42c5fc` | No | No |  |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x42c611` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x42c618` | No | Yes | FUN_00401c57 |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x42c620` | No | Yes | FUN_004011ef |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x42c670` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x42c695` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x42c6bc` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x42c6cc` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x42c702` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x42c72d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x431d34` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0042c2b0 | — | READ | Yes | Yes |
