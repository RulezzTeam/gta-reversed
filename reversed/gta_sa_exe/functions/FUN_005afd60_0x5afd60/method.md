# Function: `FUN_005afd60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5afd60` |
| **Signature** | `undefined FUN_005afd60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x5afd60\n0x5afd6d"]
    BB1["Block 1\n0x5afd73\n0x5afd96"]
    BB2["Block 2\n0x5afda9\n0x5afdae"]
    BB3["Block 3\n0x5afd98\n0x5afda7"]
    BB4["Block 4\n0x5afdb1\n0x5afdc2"]
    BB5["Block 5\n0x5afdc4\n0x5afdc9"]
    BB6["Block 6\n0x5afdd0\n0x5afdd4"]
    BB7["Block 7\n0x5afdd6\n0x5afdde"]
    BB8["Block 8\n0x5afde1\n0x5afdec"]
    BB9["Block 9\n0x5afdee\n0x5afdfd"]
    BB10["Block 10\n0x5afdff\n0x5afdff"]
    BB11["Block 11\n0x5afe04\n0x5afe08"]
    BB12["Block 12\n0x5afe0a\n0x5afe10"]
    BB13["Block 13\n0x5afe15\n0x5afe22"]
    BB14["Block 14\n0x5afe24\n0x5afe56"]
    BB15["Block 15\n0x5afe56\n0x5afe56"]
    BB16["Block 16\n0x5afe60\n0x5afe96"]
    BB17["Block 17\n0x5afe98\n0x5afe9e"]
    BB18["Block 18\n0x5afea3\n0x5afeac"]
    BB19["Block 19\n0x5afeae\n0x5afebb"]
    BB20["Block 20\n0x5afebd\n0x5afebd"]
    BB21["Block 21\n0x5afec2\n0x5afee7"]
    BB22["Block 22\n0x5afee9\n0x5aff02"]
    BB23["Block 23\n0x5aff07\n0x5aff6c"]
    BB24["Block 24\n0x5aff6e\n0x5aff84"]
    BB25["Block 25\n0x5aff89\n0x5aff9e"]
    BB26["Block 26\n0x5affa0\n0x5affb9"]
    BB27["Block 27\n0x5affbc\n0x5affd5"]
    BB28["Block 28\n0x5affdb\n0x5b0006"]
    BB29["Block 29\n0x5b0010\n0x5b0054"]
    BB30["Block 30\n0x5b0056\n0x5b0077"]
    BB31["Block 31\n0x5b007a\n0x5b007d"]
    BB32["Block 32\n0x5b007f\n0x5b0085"]
    BB33["Block 33\n0x5b0088\n0x5b00a9"]
    BB34["Block 34\n0x5b00b1\n0x5b00b1"]
    BB35["Block 35\n0x5b00b7\n0x5b00c0"]
    BB36["Block 36\n0x5b00c2\n0x5b00d8"]
    BB37["Block 37\n0x5b00da\n0x5b00e7"]
    BB38["Block 38\n0x5b00ea\n0x5b00f2"]
    BB39["Block 39\n0x5b00f4\n0x5b011e"]
    BB40["Block 40\n0x5b011f\n0x5b0123"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB15
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB29
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5afd60 | 0x5afd6d | 0 | 2 |
| 1 | 0x5afd73 | 0x5afd96 | 1 | 2 |
| 2 | 0x5afda9 | 0x5afdae | 1 | 1 |
| 3 | 0x5afd98 | 0x5afda7 | 1 | 1 |
| 4 | 0x5afdb1 | 0x5afdc2 | 2 | 2 |
| 5 | 0x5afdc4 | 0x5afdc9 | 1 | 1 |
| 6 | 0x5afdd0 | 0x5afdd4 | 2 | 2 |
| 7 | 0x5afdd6 | 0x5afdde | 1 | 1 |
| 8 | 0x5afde1 | 0x5afdec | 2 | 2 |
| 9 | 0x5afdee | 0x5afdfd | 2 | 2 |
| 10 | 0x5afdff | 0x5afdff | 1 | 1 |
| 11 | 0x5afe04 | 0x5afe08 | 2 | 2 |
| 12 | 0x5afe0a | 0x5afe10 | 1 | 1 |
| 13 | 0x5afe15 | 0x5afe22 | 2 | 2 |
| 14 | 0x5afe24 | 0x5afe56 | 2 | 1 |
| 15 | 0x5afe56 | 0x5afe56 | 2 | 2 |
| 16 | 0x5afe60 | 0x5afe96 | 1 | 2 |
| 17 | 0x5afe98 | 0x5afe9e | 1 | 1 |
| 18 | 0x5afea3 | 0x5afeac | 2 | 1 |
| 19 | 0x5afeae | 0x5afebb | 1 | 2 |
| 20 | 0x5afebd | 0x5afebd | 1 | 1 |
| 21 | 0x5afec2 | 0x5afee7 | 2 | 2 |
| 22 | 0x5afee9 | 0x5aff02 | 1 | 1 |
| 23 | 0x5aff07 | 0x5aff6c | 2 | 2 |
| 24 | 0x5aff6e | 0x5aff84 | 1 | 1 |
| 25 | 0x5aff89 | 0x5aff9e | 2 | 2 |
| 26 | 0x5affa0 | 0x5affb9 | 1 | 1 |
| 27 | 0x5affbc | 0x5affd5 | 2 | 2 |
| 28 | 0x5affdb | 0x5b0006 | 1 | 2 |
| 29 | 0x5b0010 | 0x5b0054 | 2 | 2 |
| 30 | 0x5b0056 | 0x5b0077 | 1 | 1 |
| 31 | 0x5b007a | 0x5b007d | 2 | 2 |
| 32 | 0x5b007f | 0x5b0085 | 1 | 1 |
| 33 | 0x5b0088 | 0x5b00a9 | 2 | 2 |
| 34 | 0x5b00b1 | 0x5b00b1 | 2 | 1 |
| 35 | 0x5b00b7 | 0x5b00c0 | 2 | 2 |
| 36 | 0x5b00c2 | 0x5b00d8 | 2 | 2 |
| 37 | 0x5b00da | 0x5b00e7 | 1 | 1 |
| 38 | 0x5b00ea | 0x5b00f2 | 2 | 2 |
| 39 | 0x5b00f4 | 0x5b011e | 2 | 1 |
| 40 | 0x5b011f | 0x5b0123 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 2 |
| `iVar6` | local | 16 |
| `piVar5` | local | 6 |
| `uVar7` | local | 3 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x55fec0, 8) |
| call_arg | callee: (ram, 0x55ff20, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x69dcd0, 8) |
| call_arg | callee: (ram, 0x7204c0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x4d3ed0, 8) |
| call_arg | callee: (ram, 0x4cdff0, 8) |
| call_arg | callee: (ram, 0x50bab0, 8) |
| call_arg | callee: (ram, 0x50c150, 8) |
| call_arg | callee: (ram, 0x5b24a0, 8) |
| call_arg | callee: (ram, 0x4045e0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e870, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x507080, 8) |
| call_arg | callee: (ram, 0x506e90, 8) |
| call_arg | callee: (ram, 0x4e3ec0, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x53c810, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005afd60["FUN_005afd60"]
    FUN_004d5ed0_caller["FUN_004d5ed0"]
    FUN_004d5ed0_caller --> FUN_005afd60
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_005afd60 -->|"call"| FUN_005619d0_callee
    FUN_0055fec0_callee["FUN_0055fec0"]
    FUN_005afd60 -->|"call"| FUN_0055fec0_callee
    FUN_0055ff20_callee["FUN_0055ff20"]
    FUN_005afd60 -->|"call"| FUN_0055ff20_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005afd60 -->|"call"| FUN_00571a00_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_005afd60 -->|"call"| FUN_004a9810_callee
    FUN_0069dcd0_callee["FUN_0069dcd0"]
    FUN_005afd60 -->|"call"| FUN_0069dcd0_callee
    FUN_007204c0_callee["FUN_007204c0"]
    FUN_005afd60 -->|"call"| FUN_007204c0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005afd60 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005afd60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005afd60 --->|"indirect"| None_callee
    FUN_004d3ed0_callee["FUN_004d3ed0"]
    FUN_005afd60 -->|"call"| FUN_004d3ed0_callee
    FUN_004cdff0_callee["FUN_004cdff0"]
    FUN_005afd60 -->|"call"| FUN_004cdff0_callee
    FUN_0050bab0_callee["FUN_0050bab0"]
    FUN_005afd60 -->|"call"| FUN_0050bab0_callee
    FUN_0050c150_callee["FUN_0050c150"]
    FUN_005afd60 -->|"call"| FUN_0050c150_callee
    FUN_005b24a0_callee["FUN_005b24a0"]
    FUN_005afd60 -->|"call"| FUN_005b24a0_callee
    thunk_FUN_0156cff0_callee["thunk_FUN_0156cff0"]
    FUN_005afd60 -->|"call"| thunk_FUN_0156cff0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005afd60 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5ed0` | `—` | `0x4d5ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x5afd73` | No | No |  |
| `FUN_0055fec0` | `—` | `0x55fec0` | `0x5afd9f` | No | No |  |
| `FUN_0055ff20` | `—` | `0x55ff20` | `0x5afda9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5afdd7` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x5afe10` | No | No |  |
| `FUN_0069dcd0` | `—` | `0x69dcd0` | `0x5afe2b` | No | No |  |
| `FUN_007204c0` | `—` | `0x7204c0` | `0x5afe32` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5afe6e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5afe85` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5afe9c` | Yes | No |  |
| `FUN_004d3ed0` | `—` | `0x4d3ed0` | `0x5afebd` | No | No |  |
| `FUN_004cdff0` | `—` | `0x4cdff0` | `0x5afece` | No | No |  |
| `FUN_0050bab0` | `—` | `0x50bab0` | `0x5afeee` | No | No |  |
| `FUN_0050c150` | `—` | `0x50c150` | `0x5afef8` | No | No |  |
| `FUN_005b24a0` | `—` | `0x5b24a0` | `0x5aff02` | No | No |  |
| `thunk_FUN_0156cff0` | `—` | `0x4045e0` | `0x5aff07` | No | Yes | FUN_0156cff0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5aff1b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5aff3c` | No | No |  |
| `FUN_0056e870` | `—` | `0x56e870` | `0x5aff53` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5aff62` | No | No |  |
| `FUN_00507080` | `—` | `0x507080` | `0x5aff75` | No | No |  |
| `FUN_00506e90` | `—` | `0x506e90` | `0x5aff7f` | No | No |  |
| `FUN_004e3ec0` | `—` | `0x4e3ec0` | `0x5aff84` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x5affa5` | No | No |  |
| `FUN_0053c810` | `—` | `0x53c810` | `0x5affb4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5affbf` | No | No |  |
| `FUN_00541a70` | `—` | `0x541a70` | `0x5affc9` | No | No |  |
| `thunk_FUN_015638d0` | `—` | `0x40d3d0` | `0x5affdb` | No | Yes | FUN_015638d0 |
| `thunk_FUN_01566460` | `—` | `0x40a120` | `0x5affe0` | No | Yes | FUN_01566460 |
| `FUN_00407f20` | `—` | `0x407f20` | `0x5affe5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5afff3` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5b001a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5b0030` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5b0037` | No | Yes | FUN_0040ea15 |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5b0046` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5b0060` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5b006b` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5b0072` | No | Yes | FUN_0040ea15 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x5b0080` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x5b009c` | No | No |  |
| `thunk_FUN_0156f2a0` | `—` | `0x470620` | `0x5b00d1` | No | Yes | FUN_0156f2a0 |
| `FUN_00409c90` | `—` | `0x409c90` | `0x5b00e2` | No | No |  |
| `FUN_00409c90` | `—` | `0x409c90` | `0x5b00f6` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x5b0102` | No | No |  |
| `FUN_0040a560` | `—` | `0x40a560` | `0x5b0108` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x5b010d` | No | No |  |
| `thunk_FUN_0156fee0` | `—` | `0x407a10` | `0x5b0114` | No | Yes | FUN_0156fee0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5ed0` | FUN_004d5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f84c` | — | FUN_005afd60 | — | READ | Yes | Yes |
