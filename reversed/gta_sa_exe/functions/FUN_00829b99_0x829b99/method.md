# Function: `FUN_00829b99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x829b99` |
| **Signature** | `undefined FUN_00829b99(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x829b99\n0x829c06"]
    BB1["Block 1\n0x829ee7\n0x829f10"]
    BB2["Block 2\n0x829f16\n0x829f1b"]
    BB3["Block 3\n0x82a334\n0x82a35b"]
    BB4["Block 4\n0x82a35d\n0x82a370"]
    BB5["Block 5\n0x82a372\n0x82a372"]
    BB6["Block 6\n0x82a374\n0x82a377"]
    BB7["Block 7\n0x82a379\n0x82a389"]
    BB8["Block 8\n0x829f21\n0x829f24"]
    BB9["Block 9\n0x82a02f\n0x82a02f"]
    BB10["Block 10\n0x829f2a\n0x829f6f"]
    BB11["Block 11\n0x82a118\n0x82a13c"]
    BB12["Block 12\n0x82a142\n0x82a150"]
    BB13["Block 13\n0x82a156\n0x82a160"]
    BB14["Block 14\n0x82a162\n0x82a1a2"]
    BB15["Block 15\n0x82a1c7\n0x82a1da"]
    BB16["Block 16\n0x82a1e0\n0x82a1e2"]
    BB17["Block 17\n0x82a1a4\n0x82a1b7"]
    BB18["Block 18\n0x82a1c0\n0x82a1c6"]
    BB19["Block 19\n0x82a1e3\n0x82a1f6"]
    BB20["Block 20\n0x82a1fc\n0x82a1fe"]
    BB21["Block 21\n0x829f75\n0x829f7f"]
    BB22["Block 22\n0x829f85\n0x829fd4"]
    BB23["Block 23\n0x829fd6\n0x829feb"]
    BB24["Block 24\n0x82a034\n0x82a066"]
    BB25["Block 25\n0x82a211\n0x82a234"]
    BB26["Block 26\n0x82a23a\n0x82a253"]
    BB27["Block 27\n0x82a0ba\n0x82a0c5"]
    BB28["Block 28\n0x82a0c7\n0x82a0d4"]
    BB29["Block 29\n0x82a107\n0x82a10f"]
    BB30["Block 30\n0x82a115\n0x82a117"]
    BB31["Block 31\n0x82a1b9\n0x82a1bf"]
    BB32["Block 32\n0x82a0d6\n0x82a102"]
    BB33["Block 33\n0x82a068\n0x82a0b5"]
    BB34["Block 34\n0x829ff0\n0x82a015"]
    BB35["Block 35\n0x82a01b\n0x82a01b"]
    BB36["Block 36\n0x82a021\n0x82a024"]
    BB37["Block 37\n0x82a1ff\n0x82a20c"]
    BB38["Block 38\n0x829c0c\n0x829c11"]
    BB39["Block 39\n0x829c16\n0x829d3b"]
    BB40["Block 40\n0x829d41\n0x829d62"]
    BB41["Block 41\n0x82a641\n0x82a668"]
    BB42["Block 42\n0x82a66e\n0x82a673"]
    BB43["Block 43\n0x82a675\n0x82a694"]
    BB44["Block 44\n0x82a695\n0x82a6bb"]
    BB45["Block 45\n0x829d68\n0x829de9"]
    BB46["Block 46\n0x829def\n0x829ee6"]
    BB47["Block 47\n0x82a3d1\n0x82a3d4"]
    BB48["Block 48\n0x82a3fe\n0x82a403"]
    BB49["Block 49\n0x82a5fa\n0x82a618"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB38
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB24
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB37
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB39
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x829b99 | 0x829c06 | 0 | 2 |
| 1 | 0x829ee7 | 0x829f10 | 1 | 2 |
| 2 | 0x829f16 | 0x829f1b | 1 | 2 |
| 3 | 0x82a334 | 0x82a35b | 1 | 2 |
| 4 | 0x82a35d | 0x82a370 | 1 | 2 |
| 5 | 0x82a372 | 0x82a372 | 1 | 2 |
| 6 | 0x82a374 | 0x82a377 | 1 | 2 |
| 7 | 0x82a379 | 0x82a389 | 2 | 0 |
| 8 | 0x829f21 | 0x829f24 | 1 | 2 |
| 9 | 0x82a02f | 0x82a02f | 1 | 1 |
| 10 | 0x829f2a | 0x829f6f | 1 | 2 |
| 11 | 0x82a118 | 0x82a13c | 1 | 2 |
| 12 | 0x82a142 | 0x82a150 | 1 | 2 |
| 13 | 0x82a156 | 0x82a160 | 1 | 2 |
| 14 | 0x82a162 | 0x82a1a2 | 1 | 2 |
| 15 | 0x82a1c7 | 0x82a1da | 2 | 2 |
| 16 | 0x82a1e0 | 0x82a1e2 | 1 | 0 |
| 17 | 0x82a1a4 | 0x82a1b7 | 1 | 2 |
| 18 | 0x82a1c0 | 0x82a1c6 | 1 | 0 |
| 19 | 0x82a1e3 | 0x82a1f6 | 1 | 2 |
| 20 | 0x82a1fc | 0x82a1fe | 1 | 0 |
| 21 | 0x829f75 | 0x829f7f | 1 | 2 |
| 22 | 0x829f85 | 0x829fd4 | 1 | 2 |
| 23 | 0x829fd6 | 0x829feb | 1 | 1 |
| 24 | 0x82a034 | 0x82a066 | 2 | 2 |
| 25 | 0x82a211 | 0x82a234 | 1 | 2 |
| 26 | 0x82a23a | 0x82a253 | 1 | 1 |
| 27 | 0x82a0ba | 0x82a0c5 | 2 | 2 |
| 28 | 0x82a0c7 | 0x82a0d4 | 1 | 2 |
| 29 | 0x82a107 | 0x82a10f | 1 | 2 |
| 30 | 0x82a115 | 0x82a117 | 1 | 0 |
| 31 | 0x82a1b9 | 0x82a1bf | 2 | 0 |
| 32 | 0x82a0d6 | 0x82a102 | 1 | 1 |
| 33 | 0x82a068 | 0x82a0b5 | 2 | 1 |
| 34 | 0x829ff0 | 0x82a015 | 1 | 2 |
| 35 | 0x82a01b | 0x82a01b | 1 | 2 |
| 36 | 0x82a021 | 0x82a024 | 1 | 2 |
| 37 | 0x82a1ff | 0x82a20c | 3 | 1 |
| 38 | 0x829c0c | 0x829c11 | 1 | 1 |
| 39 | 0x829c16 | 0x829d3b | 3 | 2 |
| 40 | 0x829d41 | 0x829d62 | 1 | 2 |
| 41 | 0x82a641 | 0x82a668 | 1 | 2 |
| 42 | 0x82a66e | 0x82a673 | 1 | 2 |
| 43 | 0x82a675 | 0x82a694 | 1 | 0 |
| 44 | 0x82a695 | 0x82a6bb | 1 | 2 |
| 45 | 0x829d68 | 0x829de9 | 2 | 2 |
| 46 | 0x829def | 0x829ee6 | 1 | 0 |
| 47 | 0x82a3d1 | 0x82a3d4 | 1 | 2 |
| 48 | 0x82a3fe | 0x82a403 | 1 | 2 |
| 49 | 0x82a5fa | 0x82a618 | 2 | 1 |
| 50 | 0x82a409 | 0x82a41f | 1 | 1 |
| 51 | 0x82a3d6 | 0x82a3db | 1 | 2 |
| 52 | 0x82a61d | 0x82a625 | 2 | 2 |
| 53 | 0x82a634 | 0x82a63c | 1 | 1 |
| 54 | 0x82a627 | 0x82a62f | 1 | 1 |
| 55 | 0x82a3e1 | 0x82a3fc | 1 | 1 |
| 56 | 0x82a424 | 0x82a560 | 2 | 2 |
| 57 | 0x82a5b0 | 0x82a5d5 | 1 | 2 |
| 58 | 0x82a5db | 0x82a5e3 | 1 | 2 |
| 59 | 0x82a5e9 | 0x82a5f9 | 1 | 0 |
| 60 | 0x82a562 | 0x82a58b | 1 | 2 |
| 61 | 0x82a591 | 0x82a599 | 1 | 2 |
| 62 | 0x82a59f | 0x82a5af | 1 | 0 |
| 63 | 0x82a258 | 0x82a26b | 1 | 2 |
| 64 | 0x82a26d | 0x82a27c | 1 | 2 |
| 65 | 0x82a282 | 0x82a288 | 1 | 2 |
| 66 | 0x82a2ac | 0x82a2ce | 4 | 2 |
| 67 | 0x82a2d0 | 0x82a2eb | 1 | 2 |
| 68 | 0x82a2f1 | 0x82a2f4 | 1 | 2 |
| 69 | 0x82a30a | 0x82a319 | 1 | 2 |
| 70 | 0x82a31b | 0x82a31d | 1 | 0 |
| 71 | 0x82a2f6 | 0x82a305 | 1 | 2 |
| 72 | 0x82a307 | 0x82a309 | 1 | 0 |
| 73 | 0x82a31e | 0x82a324 | 4 | 0 |
| 74 | 0x82a38a | 0x82a39c | 2 | 1 |
| 75 | 0x82a28a | 0x82a2a7 | 1 | 2 |
| 76 | 0x82a2a9 | 0x82a2ab | 1 | 0 |
| 77 | 0x82a325 | 0x82a332 | 2 | 1 |
| 78 | 0x82a3a1 | 0x82a3d0 | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 19 |
| `auVar15` | local | 1 |
| `auVar16` | local | 1 |
| `auVar17` | local | 1 |
| `auVar18` | local | 1 |
| `auVar19` | local | 1 |
| `auVar22` | local | 5 |
| `auVar23` | local | 1 |
| `auVar24` | local | 1 |
| `auVar26` | local | 1 |
| `auVar27` | local | 7 |
| `bVar1` | local | 1 |
| `bVar11` | local | 1 |
| `dVar12` | local | 6 |
| `dVar13` | local | 7 |
| `dVar14` | local | 2 |
| `dVar29` | local | 3 |
| `dVar30` | local | 2 |
| `dVar31` | local | 9 |
| `dVar32` | local | 9 |
| `dVar33` | local | 8 |
| `dVar34` | local | 1 |
| `dVar35` | local | 8 |
| `dVar36` | local | 1 |
| `iVar5` | local | 4 |
| `in_XMM1_Wh` | local | 1 |
| `in_XMM2_Qb` | local | 7 |
| `in_XMM3` | local | 6 |
| `lVar21` | local | 3 |
| `lVar25` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `uVar10` | local | 4 |
| `uVar2` | local | 8 |
| `uVar20` | local | 2 |
| `uVar28` | local | 6 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |
| `uVar6` | local | 16 |
| `uVar7` | local | 11 |
| `uVar8` | local | 5 |
| `uVar9` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x82872c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00829b99["FUN_00829b99"]
    _pow_caller["_pow"]
    _pow_caller --> FUN_00829b99
    FUN_00829b80_caller["FUN_00829b80"]
    FUN_00829b80_caller --> FUN_00829b99
    FUN_0082872c_callee["FUN_0082872c"]
    FUN_00829b99 -->|"call"| FUN_0082872c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_pow` | `—` | `0x8220f0` |
| `FUN_00829b80` | `—` | `0x829b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082872c` | `—` | `0x82872c` | `0x82a3c4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829b92` | FUN_00829b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82212a` | _pow | — | UNCONDITIONAL_CALL | Yes | Yes |
