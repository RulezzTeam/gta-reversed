# Function: `FUN_00585040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585040` |
| **Signature** | `undefined FUN_00585040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x585040\n0x5850aa"]
    BB1["Block 1\n0x5850ac\n0x5850b9"]
    BB2["Block 2\n0x5850bb\n0x5850c9"]
    BB3["Block 3\n0x5850cb\n0x5850d9"]
    BB4["Block 4\n0x5850df\n0x5850df"]
    BB5["Block 5\n0x5850db\n0x5850dd"]
    BB6["Block 6\n0x5850e1\n0x5850f3"]
    BB7["Block 7\n0x5850f5\n0x585103"]
    BB8["Block 8\n0x585105\n0x585113"]
    BB9["Block 9\n0x585115\n0x585123"]
    BB10["Block 10\n0x585129\n0x585129"]
    BB11["Block 11\n0x585125\n0x585127"]
    BB12["Block 12\n0x58512b\n0x58513d"]
    BB13["Block 13\n0x58513f\n0x58514d"]
    BB14["Block 14\n0x58514f\n0x58515d"]
    BB15["Block 15\n0x58515f\n0x58516d"]
    BB16["Block 16\n0x585173\n0x585173"]
    BB17["Block 17\n0x58516f\n0x585171"]
    BB18["Block 18\n0x585175\n0x585187"]
    BB19["Block 19\n0x585189\n0x585197"]
    BB20["Block 20\n0x585199\n0x5851a7"]
    BB21["Block 21\n0x5851a9\n0x5851b7"]
    BB22["Block 22\n0x5851bd\n0x5851bd"]
    BB23["Block 23\n0x5851b9\n0x5851bb"]
    BB24["Block 24\n0x5851bf\n0x5851d6"]
    BB25["Block 25\n0x5851e0\n0x5851ed"]
    BB26["Block 26\n0x585209\n0x58522d"]
    BB27["Block 27\n0x58522f\n0x585238"]
    BB28["Block 28\n0x58523c\n0x585263"]
    BB29["Block 29\n0x585269\n0x58526c"]
    BB30["Block 30\n0x585272\n0x585276"]
    BB31["Block 31\n0x585278\n0x585283"]
    BB32["Block 32\n0x585285\n0x58528b"]
    BB33["Block 33\n0x585294\n0x58529b"]
    BB34["Block 34\n0x58528d\n0x585292"]
    BB35["Block 35\n0x58529c\n0x5852a8"]
    BB36["Block 36\n0x5852b1\n0x5852b1"]
    BB37["Block 37\n0x5852aa\n0x5852ad"]
    BB38["Block 38\n0x5852b5\n0x5852c8"]
    BB39["Block 39\n0x5852c8\n0x5852c8"]
    BB40["Block 40\n0x5852d0\n0x5852f5"]
    BB41["Block 41\n0x5852f7\n0x585303"]
    BB42["Block 42\n0x585307\n0x585307"]
    BB43["Block 43\n0x5851ef\n0x585204"]
    BB44["Block 44\n0x585317\n0x585325"]
    BB45["Block 45\n0x58532b\n0x58532d"]
    BB46["Block 46\n0x585333\n0x58536d"]
    BB47["Block 47\n0x58536f\n0x58538f"]
    BB48["Block 48\n0x585391\n0x5853c0"]
    BB49["Block 49\n0x5853c1\n0x5853c9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB32
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB39
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB25
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585040 | 0x5850aa | 0 | 2 |
| 1 | 0x5850ac | 0x5850b9 | 1 | 2 |
| 2 | 0x5850bb | 0x5850c9 | 1 | 2 |
| 3 | 0x5850cb | 0x5850d9 | 1 | 2 |
| 4 | 0x5850df | 0x5850df | 4 | 1 |
| 5 | 0x5850db | 0x5850dd | 1 | 1 |
| 6 | 0x5850e1 | 0x5850f3 | 2 | 2 |
| 7 | 0x5850f5 | 0x585103 | 1 | 2 |
| 8 | 0x585105 | 0x585113 | 1 | 2 |
| 9 | 0x585115 | 0x585123 | 1 | 2 |
| 10 | 0x585129 | 0x585129 | 4 | 1 |
| 11 | 0x585125 | 0x585127 | 1 | 1 |
| 12 | 0x58512b | 0x58513d | 2 | 2 |
| 13 | 0x58513f | 0x58514d | 1 | 2 |
| 14 | 0x58514f | 0x58515d | 1 | 2 |
| 15 | 0x58515f | 0x58516d | 1 | 2 |
| 16 | 0x585173 | 0x585173 | 4 | 1 |
| 17 | 0x58516f | 0x585171 | 1 | 1 |
| 18 | 0x585175 | 0x585187 | 2 | 2 |
| 19 | 0x585189 | 0x585197 | 1 | 2 |
| 20 | 0x585199 | 0x5851a7 | 1 | 2 |
| 21 | 0x5851a9 | 0x5851b7 | 1 | 2 |
| 22 | 0x5851bd | 0x5851bd | 4 | 1 |
| 23 | 0x5851b9 | 0x5851bb | 1 | 1 |
| 24 | 0x5851bf | 0x5851d6 | 2 | 1 |
| 25 | 0x5851e0 | 0x5851ed | 2 | 2 |
| 26 | 0x585209 | 0x58522d | 1 | 2 |
| 27 | 0x58522f | 0x585238 | 1 | 1 |
| 28 | 0x58523c | 0x585263 | 2 | 2 |
| 29 | 0x585269 | 0x58526c | 1 | 2 |
| 30 | 0x585272 | 0x585276 | 1 | 2 |
| 31 | 0x585278 | 0x585283 | 1 | 2 |
| 32 | 0x585285 | 0x58528b | 2 | 2 |
| 33 | 0x585294 | 0x58529b | 1 | 1 |
| 34 | 0x58528d | 0x585292 | 1 | 1 |
| 35 | 0x58529c | 0x5852a8 | 2 | 2 |
| 36 | 0x5852b1 | 0x5852b1 | 1 | 1 |
| 37 | 0x5852aa | 0x5852ad | 1 | 2 |
| 38 | 0x5852b5 | 0x5852c8 | 4 | 1 |
| 39 | 0x5852c8 | 0x5852c8 | 2 | 2 |
| 40 | 0x5852d0 | 0x5852f5 | 1 | 1 |
| 41 | 0x5852f7 | 0x585303 | 1 | 1 |
| 42 | 0x585307 | 0x585307 | 2 | 1 |
| 43 | 0x5851ef | 0x585204 | 1 | 1 |
| 44 | 0x585317 | 0x585325 | 3 | 2 |
| 45 | 0x58532b | 0x58532d | 1 | 2 |
| 46 | 0x585333 | 0x58536d | 1 | 2 |
| 47 | 0x58536f | 0x58538f | 1 | 2 |
| 48 | 0x585391 | 0x5853c0 | 1 | 0 |
| 49 | 0x5853c1 | 0x5853c9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_28` | local | 9 |
| `auStack_40` | local | 7 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_30` | local | 9 |
| `iVar8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfStack_44` | local | 12 |
| `pfVar10` | local | 3 |
| `pfVar9` | local | 3 |
| `puStack_2c` | local | 10 |
| `puVar5` | local | 3 |
| `uStack_34` | local | 9 |
| `uStack_38` | local | 11 |
| `uStack_48` | local | 13 |
| `uStack_49` | local | 12 |
| `uStack_4a` | local | 12 |
| `uStack_4b` | local | 12 |
| `uStack_4c` | local | 12 |
| `uStack_50` | local | 15 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar6` | local | 5 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x584e00, 8) |
| call_arg | callee: (ram, 0x584e00, 8) |
| call_arg | callee: (ram, 0x584e00, 8) |
| global_write | addr: (unique, 0x100003dd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00585040["FUN_00585040"]
    FUN_005853d0_caller["FUN_005853d0"]
    FUN_005853d0_caller --> FUN_00585040
    FUN_00586110_caller["FUN_00586110"]
    FUN_00586110_caller --> FUN_00585040
    FUN_00584e00_callee["FUN_00584e00"]
    FUN_00585040 -->|"call"| FUN_00584e00_callee
    FUN_00584e00_callee["FUN_00584e00"]
    FUN_00585040 -->|"call"| FUN_00584e00_callee
    FUN_00584e00_callee["FUN_00584e00"]
    FUN_00585040 -->|"call"| FUN_00584e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005853d0` | `—` | `0x5853d0` |
| `FUN_00586110` | `—` | `0x586110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00584e00` | `—` | `0x584e00` | `0x585220` | No | No |  |
| `FUN_00584e00` | `—` | `0x584e00` | `0x585254` | No | No |  |
| `FUN_00584e00` | `—` | `0x584e00` | `0x58529d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5855b9` | FUN_005853d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586325` | FUN_00586110 | — | UNCONDITIONAL_CALL | Yes | Yes |
