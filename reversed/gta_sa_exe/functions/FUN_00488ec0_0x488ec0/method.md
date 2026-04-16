# Function: `FUN_00488ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488ec0` |
| **Signature** | `undefined FUN_00488ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x488ec0\n0x488ed5"]
    BB1["Block 1\n0x488ed7\n0x488edd"]
    BB2["Block 2\n0x488f13\n0x488f1a"]
    BB3["Block 3\n0x488edf\n0x488ee3"]
    BB4["Block 4\n0x488ee5\n0x488f03"]
    BB5["Block 5\n0x488f1c\n0x488f1c"]
    BB6["Block 6\n0x488f05\n0x488f11"]
    BB7["Block 7\n0x488f1e\n0x488f24"]
    BB8["Block 8\n0x488f26\n0x488f2c"]
    BB9["Block 9\n0x488f2e\n0x488f39"]
    BB10["Block 10\n0x488f3b\n0x488f3f"]
    BB11["Block 11\n0x488f41\n0x488f5f"]
    BB12["Block 12\n0x488fa7\n0x488fb6"]
    BB13["Block 13\n0x488f61\n0x488f8d"]
    BB14["Block 14\n0x488f8f\n0x488f9b"]
    BB15["Block 15\n0x488fba\n0x488fc7"]
    BB16["Block 16\n0x488fc9\n0x488fd5"]
    BB17["Block 17\n0x488fd9\n0x488fe6"]
    BB18["Block 18\n0x488fe8\n0x488ff4"]
    BB19["Block 19\n0x488ff8\n0x488ffa"]
    BB20["Block 20\n0x489000\n0x489005"]
    BB21["Block 21\n0x48900c\n0x48900c"]
    BB22["Block 22\n0x489007\n0x48900a"]
    BB23["Block 23\n0x48900f\n0x489034"]
    BB24["Block 24\n0x489081\n0x489084"]
    BB25["Block 25\n0x489086\n0x489093"]
    BB26["Block 26\n0x489095\n0x4890a2"]
    BB27["Block 27\n0x4890a4\n0x4890a8"]
    BB28["Block 28\n0x489036\n0x489039"]
    BB29["Block 29\n0x48903b\n0x489048"]
    BB30["Block 30\n0x48904a\n0x489057"]
    BB31["Block 31\n0x489059\n0x489066"]
    BB32["Block 32\n0x489068\n0x489075"]
    BB33["Block 33\n0x489077\n0x48907f"]
    BB34["Block 34\n0x4890ac\n0x4890b1"]
    BB35["Block 35\n0x4890b3\n0x4890b3"]
    BB36["Block 36\n0x4890b8\n0x4890d2"]
    BB37["Block 37\n0x4890d4\n0x4890da"]
    BB38["Block 38\n0x4890fe\n0x489110"]
    BB39["Block 39\n0x4890dc\n0x4890fc"]
    BB40["Block 40\n0x489111\n0x489116"]
    BB41["Block 41\n0x489119\n0x489141"]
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
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB36
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB36
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488ec0 | 0x488ed5 | 0 | 2 |
| 1 | 0x488ed7 | 0x488edd | 1 | 2 |
| 2 | 0x488f13 | 0x488f1a | 2 | 1 |
| 3 | 0x488edf | 0x488ee3 | 1 | 1 |
| 4 | 0x488ee5 | 0x488f03 | 2 | 2 |
| 5 | 0x488f1c | 0x488f1c | 1 | 1 |
| 6 | 0x488f05 | 0x488f11 | 1 | 1 |
| 7 | 0x488f1e | 0x488f24 | 2 | 2 |
| 8 | 0x488f26 | 0x488f2c | 1 | 2 |
| 9 | 0x488f2e | 0x488f39 | 1 | 2 |
| 10 | 0x488f3b | 0x488f3f | 1 | 1 |
| 11 | 0x488f41 | 0x488f5f | 4 | 2 |
| 12 | 0x488fa7 | 0x488fb6 | 1 | 1 |
| 13 | 0x488f61 | 0x488f8d | 1 | 2 |
| 14 | 0x488f8f | 0x488f9b | 1 | 1 |
| 15 | 0x488fba | 0x488fc7 | 3 | 2 |
| 16 | 0x488fc9 | 0x488fd5 | 1 | 1 |
| 17 | 0x488fd9 | 0x488fe6 | 2 | 2 |
| 18 | 0x488fe8 | 0x488ff4 | 1 | 1 |
| 19 | 0x488ff8 | 0x488ffa | 2 | 2 |
| 20 | 0x489000 | 0x489005 | 1 | 2 |
| 21 | 0x48900c | 0x48900c | 1 | 1 |
| 22 | 0x489007 | 0x48900a | 1 | 1 |
| 23 | 0x48900f | 0x489034 | 2 | 2 |
| 24 | 0x489081 | 0x489084 | 1 | 2 |
| 25 | 0x489086 | 0x489093 | 1 | 2 |
| 26 | 0x489095 | 0x4890a2 | 1 | 2 |
| 27 | 0x4890a4 | 0x4890a8 | 1 | 1 |
| 28 | 0x489036 | 0x489039 | 1 | 2 |
| 29 | 0x48903b | 0x489048 | 1 | 2 |
| 30 | 0x48904a | 0x489057 | 1 | 2 |
| 31 | 0x489059 | 0x489066 | 1 | 2 |
| 32 | 0x489068 | 0x489075 | 1 | 2 |
| 33 | 0x489077 | 0x48907f | 1 | 1 |
| 34 | 0x4890ac | 0x4890b1 | 2 | 2 |
| 35 | 0x4890b3 | 0x4890b3 | 1 | 1 |
| 36 | 0x4890b8 | 0x4890d2 | 11 | 2 |
| 37 | 0x4890d4 | 0x4890da | 1 | 2 |
| 38 | 0x4890fe | 0x489110 | 1 | 1 |
| 39 | 0x4890dc | 0x4890fc | 1 | 1 |
| 40 | 0x489111 | 0x489116 | 2 | 1 |
| 41 | 0x489119 | 0x489141 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar7` | local | 3 |
| `cVar4` | local | 1 |
| `extraout_ECX` | local | 1 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 5 |
| `fVar1` | local | 1 |
| `fVar10` | local | 4 |
| `fVar11` | local | 4 |
| `fVar2` | local | 1 |
| `fVar8` | local | 6 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 3 |
| `uStack_14` | local | 6 |
| `uVar9` | local | 3 |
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
| call_arg | callee: (ram, 0x4861f0, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485e00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00488ec0["FUN_00488ec0"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00488ec0 -->|"call"| FUN_00464080_callee
    FUN_004861f0_callee["FUN_004861f0"]
    FUN_00488ec0 -->|"call"| FUN_004861f0_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00488ec0 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_00488ec0 -->|"call"| FUN_00485e00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x488ee7` | No | No |  |
| `FUN_004861f0` | `—` | `0x4861f0` | `0x488f2f` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x4890bf` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x489111` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 26 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d2ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
