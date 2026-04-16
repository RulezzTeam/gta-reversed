# Function: `FUN_00487720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487720` |
| **Signature** | `undefined FUN_00487720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x487720\n0x487731"]
    BB1["Block 1\n0x487733\n0x487738"]
    BB2["Block 2\n0x487743\n0x487748"]
    BB3["Block 3\n0x48773a\n0x487741"]
    BB4["Block 4\n0x48774a\n0x487768"]
    BB5["Block 5\n0x487778\n0x487778"]
    BB6["Block 6\n0x48776a\n0x487776"]
    BB7["Block 7\n0x48777a\n0x487792"]
    BB8["Block 8\n0x4877a0\n0x4877a0"]
    BB9["Block 9\n0x487794\n0x48779e"]
    BB10["Block 10\n0x4877a2\n0x4877ae"]
    BB11["Block 11\n0x4877b0\n0x4877b8"]
    BB12["Block 12\n0x4877cb\n0x4877d0"]
    BB13["Block 13\n0x4877d7\n0x4877d7"]
    BB14["Block 14\n0x4877d2\n0x4877d5"]
    BB15["Block 15\n0x4877ba\n0x4877bf"]
    BB16["Block 16\n0x4877c6\n0x4877c9"]
    BB17["Block 17\n0x4877c1\n0x4877c4"]
    BB18["Block 18\n0x4877da\n0x4877f3"]
    BB19["Block 19\n0x4877fa\n0x4877fa"]
    BB20["Block 20\n0x4877f5\n0x4877f8"]
    BB21["Block 21\n0x4877fd\n0x48782a"]
    BB22["Block 22\n0x48782c\n0x48783c"]
    BB23["Block 23\n0x487844\n0x487861"]
    BB24["Block 24\n0x4878d9\n0x4878dc"]
    BB25["Block 25\n0x4878de\n0x4878ef"]
    BB26["Block 26\n0x4878f1\n0x487902"]
    BB27["Block 27\n0x487904\n0x487915"]
    BB28["Block 28\n0x487863\n0x487866"]
    BB29["Block 29\n0x48786c\n0x48787d"]
    BB30["Block 30\n0x487883\n0x487894"]
    BB31["Block 31\n0x48789a\n0x4878ab"]
    BB32["Block 32\n0x4878b1\n0x4878c2"]
    BB33["Block 33\n0x4878c4\n0x4878d5"]
    BB34["Block 34\n0x487917\n0x487925"]
    BB35["Block 35\n0x487932\n0x487934"]
    BB36["Block 36\n0x48792c\n0x48792e"]
    BB37["Block 37\n0x487936\n0x487936"]
    BB38["Block 38\n0x48793b\n0x48794e"]
    BB39["Block 39\n0x487950\n0x48795e"]
    BB40["Block 40\n0x487988\n0x4879b1"]
    BB41["Block 41\n0x487960\n0x487986"]
    BB42["Block 42\n0x4879b2\n0x4879b7"]
    BB43["Block 43\n0x4879ba\n0x487a00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB38
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB38
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB38
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB38
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB38
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB38
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB38
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB34 -->|"switch case"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487720 | 0x487731 | 0 | 2 |
| 1 | 0x487733 | 0x487738 | 1 | 2 |
| 2 | 0x487743 | 0x487748 | 2 | 1 |
| 3 | 0x48773a | 0x487741 | 1 | 1 |
| 4 | 0x48774a | 0x487768 | 2 | 2 |
| 5 | 0x487778 | 0x487778 | 1 | 1 |
| 6 | 0x48776a | 0x487776 | 1 | 1 |
| 7 | 0x48777a | 0x487792 | 2 | 2 |
| 8 | 0x4877a0 | 0x4877a0 | 1 | 1 |
| 9 | 0x487794 | 0x48779e | 1 | 1 |
| 10 | 0x4877a2 | 0x4877ae | 2 | 2 |
| 11 | 0x4877b0 | 0x4877b8 | 1 | 2 |
| 12 | 0x4877cb | 0x4877d0 | 2 | 2 |
| 13 | 0x4877d7 | 0x4877d7 | 1 | 1 |
| 14 | 0x4877d2 | 0x4877d5 | 1 | 1 |
| 15 | 0x4877ba | 0x4877bf | 1 | 2 |
| 16 | 0x4877c6 | 0x4877c9 | 1 | 1 |
| 17 | 0x4877c1 | 0x4877c4 | 1 | 1 |
| 18 | 0x4877da | 0x4877f3 | 4 | 2 |
| 19 | 0x4877fa | 0x4877fa | 1 | 1 |
| 20 | 0x4877f5 | 0x4877f8 | 1 | 1 |
| 21 | 0x4877fd | 0x48782a | 2 | 2 |
| 22 | 0x48782c | 0x48783c | 1 | 1 |
| 23 | 0x487844 | 0x487861 | 2 | 2 |
| 24 | 0x4878d9 | 0x4878dc | 1 | 2 |
| 25 | 0x4878de | 0x4878ef | 1 | 2 |
| 26 | 0x4878f1 | 0x487902 | 1 | 2 |
| 27 | 0x487904 | 0x487915 | 1 | 2 |
| 28 | 0x487863 | 0x487866 | 1 | 2 |
| 29 | 0x48786c | 0x48787d | 1 | 2 |
| 30 | 0x487883 | 0x487894 | 1 | 2 |
| 31 | 0x48789a | 0x4878ab | 1 | 2 |
| 32 | 0x4878b1 | 0x4878c2 | 1 | 2 |
| 33 | 0x4878c4 | 0x4878d5 | 1 | 2 |
| 34 | 0x487917 | 0x487925 | 2 | 4 |
| 35 | 0x487932 | 0x487934 | 1 | 2 |
| 36 | 0x48792c | 0x48792e | 1 | 2 |
| 37 | 0x487936 | 0x487936 | 3 | 1 |
| 38 | 0x48793b | 0x48794e | 14 | 2 |
| 39 | 0x487950 | 0x48795e | 1 | 2 |
| 40 | 0x487988 | 0x4879b1 | 1 | 1 |
| 41 | 0x487960 | 0x487986 | 1 | 1 |
| 42 | 0x4879b2 | 0x4879b7 | 2 | 1 |
| 43 | 0x4879ba | 0x487a00 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar17` | local | 1 |
| `fStack_20` | local | 3 |
| `fVar13` | local | 3 |
| `fVar15` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar10` | local | 6 |
| `iVar11` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar12` | local | 8 |
| `uStack_28` | local | 3 |
| `uVar14` | local | 1 |
| `uVar16` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485e00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00487720["FUN_00487720"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00487720 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00487720 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_00487720 -->|"call"| FUN_00485e00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x48774c` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x487942` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x4879b2` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 28 |
| `DAT_00b7449c` | `0xb7449c` | .data | 43 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48ab1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
