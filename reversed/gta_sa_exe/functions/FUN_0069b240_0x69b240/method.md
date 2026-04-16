# Function: `FUN_0069b240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b240` |
| **Signature** | `undefined FUN_0069b240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x69b240\n0x69b25f"]
    BB1["Block 1\n0x69b267\n0x69b267"]
    BB2["Block 2\n0x69b267\n0x69b267"]
    BB3["Block 3\n0x69b269\n0x69b26e"]
    BB4["Block 4\n0x69b273\n0x69b273"]
    BB5["Block 5\n0x69b273\n0x69b273"]
    BB6["Block 6\n0x69b275\n0x69b27d"]
    BB7["Block 7\n0x69b283\n0x69b2b1"]
    BB8["Block 8\n0x69b2b3\n0x69b2c0"]
    BB9["Block 9\n0x69b2c2\n0x69b2d7"]
    BB10["Block 10\n0x69b2e1\n0x69b317"]
    BB11["Block 11\n0x69b37b\n0x69b37b"]
    BB12["Block 12\n0x69b319\n0x69b31d"]
    BB13["Block 13\n0x69b321\n0x69b32d"]
    BB14["Block 14\n0x69b334\n0x69b334"]
    BB15["Block 15\n0x69b32f\n0x69b332"]
    BB16["Block 16\n0x69b337\n0x69b33a"]
    BB17["Block 17\n0x69b33c\n0x69b358"]
    BB18["Block 18\n0x69b35c\n0x69b373"]
    BB19["Block 19\n0x69b37d\n0x69b3c5"]
    BB20["Block 20\n0x69b3c7\n0x69b3ce"]
    BB21["Block 21\n0x69b3d0\n0x69b403"]
    BB22["Block 22\n0x69b405\n0x69b40f"]
    BB23["Block 23\n0x69b411\n0x69b415"]
    BB24["Block 24\n0x69b417\n0x69b44a"]
    BB25["Block 25\n0x69b44c\n0x69b45f"]
    BB26["Block 26\n0x69b461\n0x69b461"]
    BB27["Block 27\n0x69b469\n0x69b476"]
    BB28["Block 28\n0x69b478\n0x69b47a"]
    BB29["Block 29\n0x69b480\n0x69b482"]
    BB30["Block 30\n0x69b484\n0x69b48e"]
    BB31["Block 31\n0x69b490\n0x69b4f0"]
    BB32["Block 32\n0x69b4f2\n0x69b4fe"]
    BB33["Block 33\n0x69b504\n0x69b50a"]
    BB34["Block 34\n0x69b510\n0x69b518"]
    BB35["Block 35\n0x69b51d\n0x69b51d"]
    BB36["Block 36\n0x69b51d\n0x69b51d"]
    BB37["Block 37\n0x69b51f\n0x69b526"]
    BB38["Block 38\n0x69b52b\n0x69b52b"]
    BB39["Block 39\n0x69b52b\n0x69b52b"]
    BB40["Block 40\n0x69b52d\n0x69b533"]
    BB41["Block 41\n0x69b537\n0x69b56e"]
    BB42["Block 42\n0x69b570\n0x69b57d"]
    BB43["Block 43\n0x69b57f\n0x69b58a"]
    BB44["Block 44\n0x69b58f\n0x69b58f"]
    BB45["Block 45\n0x69b58f\n0x69b58f"]
    BB46["Block 46\n0x69b591\n0x69b591"]
    BB47["Block 47\n0x69b595\n0x69b599"]
    BB48["Block 48\n0x69b59f\n0x69b5a9"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB48
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB45
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b240 | 0x69b25f | 0 | 1 |
| 1 | 0x69b267 | 0x69b267 | 2 | 2 |
| 2 | 0x69b267 | 0x69b267 | 1 | 1 |
| 3 | 0x69b269 | 0x69b26e | 1 | 1 |
| 4 | 0x69b273 | 0x69b273 | 2 | 2 |
| 5 | 0x69b273 | 0x69b273 | 1 | 1 |
| 6 | 0x69b275 | 0x69b27d | 1 | 2 |
| 7 | 0x69b283 | 0x69b2b1 | 1 | 2 |
| 8 | 0x69b2b3 | 0x69b2c0 | 1 | 1 |
| 9 | 0x69b2c2 | 0x69b2d7 | 2 | 2 |
| 10 | 0x69b2e1 | 0x69b317 | 2 | 2 |
| 11 | 0x69b37b | 0x69b37b | 1 | 1 |
| 12 | 0x69b319 | 0x69b31d | 1 | 1 |
| 13 | 0x69b321 | 0x69b32d | 2 | 2 |
| 14 | 0x69b334 | 0x69b334 | 1 | 1 |
| 15 | 0x69b32f | 0x69b332 | 1 | 1 |
| 16 | 0x69b337 | 0x69b33a | 2 | 2 |
| 17 | 0x69b33c | 0x69b358 | 1 | 1 |
| 18 | 0x69b35c | 0x69b373 | 2 | 2 |
| 19 | 0x69b37d | 0x69b3c5 | 2 | 2 |
| 20 | 0x69b3c7 | 0x69b3ce | 1 | 1 |
| 21 | 0x69b3d0 | 0x69b403 | 2 | 2 |
| 22 | 0x69b405 | 0x69b40f | 2 | 2 |
| 23 | 0x69b411 | 0x69b415 | 1 | 1 |
| 24 | 0x69b417 | 0x69b44a | 2 | 2 |
| 25 | 0x69b44c | 0x69b45f | 2 | 2 |
| 26 | 0x69b461 | 0x69b461 | 1 | 1 |
| 27 | 0x69b469 | 0x69b476 | 2 | 2 |
| 28 | 0x69b478 | 0x69b47a | 1 | 1 |
| 29 | 0x69b480 | 0x69b482 | 2 | 2 |
| 30 | 0x69b484 | 0x69b48e | 1 | 1 |
| 31 | 0x69b490 | 0x69b4f0 | 2 | 2 |
| 32 | 0x69b4f2 | 0x69b4fe | 2 | 2 |
| 33 | 0x69b504 | 0x69b50a | 1 | 1 |
| 34 | 0x69b510 | 0x69b518 | 2 | 1 |
| 35 | 0x69b51d | 0x69b51d | 2 | 2 |
| 36 | 0x69b51d | 0x69b51d | 1 | 1 |
| 37 | 0x69b51f | 0x69b526 | 1 | 1 |
| 38 | 0x69b52b | 0x69b52b | 2 | 2 |
| 39 | 0x69b52b | 0x69b52b | 1 | 1 |
| 40 | 0x69b52d | 0x69b533 | 1 | 1 |
| 41 | 0x69b537 | 0x69b56e | 2 | 2 |
| 42 | 0x69b570 | 0x69b57d | 1 | 2 |
| 43 | 0x69b57f | 0x69b58a | 1 | 1 |
| 44 | 0x69b58f | 0x69b58f | 2 | 2 |
| 45 | 0x69b58f | 0x69b58f | 1 | 1 |
| 46 | 0x69b591 | 0x69b591 | 1 | 1 |
| 47 | 0x69b595 | 0x69b599 | 2 | 2 |
| 48 | 0x69b59f | 0x69b5a9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_148` | local | 6 |
| `fStack_14c` | local | 6 |
| `fStack_158` | local | 6 |
| `fStack_15c` | local | 6 |
| `fStack_160` | local | 6 |
| `fStack_164` | local | 8 |
| `fStack_168` | local | 9 |
| `fStack_16c` | local | 9 |
| `fStack_170` | local | 6 |
| `fStack_178` | local | 9 |
| `fStack_17c` | local | 9 |
| `fStack_180` | local | 8 |
| `fStack_184` | local | 11 |
| `fVar2` | local | 1 |
| `fVar3` | local | 12 |
| `iStack_13c` | local | 9 |
| `iStack_174` | local | 5 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 33 |
| `iVar9` | local | 5 |
| `param_1` | param | 4 |
| `pfVar5` | local | 18 |
| `pfVar7` | local | 3 |
| `puVar10` | local | 3 |
| `puVar8` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x69b1b0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069b240["FUN_0069b240"]
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_0069b240
    FUN_0069b1b0_callee["FUN_0069b1b0"]
    FUN_0069b240 -->|"call"| FUN_0069b1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fab60` | `—` | `0x5fab60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069b1b0` | `—` | `0x69b1b0` | `0x69b553` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fabd9` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
