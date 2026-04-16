# Function: `FUN_007b6118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b6118` |
| **Signature** | `undefined FUN_007b6118(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x7b6118\n0x7b614d"]
    BB1["Block 1\n0x7b614f\n0x7b6152"]
    BB2["Block 2\n0x7b6155\n0x7b615e"]
    BB3["Block 3\n0x7b63ae\n0x7b63b0"]
    BB4["Block 4\n0x7b63b6\n0x7b63c9"]
    BB5["Block 5\n0x7b63ce\n0x7b640c"]
    BB6["Block 6\n0x7b640e\n0x7b6427"]
    BB7["Block 7\n0x7b642f\n0x7b642f"]
    BB8["Block 8\n0x7b642f\n0x7b642f"]
    BB9["Block 9\n0x7b6431\n0x7b6437"]
    BB10["Block 10\n0x7b6437\n0x7b6437"]
    BB11["Block 11\n0x7b643d\n0x7b64cc"]
    BB12["Block 12\n0x7b64d2\n0x7b64ea"]
    BB13["Block 13\n0x7b64f1\n0x7b6557"]
    BB14["Block 14\n0x7b655c\n0x7b6565"]
    BB15["Block 15\n0x7b656e\n0x7b6578"]
    BB16["Block 16\n0x7b65e4\n0x7b65f4"]
    BB17["Block 17\n0x7b65f6\n0x7b6603"]
    BB18["Block 18\n0x7b6605\n0x7b6626"]
    BB19["Block 19\n0x7b662b\n0x7b6639"]
    BB20["Block 20\n0x7b663c\n0x7b663c"]
    BB21["Block 21\n0x7b663c\n0x7b663c"]
    BB22["Block 22\n0x7b663e\n0x7b6640"]
    BB23["Block 23\n0x7b6643\n0x7b6643"]
    BB24["Block 24\n0x7b6643\n0x7b6643"]
    BB25["Block 25\n0x7b657a\n0x7b6588"]
    BB26["Block 26\n0x7b658b\n0x7b658b"]
    BB27["Block 27\n0x7b658b\n0x7b658b"]
    BB28["Block 28\n0x7b658d\n0x7b6595"]
    BB29["Block 29\n0x7b6597\n0x7b6597"]
    BB30["Block 30\n0x7b6597\n0x7b6597"]
    BB31["Block 31\n0x7b6599\n0x7b65a7"]
    BB32["Block 32\n0x7b65ad\n0x7b65ba"]
    BB33["Block 33\n0x7b65bc\n0x7b65dd"]
    BB34["Block 34\n0x7b6645\n0x7b6661"]
    BB35["Block 35\n0x7b6164\n0x7b6166"]
    BB36["Block 36\n0x7b616c\n0x7b6182"]
    BB37["Block 37\n0x7b618a\n0x7b6223"]
    BB38["Block 38\n0x7b6223\n0x7b6223"]
    BB39["Block 39\n0x7b6229\n0x7b62ff"]
    BB40["Block 40\n0x7b630b\n0x7b631d"]
    BB41["Block 41\n0x7b6353\n0x7b6376"]
    BB42["Block 42\n0x7b6379\n0x7b6379"]
    BB43["Block 43\n0x7b6379\n0x7b6379"]
    BB44["Block 44\n0x7b637b\n0x7b637d"]
    BB45["Block 45\n0x7b6380\n0x7b6380"]
    BB46["Block 46\n0x7b6380\n0x7b6380"]
    BB47["Block 47\n0x7b631f\n0x7b6325"]
    BB48["Block 48\n0x7b6328\n0x7b6328"]
    BB49["Block 49\n0x7b6328\n0x7b6328"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB10
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch true"| BB5
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB38
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b6118 | 0x7b614d | 0 | 2 |
| 1 | 0x7b614f | 0x7b6152 | 1 | 1 |
| 2 | 0x7b6155 | 0x7b615e | 2 | 2 |
| 3 | 0x7b63ae | 0x7b63b0 | 1 | 2 |
| 4 | 0x7b63b6 | 0x7b63c9 | 1 | 1 |
| 5 | 0x7b63ce | 0x7b640c | 2 | 2 |
| 6 | 0x7b640e | 0x7b6427 | 1 | 1 |
| 7 | 0x7b642f | 0x7b642f | 2 | 2 |
| 8 | 0x7b642f | 0x7b642f | 1 | 1 |
| 9 | 0x7b6431 | 0x7b6437 | 2 | 1 |
| 10 | 0x7b6437 | 0x7b6437 | 2 | 2 |
| 11 | 0x7b643d | 0x7b64cc | 1 | 2 |
| 12 | 0x7b64d2 | 0x7b64ea | 1 | 1 |
| 13 | 0x7b64f1 | 0x7b6557 | 2 | 2 |
| 14 | 0x7b655c | 0x7b6565 | 2 | 1 |
| 15 | 0x7b656e | 0x7b6578 | 1 | 2 |
| 16 | 0x7b65e4 | 0x7b65f4 | 1 | 2 |
| 17 | 0x7b65f6 | 0x7b6603 | 1 | 1 |
| 18 | 0x7b6605 | 0x7b6626 | 2 | 2 |
| 19 | 0x7b662b | 0x7b6639 | 2 | 1 |
| 20 | 0x7b663c | 0x7b663c | 2 | 2 |
| 21 | 0x7b663c | 0x7b663c | 1 | 1 |
| 22 | 0x7b663e | 0x7b6640 | 1 | 1 |
| 23 | 0x7b6643 | 0x7b6643 | 2 | 2 |
| 24 | 0x7b6643 | 0x7b6643 | 1 | 1 |
| 25 | 0x7b657a | 0x7b6588 | 1 | 1 |
| 26 | 0x7b658b | 0x7b658b | 2 | 2 |
| 27 | 0x7b658b | 0x7b658b | 1 | 1 |
| 28 | 0x7b658d | 0x7b6595 | 1 | 1 |
| 29 | 0x7b6597 | 0x7b6597 | 2 | 2 |
| 30 | 0x7b6597 | 0x7b6597 | 1 | 1 |
| 31 | 0x7b6599 | 0x7b65a7 | 1 | 2 |
| 32 | 0x7b65ad | 0x7b65ba | 1 | 1 |
| 33 | 0x7b65bc | 0x7b65dd | 2 | 2 |
| 34 | 0x7b6645 | 0x7b6661 | 3 | 2 |
| 35 | 0x7b6164 | 0x7b6166 | 1 | 2 |
| 36 | 0x7b616c | 0x7b6182 | 1 | 1 |
| 37 | 0x7b618a | 0x7b6223 | 2 | 1 |
| 38 | 0x7b6223 | 0x7b6223 | 2 | 2 |
| 39 | 0x7b6229 | 0x7b62ff | 1 | 1 |
| 40 | 0x7b630b | 0x7b631d | 1 | 2 |
| 41 | 0x7b6353 | 0x7b6376 | 1 | 1 |
| 42 | 0x7b6379 | 0x7b6379 | 2 | 2 |
| 43 | 0x7b6379 | 0x7b6379 | 1 | 1 |
| 44 | 0x7b637b | 0x7b637d | 1 | 1 |
| 45 | 0x7b6380 | 0x7b6380 | 2 | 2 |
| 46 | 0x7b6380 | 0x7b6380 | 1 | 1 |
| 47 | 0x7b631f | 0x7b6325 | 1 | 1 |
| 48 | 0x7b6328 | 0x7b6328 | 2 | 2 |
| 49 | 0x7b6328 | 0x7b6328 | 1 | 1 |
| 50 | 0x7b632a | 0x7b632f | 1 | 1 |
| 51 | 0x7b6332 | 0x7b6332 | 2 | 2 |
| 52 | 0x7b6332 | 0x7b6332 | 1 | 1 |
| 53 | 0x7b6334 | 0x7b6351 | 1 | 1 |
| 54 | 0x7b6382 | 0x7b63a3 | 2 | 2 |
| 55 | 0x7b6667 | 0x7b666d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_420` | local | 1 |
| `auVar25` | local | 1 |
| `auVar26` | local | 1 |
| `auVar27` | local | 6 |
| `auVar6` | local | 1 |
| `fStack_468` | local | 1 |
| `fStack_46c` | local | 1 |
| `fStack_470` | local | 1 |
| `fVar16` | local | 7 |
| `fVar17` | local | 2 |
| `fVar18` | local | 6 |
| `fVar19` | local | 5 |
| `fVar2` | local | 2 |
| `fVar20` | local | 2 |
| `fVar21` | local | 5 |
| `fVar22` | local | 2 |
| `fVar23` | local | 4 |
| `fVar24` | local | 3 |
| `fVar28` | local | 2 |
| `fVar29` | local | 5 |
| `fVar3` | local | 2 |
| `fVar30` | local | 4 |
| `fVar31` | local | 5 |
| `fVar32` | local | 4 |
| `fVar33` | local | 5 |
| `fVar4` | local | 2 |
| `iStack_4a4` | local | 6 |
| `iVar7` | local | 4 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 9 |
| `param_12` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 5 |
| `param_4` | param | 5 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pauVar8` | local | 7 |
| `pfStack_4b0` | local | 6 |
| `pfVar10` | local | 10 |
| `pfVar14` | local | 4 |
| `piVar1` | local | 2 |
| `piVar9` | local | 6 |
| `puStack_4a8` | local | 5 |
| `puStack_4ac` | local | 5 |
| `puVar13` | local | 24 |
| `puVar15` | local | 24 |
| `puVar5` | local | 4 |
| `uVar11` | local | 36 |
| `uVar12` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | int |
| parameter | param_9 | uint |
| parameter | param_8 | int * |
| parameter | param_7 | int * |
| parameter | param_12 | int |
| parameter | param_11 | float * |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | undefined8 * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa3, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000e18, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xfffffffffffffb50, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000e20, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xfffffffffffffb50, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000de8, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000e00, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (const, 0xa3, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000950, 4) |
| global_write | addr: (unique, 0x10000954, 4) |
| global_write | addr: (unique, 0x10000958, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000d88, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xfffffffffffffb50, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000d9c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b6118["FUN_007b6118"]
    None_callee[""]
    FUN_007b6118 -->|"call"| None_callee
    None_callee[""]
    FUN_007b6118 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x7b628d` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x7b649e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac552` | FUN_007ac441 | — | DATA | No | Yes |
| `0x7ac6f3` | FUN_007ac5e2 | — | DATA | No | Yes |
