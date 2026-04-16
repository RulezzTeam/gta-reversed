# Function: `FUN_007eb260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eb260` |
| **Signature** | `undefined FUN_007eb260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb260\n0x7eb28a"]
    BB1["Block 1\n0x7eb295\n0x7eb29a"]
    BB2["Block 2\n0x7eb28c\n0x7eb293"]
    BB3["Block 3\n0x7eb29e\n0x7eb2b8"]
    BB4["Block 4\n0x7eb2bf\n0x7eb2bf"]
    BB5["Block 5\n0x7eb2c1\n0x7eb2de"]
    BB6["Block 6\n0x7eb2e0\n0x7eb2f4"]
    BB7["Block 7\n0x7eb2f6\n0x7eb306"]
    BB8["Block 8\n0x7eb36d\n0x7eb389"]
    BB9["Block 9\n0x7eb389\n0x7eb389"]
    BB10["Block 10\n0x7eb38b\n0x7eb3a8"]
    BB11["Block 11\n0x7eb3aa\n0x7eb3b2"]
    BB12["Block 12\n0x7eb3b4\n0x7eb3cb"]
    BB13["Block 13\n0x7eb3e6\n0x7eb3eb"]
    BB14["Block 14\n0x7eb3eb\n0x7eb3eb"]
    BB15["Block 15\n0x7eb3ed\n0x7eb409"]
    BB16["Block 16\n0x7eb40b\n0x7eb43e"]
    BB17["Block 17\n0x7eb45f\n0x7eb474"]
    BB18["Block 18\n0x7eb476\n0x7eb478"]
    BB19["Block 19\n0x7eb47c\n0x7eb483"]
    BB20["Block 20\n0x7eb485\n0x7eb489"]
    BB21["Block 21\n0x7eb440\n0x7eb45d"]
    BB22["Block 22\n0x7eb48c\n0x7eb49b"]
    BB23["Block 23\n0x7eb3cd\n0x7eb3d0"]
    BB24["Block 24\n0x7eb4aa\n0x7eb4b1"]
    BB25["Block 25\n0x7eb3d6\n0x7eb3e4"]
    BB26["Block 26\n0x7eb308\n0x7eb30b"]
    BB27["Block 27\n0x7eb311\n0x7eb329"]
    BB28["Block 28\n0x7eb501\n0x7eb504"]
    BB29["Block 29\n0x7eb506\n0x7eb516"]
    BB30["Block 30\n0x7eb518\n0x7eb518"]
    BB31["Block 31\n0x7eb51a\n0x7eb557"]
    BB32["Block 32\n0x7eb558\n0x7eb558"]
    BB33["Block 33\n0x7eb55f\n0x7eb56f"]
    BB34["Block 34\n0x7eb571\n0x7eb571"]
    BB35["Block 35\n0x7eb573\n0x7eb5b0"]
    BB36["Block 36\n0x7eb32b\n0x7eb347"]
    BB37["Block 37\n0x7eb34b\n0x7eb359"]
    BB38["Block 38\n0x7eb35f\n0x7eb362"]
    BB39["Block 39\n0x7eb4b6\n0x7eb4c2"]
    BB40["Block 40\n0x7eb4c4\n0x7eb4c4"]
    BB41["Block 41\n0x7eb4c6\n0x7eb500"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB26
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"fallthrough"| BB12
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB7
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB4
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eb260 | 0x7eb28a | 0 | 2 |
| 1 | 0x7eb295 | 0x7eb29a | 1 | 1 |
| 2 | 0x7eb28c | 0x7eb293 | 1 | 1 |
| 3 | 0x7eb29e | 0x7eb2b8 | 2 | 1 |
| 4 | 0x7eb2bf | 0x7eb2bf | 3 | 2 |
| 5 | 0x7eb2c1 | 0x7eb2de | 1 | 1 |
| 6 | 0x7eb2e0 | 0x7eb2f4 | 1 | 2 |
| 7 | 0x7eb2f6 | 0x7eb306 | 2 | 2 |
| 8 | 0x7eb36d | 0x7eb389 | 1 | 1 |
| 9 | 0x7eb389 | 0x7eb389 | 2 | 2 |
| 10 | 0x7eb38b | 0x7eb3a8 | 1 | 1 |
| 11 | 0x7eb3aa | 0x7eb3b2 | 1 | 1 |
| 12 | 0x7eb3b4 | 0x7eb3cb | 2 | 2 |
| 13 | 0x7eb3e6 | 0x7eb3eb | 1 | 1 |
| 14 | 0x7eb3eb | 0x7eb3eb | 2 | 2 |
| 15 | 0x7eb3ed | 0x7eb409 | 1 | 1 |
| 16 | 0x7eb40b | 0x7eb43e | 1 | 2 |
| 17 | 0x7eb45f | 0x7eb474 | 1 | 2 |
| 18 | 0x7eb476 | 0x7eb478 | 1 | 1 |
| 19 | 0x7eb47c | 0x7eb483 | 2 | 2 |
| 20 | 0x7eb485 | 0x7eb489 | 1 | 1 |
| 21 | 0x7eb440 | 0x7eb45d | 1 | 1 |
| 22 | 0x7eb48c | 0x7eb49b | 4 | 2 |
| 23 | 0x7eb3cd | 0x7eb3d0 | 1 | 2 |
| 24 | 0x7eb4aa | 0x7eb4b1 | 1 | 1 |
| 25 | 0x7eb3d6 | 0x7eb3e4 | 1 | 1 |
| 26 | 0x7eb308 | 0x7eb30b | 1 | 2 |
| 27 | 0x7eb311 | 0x7eb329 | 1 | 2 |
| 28 | 0x7eb501 | 0x7eb504 | 1 | 2 |
| 29 | 0x7eb506 | 0x7eb516 | 1 | 2 |
| 30 | 0x7eb518 | 0x7eb518 | 1 | 1 |
| 31 | 0x7eb51a | 0x7eb557 | 2 | 0 |
| 32 | 0x7eb558 | 0x7eb558 | 1 | 1 |
| 33 | 0x7eb55f | 0x7eb56f | 2 | 2 |
| 34 | 0x7eb571 | 0x7eb571 | 1 | 1 |
| 35 | 0x7eb573 | 0x7eb5b0 | 2 | 0 |
| 36 | 0x7eb32b | 0x7eb347 | 2 | 1 |
| 37 | 0x7eb34b | 0x7eb359 | 2 | 2 |
| 38 | 0x7eb35f | 0x7eb362 | 1 | 2 |
| 39 | 0x7eb4b6 | 0x7eb4c2 | 2 | 2 |
| 40 | 0x7eb4c4 | 0x7eb4c4 | 1 | 1 |
| 41 | 0x7eb4c6 | 0x7eb500 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar9` | local | 7 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pbVar10` | local | 3 |
| `pbVar8` | local | 9 |
| `puStack_10` | local | 9 |
| `puStack_c` | local | 7 |
| `puVar11` | local | 1 |
| `puVar12` | local | 7 |
| `uStack_14` | local | 9 |
| `uVar13` | local | 4 |
| `uVar2` | local | 1 |
| `uVar3` | local | 17 |
| `uVar5` | local | 10 |
| `uVar6` | local | 17 |
| `uVar7` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_6 | int * |
| parameter | param_5 | int |
| parameter | param_4 | byte * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xfffffffffffffff0, 4) |
| global_write | addr: (stack, 0xfffffffffffffff0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eb260["FUN_007eb260"]
    FUN_007ea2e0_caller["FUN_007ea2e0"]
    FUN_007ea2e0_caller --> FUN_007eb260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ea2e0` | `—` | `0x7ea2e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ea38a` | FUN_007ea2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
