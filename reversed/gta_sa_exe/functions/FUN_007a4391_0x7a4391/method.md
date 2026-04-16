# Function: `FUN_007a4391`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4391` |
| **Signature** | `undefined FUN_007a4391(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4391\n0x7a43a0"]
    BB1["Block 1\n0x7a43aa\n0x7a43b3"]
    BB2["Block 2\n0x7a43bc\n0x7a43d2"]
    BB3["Block 3\n0x7a43d8\n0x7a443b"]
    BB4["Block 4\n0x7a4441\n0x7a444d"]
    BB5["Block 5\n0x7a4450\n0x7a4469"]
    BB6["Block 6\n0x7a4471\n0x7a447d"]
    BB7["Block 7\n0x7a447f\n0x7a4485"]
    BB8["Block 8\n0x7a4487\n0x7a448d"]
    BB9["Block 9\n0x7a448f\n0x7a4496"]
    BB10["Block 10\n0x7a4498\n0x7a44a2"]
    BB11["Block 11\n0x7a44a4\n0x7a44af"]
    BB12["Block 12\n0x7a44b1\n0x7a44c3"]
    BB13["Block 13\n0x7a44c5\n0x7a44cb"]
    BB14["Block 14\n0x7a44d1\n0x7a44d6"]
    BB15["Block 15\n0x7a44d8\n0x7a44dc"]
    BB16["Block 16\n0x7a44de\n0x7a44eb"]
    BB17["Block 17\n0x7a44ed\n0x7a44f4"]
    BB18["Block 18\n0x7a44f6\n0x7a44fa"]
    BB19["Block 19\n0x7a45b3\n0x7a45bc"]
    BB20["Block 20\n0x7a4500\n0x7a4503"]
    BB21["Block 21\n0x7a4505\n0x7a450e"]
    BB22["Block 22\n0x7a4519\n0x7a451b"]
    BB23["Block 23\n0x7a4510\n0x7a4512"]
    BB24["Block 24\n0x7a451d\n0x7a4520"]
    BB25["Block 25\n0x7a4514\n0x7a4517"]
    BB26["Block 26\n0x7a4524\n0x7a452a"]
    BB27["Block 27\n0x7a452c\n0x7a4531"]
    BB28["Block 28\n0x7a4533\n0x7a4542"]
    BB29["Block 29\n0x7a4544\n0x7a454c"]
    BB30["Block 30\n0x7a454e\n0x7a455a"]
    BB31["Block 31\n0x7a455c\n0x7a4561"]
    BB32["Block 32\n0x7a4563\n0x7a4568"]
    BB33["Block 33\n0x7a456a\n0x7a456f"]
    BB34["Block 34\n0x7a4571\n0x7a4578"]
    BB35["Block 35\n0x7a457a\n0x7a457e"]
    BB36["Block 36\n0x7a45b3\n0x7a45bc"]
    BB37["Block 37\n0x7a4582\n0x7a4585"]
    BB38["Block 38\n0x7a4587\n0x7a4598"]
    BB39["Block 39\n0x7a45be\n0x7a45c3"]
    BB40["Block 40\n0x7a45b3\n0x7a45c7"]
    BB41["Block 41\n0x7a45b3\n0x7a45bc"]
    BB42["Block 42\n0x7a459a\n0x7a45aa"]
    BB43["Block 43\n0x7a45b0\n0x7a45b0"]
    BB44["Block 44\n0x7a43b5\n0x7a43b7"]
    BB45["Block 45\n0x7a43a2\n0x7a43a5"]
    BB46["Block 46\n0x7a45b3\n0x7a45b6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB45
    BB1 -->|"branch false"| BB44
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB43
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB43
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB42
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB46
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB46
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB46
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB5
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4391 | 0x7a43a0 | 0 | 2 |
| 1 | 0x7a43aa | 0x7a43b3 | 1 | 2 |
| 2 | 0x7a43bc | 0x7a43d2 | 1 | 2 |
| 3 | 0x7a43d8 | 0x7a443b | 1 | 2 |
| 4 | 0x7a4441 | 0x7a444d | 1 | 1 |
| 5 | 0x7a4450 | 0x7a4469 | 2 | 2 |
| 6 | 0x7a4471 | 0x7a447d | 2 | 2 |
| 7 | 0x7a447f | 0x7a4485 | 1 | 2 |
| 8 | 0x7a4487 | 0x7a448d | 1 | 2 |
| 9 | 0x7a448f | 0x7a4496 | 1 | 2 |
| 10 | 0x7a4498 | 0x7a44a2 | 1 | 2 |
| 11 | 0x7a44a4 | 0x7a44af | 1 | 2 |
| 12 | 0x7a44b1 | 0x7a44c3 | 4 | 2 |
| 13 | 0x7a44c5 | 0x7a44cb | 5 | 2 |
| 14 | 0x7a44d1 | 0x7a44d6 | 1 | 2 |
| 15 | 0x7a44d8 | 0x7a44dc | 1 | 2 |
| 16 | 0x7a44de | 0x7a44eb | 1 | 2 |
| 17 | 0x7a44ed | 0x7a44f4 | 1 | 2 |
| 18 | 0x7a44f6 | 0x7a44fa | 1 | 2 |
| 19 | 0x7a45b3 | 0x7a45bc | 1 | 0 |
| 20 | 0x7a4500 | 0x7a4503 | 3 | 1 |
| 21 | 0x7a4505 | 0x7a450e | 1 | 2 |
| 22 | 0x7a4519 | 0x7a451b | 1 | 2 |
| 23 | 0x7a4510 | 0x7a4512 | 1 | 2 |
| 24 | 0x7a451d | 0x7a4520 | 2 | 1 |
| 25 | 0x7a4514 | 0x7a4517 | 1 | 1 |
| 26 | 0x7a4524 | 0x7a452a | 5 | 2 |
| 27 | 0x7a452c | 0x7a4531 | 1 | 2 |
| 28 | 0x7a4533 | 0x7a4542 | 1 | 2 |
| 29 | 0x7a4544 | 0x7a454c | 1 | 2 |
| 30 | 0x7a454e | 0x7a455a | 1 | 2 |
| 31 | 0x7a455c | 0x7a4561 | 1 | 2 |
| 32 | 0x7a4563 | 0x7a4568 | 1 | 2 |
| 33 | 0x7a456a | 0x7a456f | 1 | 2 |
| 34 | 0x7a4571 | 0x7a4578 | 4 | 2 |
| 35 | 0x7a457a | 0x7a457e | 1 | 2 |
| 36 | 0x7a45b3 | 0x7a45bc | 1 | 0 |
| 37 | 0x7a4582 | 0x7a4585 | 7 | 2 |
| 38 | 0x7a4587 | 0x7a4598 | 1 | 2 |
| 39 | 0x7a45be | 0x7a45c3 | 1 | 2 |
| 40 | 0x7a45b3 | 0x7a45c7 | 1 | 0 |
| 41 | 0x7a45b3 | 0x7a45bc | 1 | 0 |
| 42 | 0x7a459a | 0x7a45aa | 3 | 2 |
| 43 | 0x7a45b0 | 0x7a45b0 | 3 | 1 |
| 44 | 0x7a43b5 | 0x7a43b7 | 1 | 1 |
| 45 | 0x7a43a2 | 0x7a43a5 | 1 | 1 |
| 46 | 0x7a45b3 | 0x7a45b6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 4 |
| `iStack_1c` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `piVar10` | local | 3 |
| `piVar11` | local | 3 |
| `piVar4` | local | 1 |
| `puVar5` | local | 4 |
| `puVar6` | local | 1 |
| `uStack_20` | local | 9 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |
| `uVar12` | local | 3 |
| `uVar13` | local | 11 |
| `uVar14` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a4391["FUN_007a4391"]
    FUN_00785538_callee["FUN_00785538"]
    FUN_007a4391 -->|"call"| FUN_00785538_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x7a43ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807a4` | — | — | DATA | No | Yes |
