# Function: `FUN_00487a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487a20` |
| **Signature** | `undefined FUN_00487a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x487a20\n0x487a34"]
    BB1["Block 1\n0x487a36\n0x487a3c"]
    BB2["Block 2\n0x487a47\n0x487a4c"]
    BB3["Block 3\n0x487a3e\n0x487a45"]
    BB4["Block 4\n0x487a4e\n0x487a6e"]
    BB5["Block 5\n0x487a7e\n0x487a7e"]
    BB6["Block 6\n0x487a70\n0x487a7c"]
    BB7["Block 7\n0x487a80\n0x487a87"]
    BB8["Block 8\n0x487a89\n0x487a8c"]
    BB9["Block 9\n0x487a8e\n0x487aa5"]
    BB10["Block 10\n0x487aa7\n0x487aad"]
    BB11["Block 11\n0x487ab5\n0x487aca"]
    BB12["Block 12\n0x487acc\n0x487ad1"]
    BB13["Block 13\n0x487ad3\n0x487af1"]
    BB14["Block 14\n0x487b1a\n0x487b29"]
    BB15["Block 15\n0x487af3\n0x487b18"]
    BB16["Block 16\n0x487b2d\n0x487b2f"]
    BB17["Block 17\n0x487b35\n0x487b3a"]
    BB18["Block 18\n0x487b41\n0x487b41"]
    BB19["Block 19\n0x487b3c\n0x487b3f"]
    BB20["Block 20\n0x487b44\n0x487b6d"]
    BB21["Block 21\n0x487bd6\n0x487bd9"]
    BB22["Block 22\n0x487bdb\n0x487bec"]
    BB23["Block 23\n0x487bee\n0x487bff"]
    BB24["Block 24\n0x487c01\n0x487c09"]
    BB25["Block 25\n0x487b6f\n0x487b72"]
    BB26["Block 26\n0x487b78\n0x487b89"]
    BB27["Block 27\n0x487b8f\n0x487ba0"]
    BB28["Block 28\n0x487ba2\n0x487bb3"]
    BB29["Block 29\n0x487bb5\n0x487bc6"]
    BB30["Block 30\n0x487bc8\n0x487bd4"]
    BB31["Block 31\n0x487c0d\n0x487c12"]
    BB32["Block 32\n0x487c14\n0x487c14"]
    BB33["Block 33\n0x487c19\n0x487c27"]
    BB34["Block 34\n0x487c2d\n0x487c3b"]
    BB35["Block 35\n0x487c74\n0x487ca8"]
    BB36["Block 36\n0x487c3d\n0x487c72"]
    BB37["Block 37\n0x487ca9\n0x487cae"]
    BB38["Block 38\n0x487cb1\n0x487d02"]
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
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB33
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB33
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB33
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487a20 | 0x487a34 | 0 | 2 |
| 1 | 0x487a36 | 0x487a3c | 1 | 2 |
| 2 | 0x487a47 | 0x487a4c | 2 | 1 |
| 3 | 0x487a3e | 0x487a45 | 1 | 1 |
| 4 | 0x487a4e | 0x487a6e | 2 | 2 |
| 5 | 0x487a7e | 0x487a7e | 1 | 1 |
| 6 | 0x487a70 | 0x487a7c | 1 | 1 |
| 7 | 0x487a80 | 0x487a87 | 2 | 2 |
| 8 | 0x487a89 | 0x487a8c | 1 | 2 |
| 9 | 0x487a8e | 0x487aa5 | 2 | 2 |
| 10 | 0x487aa7 | 0x487aad | 1 | 1 |
| 11 | 0x487ab5 | 0x487aca | 2 | 2 |
| 12 | 0x487acc | 0x487ad1 | 1 | 1 |
| 13 | 0x487ad3 | 0x487af1 | 3 | 2 |
| 14 | 0x487b1a | 0x487b29 | 1 | 1 |
| 15 | 0x487af3 | 0x487b18 | 1 | 1 |
| 16 | 0x487b2d | 0x487b2f | 2 | 2 |
| 17 | 0x487b35 | 0x487b3a | 1 | 2 |
| 18 | 0x487b41 | 0x487b41 | 1 | 1 |
| 19 | 0x487b3c | 0x487b3f | 1 | 1 |
| 20 | 0x487b44 | 0x487b6d | 2 | 2 |
| 21 | 0x487bd6 | 0x487bd9 | 1 | 2 |
| 22 | 0x487bdb | 0x487bec | 1 | 2 |
| 23 | 0x487bee | 0x487bff | 1 | 2 |
| 24 | 0x487c01 | 0x487c09 | 1 | 1 |
| 25 | 0x487b6f | 0x487b72 | 1 | 2 |
| 26 | 0x487b78 | 0x487b89 | 1 | 2 |
| 27 | 0x487b8f | 0x487ba0 | 1 | 2 |
| 28 | 0x487ba2 | 0x487bb3 | 1 | 2 |
| 29 | 0x487bb5 | 0x487bc6 | 1 | 2 |
| 30 | 0x487bc8 | 0x487bd4 | 1 | 1 |
| 31 | 0x487c0d | 0x487c12 | 2 | 2 |
| 32 | 0x487c14 | 0x487c14 | 1 | 1 |
| 33 | 0x487c19 | 0x487c27 | 11 | 2 |
| 34 | 0x487c2d | 0x487c3b | 1 | 2 |
| 35 | 0x487c74 | 0x487ca8 | 1 | 1 |
| 36 | 0x487c3d | 0x487c72 | 1 | 1 |
| 37 | 0x487ca9 | 0x487cae | 2 | 1 |
| 38 | 0x487cb1 | 0x487d02 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 6 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 5 |
| `fStack_28` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 4 |
| `fVar12` | local | 7 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar9` | local | 3 |
| `uStack_1c` | local | 6 |
| `uVar11` | local | 3 |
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
    FUN_00487a20["FUN_00487a20"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00487a20 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00487a20 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_00487a20 -->|"call"| FUN_00485e00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x487a50` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x487c20` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x487ca9` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 32 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d2ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
