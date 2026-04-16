# Function: `FUN_0042bd20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42bd20` |
| **Signature** | `undefined FUN_0042bd20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x42bd20\n0x42bd4d"]
    BB1["Block 1\n0x42bd54\n0x42bd54"]
    BB2["Block 2\n0x42bd4f\n0x42bd52"]
    BB3["Block 3\n0x42bd57\n0x42bd6b"]
    BB4["Block 4\n0x42bd72\n0x42bd72"]
    BB5["Block 5\n0x42bd6d\n0x42bd70"]
    BB6["Block 6\n0x42bd75\n0x42bd8d"]
    BB7["Block 7\n0x42bd8f\n0x42bd8f"]
    BB8["Block 8\n0x42bd92\n0x42bdac"]
    BB9["Block 9\n0x42bdae\n0x42bdae"]
    BB10["Block 10\n0x42bdb1\n0x42bdda"]
    BB11["Block 11\n0x42bddc\n0x42bddc"]
    BB12["Block 12\n0x42bddf\n0x42bdea"]
    BB13["Block 13\n0x42bdec\n0x42bdec"]
    BB14["Block 14\n0x42bdef\n0x42bdfe"]
    BB15["Block 15\n0x42be00\n0x42be01"]
    BB16["Block 16\n0x42be05\n0x42be10"]
    BB17["Block 17\n0x42be12\n0x42be13"]
    BB18["Block 18\n0x42be17\n0x42be3c"]
    BB19["Block 19\n0x42be3e\n0x42be3e"]
    BB20["Block 20\n0x42be42\n0x42be46"]
    BB21["Block 21\n0x42be48\n0x42be48"]
    BB22["Block 22\n0x42be4c\n0x42be56"]
    BB23["Block 23\n0x42be60\n0x42be66"]
    BB24["Block 24\n0x42be6c\n0x42be81"]
    BB25["Block 25\n0x42be85\n0x42be8f"]
    BB26["Block 26\n0x42be95\n0x42be9f"]
    BB27["Block 27\n0x42bea5\n0x42beac"]
    BB28["Block 28\n0x42beb0\n0x42bebf"]
    BB29["Block 29\n0x42bec1\n0x42bec1"]
    BB30["Block 30\n0x42bec4\n0x42bf44"]
    BB31["Block 31\n0x42bf4a\n0x42bf5b"]
    BB32["Block 32\n0x42bf61\n0x42bf80"]
    BB33["Block 33\n0x42bf86\n0x42c016"]
    BB34["Block 34\n0x42c01d\n0x42c024"]
    BB35["Block 35\n0x42c018\n0x42c01b"]
    BB36["Block 36\n0x42c027\n0x42c16b"]
    BB37["Block 37\n0x42c16d\n0x42c189"]
    BB38["Block 38\n0x42c191\n0x42c198"]
    BB39["Block 39\n0x42c1a5\n0x42c1c1"]
    BB40["Block 40\n0x42c1cf\n0x42c1e6"]
    BB41["Block 41\n0x42c1f0\n0x42c1fb"]
    BB42["Block 42\n0x42c201\n0x42c225"]
    BB43["Block 43\n0x42c226\n0x42c24a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB43
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB32
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB28
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB25
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42bd20 | 0x42bd4d | 0 | 2 |
| 1 | 0x42bd54 | 0x42bd54 | 1 | 1 |
| 2 | 0x42bd4f | 0x42bd52 | 1 | 1 |
| 3 | 0x42bd57 | 0x42bd6b | 2 | 2 |
| 4 | 0x42bd72 | 0x42bd72 | 1 | 1 |
| 5 | 0x42bd6d | 0x42bd70 | 1 | 1 |
| 6 | 0x42bd75 | 0x42bd8d | 2 | 2 |
| 7 | 0x42bd8f | 0x42bd8f | 1 | 1 |
| 8 | 0x42bd92 | 0x42bdac | 2 | 2 |
| 9 | 0x42bdae | 0x42bdae | 1 | 1 |
| 10 | 0x42bdb1 | 0x42bdda | 2 | 2 |
| 11 | 0x42bddc | 0x42bddc | 1 | 1 |
| 12 | 0x42bddf | 0x42bdea | 2 | 2 |
| 13 | 0x42bdec | 0x42bdec | 1 | 1 |
| 14 | 0x42bdef | 0x42bdfe | 2 | 2 |
| 15 | 0x42be00 | 0x42be01 | 1 | 1 |
| 16 | 0x42be05 | 0x42be10 | 2 | 2 |
| 17 | 0x42be12 | 0x42be13 | 1 | 1 |
| 18 | 0x42be17 | 0x42be3c | 2 | 2 |
| 19 | 0x42be3e | 0x42be3e | 1 | 1 |
| 20 | 0x42be42 | 0x42be46 | 2 | 2 |
| 21 | 0x42be48 | 0x42be48 | 1 | 1 |
| 22 | 0x42be4c | 0x42be56 | 2 | 2 |
| 23 | 0x42be60 | 0x42be66 | 2 | 2 |
| 24 | 0x42be6c | 0x42be81 | 1 | 1 |
| 25 | 0x42be85 | 0x42be8f | 2 | 2 |
| 26 | 0x42be95 | 0x42be9f | 1 | 2 |
| 27 | 0x42bea5 | 0x42beac | 1 | 1 |
| 28 | 0x42beb0 | 0x42bebf | 2 | 2 |
| 29 | 0x42bec1 | 0x42bec1 | 1 | 1 |
| 30 | 0x42bec4 | 0x42bf44 | 2 | 2 |
| 31 | 0x42bf4a | 0x42bf5b | 1 | 2 |
| 32 | 0x42bf61 | 0x42bf80 | 2 | 2 |
| 33 | 0x42bf86 | 0x42c016 | 1 | 2 |
| 34 | 0x42c01d | 0x42c024 | 1 | 1 |
| 35 | 0x42c018 | 0x42c01b | 1 | 1 |
| 36 | 0x42c027 | 0x42c16b | 2 | 2 |
| 37 | 0x42c16d | 0x42c189 | 1 | 1 |
| 38 | 0x42c191 | 0x42c198 | 3 | 2 |
| 39 | 0x42c1a5 | 0x42c1c1 | 3 | 2 |
| 40 | 0x42c1cf | 0x42c1e6 | 3 | 2 |
| 41 | 0x42c1f0 | 0x42c1fb | 2 | 2 |
| 42 | 0x42c201 | 0x42c225 | 1 | 0 |
| 43 | 0x42c226 | 0x42c24a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fStack_10` | local | 5 |
| `fStack_24` | local | 5 |
| `fStack_28` | local | 16 |
| `fStack_2c` | local | 16 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 3 |
| `fStack_4` | local | 16 |
| `fStack_40` | local | 3 |
| `fStack_44` | local | 3 |
| `fStack_48` | local | 3 |
| `fStack_50` | local | 3 |
| `fStack_74` | local | 11 |
| `fVar1` | local | 4 |
| `fVar16` | local | 2 |
| `fVar17` | local | 2 |
| `fVar5` | local | 1 |
| `iStack_80` | local | 3 |
| `iStack_84` | local | 3 |
| `iStack_98` | local | 3 |
| `iVar11` | local | 6 |
| `iVar13` | local | 3 |
| `iVar14` | local | 1 |
| `iVar15` | local | 1 |
| `iVar7` | local | 9 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar10` | local | 6 |
| `puVar6` | local | 6 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |
| `uStack_4c` | local | 12 |
| `uStack_54` | local | 3 |
| `uStack_58` | local | 3 |
| `uStack_88` | local | 12 |
| `uStack_8c` | local | 11 |
| `uStack_90` | local | 5 |
| `uStack_94` | local | 5 |
| `uVar12` | local | 12 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44d890, 8) |
| call_arg | callee: (ram, 0x44d8c0, 8) |
| call_arg | callee: (ram, 0x44d8f0, 8) |
| call_arg | callee: (ram, 0x44d910, 8) |
| call_arg | callee: (ram, 0x417610, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042bd20["FUN_0042bd20"]
    FUN_0042fc40_caller["FUN_0042fc40"]
    FUN_0042fc40_caller --> FUN_0042bd20
    FUN_0044d890_callee["FUN_0044d890"]
    FUN_0042bd20 -->|"call"| FUN_0044d890_callee
    FUN_0044d8c0_callee["FUN_0044d8c0"]
    FUN_0042bd20 -->|"call"| FUN_0044d8c0_callee
    FUN_0044d8f0_callee["FUN_0044d8f0"]
    FUN_0042bd20 -->|"call"| FUN_0044d8f0_callee
    FUN_0044d910_callee["FUN_0044d910"]
    FUN_0042bd20 -->|"call"| FUN_0044d910_callee
    FUN_00417610_callee["FUN_00417610"]
    FUN_0042bd20 -->|"call"| FUN_00417610_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0042bd20 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042fc40` | `—` | `0x42fc40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044d890` | `—` | `0x44d890` | `0x42bd5f` | No | No |  |
| `FUN_0044d8c0` | `—` | `0x44d8c0` | `0x42bd7e` | No | No |  |
| `FUN_0044d8f0` | `—` | `0x44d8f0` | `0x42bd98` | No | No |  |
| `FUN_0044d910` | `—` | `0x44d910` | `0x42bdb7` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x42c070` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x42c12a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42fcb7` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
