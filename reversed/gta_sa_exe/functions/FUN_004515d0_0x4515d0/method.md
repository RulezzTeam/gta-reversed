# Function: `FUN_004515d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4515d0` |
| **Signature** | `undefined FUN_004515d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x4515d0\n0x4515ef"]
    BB1["Block 1\n0x4515f1\n0x4515f6"]
    BB2["Block 2\n0x4515f8\n0x451606"]
    BB3["Block 3\n0x45160c\n0x451640"]
    BB4["Block 4\n0x451642\n0x45164b"]
    BB5["Block 5\n0x45165b\n0x451663"]
    BB6["Block 6\n0x451665\n0x451671"]
    BB7["Block 7\n0x451673\n0x4516a9"]
    BB8["Block 8\n0x4516ad\n0x4516b1"]
    BB9["Block 9\n0x4516be\n0x4516cb"]
    BB10["Block 10\n0x4516cd\n0x4516d0"]
    BB11["Block 11\n0x4516d2\n0x4516e1"]
    BB12["Block 12\n0x4516e7\n0x4516f2"]
    BB13["Block 13\n0x451b5b\n0x451b60"]
    BB14["Block 14\n0x4516f5\n0x45172b"]
    BB15["Block 15\n0x451750\n0x45175a"]
    BB16["Block 16\n0x45175c\n0x45175c"]
    BB17["Block 17\n0x45175c\n0x45175c"]
    BB18["Block 18\n0x45175e\n0x45176c"]
    BB19["Block 19\n0x45176e\n0x45176e"]
    BB20["Block 20\n0x451771\n0x451798"]
    BB21["Block 21\n0x4517a0\n0x4517a6"]
    BB22["Block 22\n0x4517a6\n0x4517a6"]
    BB23["Block 23\n0x4517b0\n0x4517b4"]
    BB24["Block 24\n0x4517b6\n0x4517b6"]
    BB25["Block 25\n0x4517bb\n0x4517c7"]
    BB26["Block 26\n0x4517d0\n0x4517f9"]
    BB27["Block 27\n0x4517ff\n0x451814"]
    BB28["Block 28\n0x451816\n0x45182e"]
    BB29["Block 29\n0x451830\n0x451844"]
    BB30["Block 30\n0x451846\n0x45184f"]
    BB31["Block 31\n0x45185a\n0x45185a"]
    BB32["Block 32\n0x451851\n0x451858"]
    BB33["Block 33\n0x45185e\n0x451863"]
    BB34["Block 34\n0x451865\n0x451865"]
    BB35["Block 35\n0x45186a\n0x45186f"]
    BB36["Block 36\n0x451871\n0x45187b"]
    BB37["Block 37\n0x45187d\n0x45187d"]
    BB38["Block 38\n0x451882\n0x45188a"]
    BB39["Block 39\n0x45188c\n0x451892"]
    BB40["Block 40\n0x451898\n0x45189e"]
    BB41["Block 41\n0x4518a4\n0x4518c8"]
    BB42["Block 42\n0x4518ca\n0x4518cf"]
    BB43["Block 43\n0x4518d1\n0x4518dc"]
    BB44["Block 44\n0x4518de\n0x4518e1"]
    BB45["Block 45\n0x4518e4\n0x4518e4"]
    BB46["Block 46\n0x4518ea\n0x4518f0"]
    BB47["Block 47\n0x4518f2\n0x4518fc"]
    BB48["Block 48\n0x4518fe\n0x451909"]
    BB49["Block 49\n0x45190d\n0x451929"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 37 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4515d0 | 0x4515ef | 0 | 2 |
| 1 | 0x4515f1 | 0x4515f6 | 1 | 2 |
| 2 | 0x4515f8 | 0x451606 | 1 | 2 |
| 3 | 0x45160c | 0x451640 | 3 | 1 |
| 4 | 0x451642 | 0x45164b | 2 | 2 |
| 5 | 0x45165b | 0x451663 | 1 | 2 |
| 6 | 0x451665 | 0x451671 | 1 | 2 |
| 7 | 0x451673 | 0x4516a9 | 2 | 1 |
| 8 | 0x4516ad | 0x4516b1 | 2 | 2 |
| 9 | 0x4516be | 0x4516cb | 1 | 2 |
| 10 | 0x4516cd | 0x4516d0 | 1 | 2 |
| 11 | 0x4516d2 | 0x4516e1 | 1 | 2 |
| 12 | 0x4516e7 | 0x4516f2 | 1 | 0 |
| 13 | 0x451b5b | 0x451b60 | 1 | 0 |
| 14 | 0x4516f5 | 0x45172b | 2 | 2 |
| 15 | 0x451750 | 0x45175a | 1 | 1 |
| 16 | 0x45175c | 0x45175c | 2 | 2 |
| 17 | 0x45175c | 0x45175c | 1 | 1 |
| 18 | 0x45175e | 0x45176c | 1 | 2 |
| 19 | 0x45176e | 0x45176e | 1 | 1 |
| 20 | 0x451771 | 0x451798 | 2 | 1 |
| 21 | 0x4517a0 | 0x4517a6 | 2 | 1 |
| 22 | 0x4517a6 | 0x4517a6 | 2 | 2 |
| 23 | 0x4517b0 | 0x4517b4 | 1 | 2 |
| 24 | 0x4517b6 | 0x4517b6 | 1 | 1 |
| 25 | 0x4517bb | 0x4517c7 | 2 | 2 |
| 26 | 0x4517d0 | 0x4517f9 | 2 | 2 |
| 27 | 0x4517ff | 0x451814 | 1 | 2 |
| 28 | 0x451816 | 0x45182e | 1 | 2 |
| 29 | 0x451830 | 0x451844 | 1 | 2 |
| 30 | 0x451846 | 0x45184f | 1 | 2 |
| 31 | 0x45185a | 0x45185a | 2 | 1 |
| 32 | 0x451851 | 0x451858 | 1 | 1 |
| 33 | 0x45185e | 0x451863 | 2 | 2 |
| 34 | 0x451865 | 0x451865 | 1 | 1 |
| 35 | 0x45186a | 0x45186f | 4 | 2 |
| 36 | 0x451871 | 0x45187b | 1 | 2 |
| 37 | 0x45187d | 0x45187d | 1 | 1 |
| 38 | 0x451882 | 0x45188a | 3 | 2 |
| 39 | 0x45188c | 0x451892 | 1 | 2 |
| 40 | 0x451898 | 0x45189e | 2 | 2 |
| 41 | 0x4518a4 | 0x4518c8 | 1 | 2 |
| 42 | 0x4518ca | 0x4518cf | 1 | 2 |
| 43 | 0x4518d1 | 0x4518dc | 1 | 2 |
| 44 | 0x4518de | 0x4518e1 | 1 | 1 |
| 45 | 0x4518e4 | 0x4518e4 | 2 | 1 |
| 46 | 0x4518ea | 0x4518f0 | 2 | 2 |
| 47 | 0x4518f2 | 0x4518fc | 1 | 2 |
| 48 | 0x4518fe | 0x451909 | 1 | 1 |
| 49 | 0x45190d | 0x451929 | 3 | 2 |
| 50 | 0x45192b | 0x45192b | 1 | 1 |
| 51 | 0x45192e | 0x451934 | 2 | 1 |
| 52 | 0x45193a | 0x45194d | 5 | 2 |
| 53 | 0x451957 | 0x451962 | 2 | 2 |
| 54 | 0x451964 | 0x451967 | 1 | 1 |
| 55 | 0x45196a | 0x451974 | 2 | 1 |
| 56 | 0x45197e | 0x451995 | 1 | 2 |
| 57 | 0x45199b | 0x4519a8 | 1 | 2 |
| 58 | 0x4519ae | 0x4519b4 | 1 | 2 |
| 59 | 0x451a9f | 0x451aac | 3 | 2 |
| 60 | 0x451ac0 | 0x451ae9 | 2 | 2 |
| 61 | 0x451aeb | 0x451af0 | 1 | 0 |
| 62 | 0x451b5b | 0x451b60 | 1 | 0 |
| 63 | 0x4519ba | 0x4519c0 | 1 | 2 |
| 64 | 0x4519c6 | 0x4519d9 | 1 | 2 |
| 65 | 0x4519db | 0x4519e7 | 1 | 1 |
| 66 | 0x4519e9 | 0x4519ef | 2 | 2 |
| 67 | 0x4519f1 | 0x4519fa | 1 | 1 |
| 68 | 0x4519fd | 0x451a04 | 2 | 1 |
| 69 | 0x451a04 | 0x451a04 | 2 | 2 |
| 70 | 0x451a10 | 0x451a12 | 1 | 2 |
| 71 | 0x451a18 | 0x451a1f | 1 | 2 |
| 72 | 0x451a30 | 0x451a55 | 2 | 2 |
| 73 | 0x451a5b | 0x451a84 | 1 | 2 |
| 74 | 0x451a86 | 0x451a9d | 1 | 1 |
| 75 | 0x451af7 | 0x451b02 | 3 | 2 |
| 76 | 0x451b0c | 0x451b13 | 2 | 1 |
| 77 | 0x451b19 | 0x451b21 | 2 | 2 |
| 78 | 0x451b30 | 0x451b59 | 2 | 2 |
| 79 | 0x451b5b | 0x451b60 | 1 | 0 |
| 80 | 0x451b5b | 0x451b60 | 1 | 0 |
| 81 | 0x45172d | 0x451731 | 1 | 1 |
| 82 | 0x4516b3 | 0x4516bc | 1 | 1 |
| 83 | 0x45164d | 0x451656 | 1 | 1 |
| 84 | 0x451736 | 0x45173c | 3 | 2 |
| 85 | 0x451742 | 0x45174d | 1 | 0 |
| 86 | 0x451b5b | 0x451b60 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `bVar5` | local | 5 |
| `bVar6` | local | 5 |
| `iVar12` | local | 6 |
| `iVar13` | local | 21 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 5 |
| `param_11` | param | 5 |
| `param_12` | param | 6 |
| `param_13` | param | 12 |
| `param_14` | param | 8 |
| `param_15` | param | 5 |
| `param_16` | param | 5 |
| `param_17` | param | 1 |
| `param_18` | param | 5 |
| `param_19` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 6 |
| `param_6` | param | 7 |
| `param_7` | param | 4 |
| `param_8` | param | 4 |
| `param_9` | param | 5 |
| `piVar1` | local | 1 |
| `piVar10` | local | 4 |
| `piVar11` | local | 5 |
| `piVar16` | local | 1 |
| `piVar9` | local | 7 |
| `puVar8` | local | 4 |
| `sVar4` | local | 3 |
| `uVar14` | local | 8 |
| `uVar15` | local | 1 |
| `uVar17` | local | 1 |
| `uVar3` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_15 | float |
| parameter | param_14 | uint * |
| parameter | param_17 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_18 | char |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | uint |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | uint |
| parameter | param_9 | int |
| parameter | param_8 | undefined4 |
| parameter | param_11 | int |
| parameter | param_10 | short * |
| parameter | param_13 | int |
| parameter | param_12 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x44f460, 8) |
| global_write | addr: (stack, 0x28, 4) |
| call_arg | callee: (ram, 0x44f460, 8) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (stack, 0x30, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (stack, 0x30, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004515d0["FUN_004515d0"]
    FUN_0156b7d0_caller["FUN_0156b7d0"]
    FUN_0156b7d0_caller --> FUN_004515d0
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_004515d0
    FUN_0042fc40_caller["FUN_0042fc40"]
    FUN_0042fc40_caller --> FUN_004515d0
    FUN_0156a4a0_caller["FUN_0156a4a0"]
    FUN_0156a4a0_caller --> FUN_004515d0
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_004515d0 -->|"call"| FUN_0044f460_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_004515d0 -->|"call"| FUN_0044f460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156b7d0` | `—` | `0x156b7d0` |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_0042fc40` | `—` | `0x42fc40` |
| `FUN_0156a4a0` | `—` | `0x156a4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044f460` | `—` | `0x44f460` | `0x45163b` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x4516a2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156a552` | FUN_0156a4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b855` | FUN_0156b7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42febd` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ff7c` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435b03` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45206a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
