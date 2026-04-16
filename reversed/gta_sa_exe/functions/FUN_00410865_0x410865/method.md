# Function: `FUN_00410865`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410865` |
| **Signature** | `undefined FUN_00410865(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x410865\n0x41086a"]
    BB1["Block 1\n0x410870\n0x41087c"]
    BB2["Block 2\n0x41087e\n0x410884"]
    BB3["Block 3\n0x410886\n0x410894"]
    BB4["Block 4\n0x410896\n0x4108cd"]
    BB5["Block 5\n0x4108d1\n0x4108e3"]
    BB6["Block 6\n0x4108e5\n0x4108e9"]
    BB7["Block 7\n0x4108ed\n0x41090e"]
    BB8["Block 8\n0x410917\n0x410917"]
    BB9["Block 9\n0x410910\n0x410915"]
    BB10["Block 10\n0x41091c\n0x410929"]
    BB11["Block 11\n0x41092b\n0x41093c"]
    BB12["Block 12\n0x41093f\n0x41094e"]
    BB13["Block 13\n0x410950\n0x410958"]
    BB14["Block 14\n0x41098e\n0x410990"]
    BB15["Block 15\n0x410996\n0x4109a7"]
    BB16["Block 16\n0x4109e9\n0x4109eb"]
    BB17["Block 17\n0x4109a9\n0x4109b5"]
    BB18["Block 18\n0x4109b7\n0x4109c0"]
    BB19["Block 19\n0x4109c2\n0x4109c2"]
    BB20["Block 20\n0x41095a\n0x41096b"]
    BB21["Block 21\n0x410971\n0x41097d"]
    BB22["Block 22\n0x410983\n0x41098c"]
    BB23["Block 23\n0x4109c5\n0x4109c5"]
    BB24["Block 24\n0x4109c7\n0x4109c9"]
    BB25["Block 25\n0x4109cb\n0x4109d1"]
    BB26["Block 26\n0x4109d3\n0x4109e2"]
    BB27["Block 27\n0x4109ed\n0x4109ed"]
    BB28["Block 28\n0x4109e4\n0x4109e7"]
    BB29["Block 29\n0x4109f0\n0x410a18"]
    BB30["Block 30\n0x410a1e\n0x410a27"]
    BB31["Block 31\n0x410a2d\n0x410a37"]
    BB32["Block 32\n0x410a40\n0x410a4c"]
    BB33["Block 33\n0x410a4e\n0x410a55"]
    BB34["Block 34\n0x410a57\n0x410a5c"]
    BB35["Block 35\n0x410a5e\n0x410a63"]
    BB36["Block 36\n0x410a65\n0x410a6a"]
    BB37["Block 37\n0x410a84\n0x410a89"]
    BB38["Block 38\n0x410a8b\n0x410a99"]
    BB39["Block 39\n0x410a9c\n0x410a9c"]
    BB40["Block 40\n0x410a6c\n0x410a71"]
    BB41["Block 41\n0x410a73\n0x410a82"]
    BB42["Block 42\n0x410aa0\n0x410aaa"]
    BB43["Block 43\n0x410aac\n0x410ab5"]
    BB44["Block 44\n0x410ab7\n0x410ab7"]
    BB45["Block 45\n0x410abe\n0x410ac1"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB13
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB32
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410865 | 0x41086a | 0 | 2 |
| 1 | 0x410870 | 0x41087c | 1 | 2 |
| 2 | 0x41087e | 0x410884 | 1 | 2 |
| 3 | 0x410886 | 0x410894 | 1 | 2 |
| 4 | 0x410896 | 0x4108cd | 1 | 1 |
| 5 | 0x4108d1 | 0x4108e3 | 4 | 2 |
| 6 | 0x4108e5 | 0x4108e9 | 1 | 1 |
| 7 | 0x4108ed | 0x41090e | 2 | 2 |
| 8 | 0x410917 | 0x410917 | 1 | 1 |
| 9 | 0x410910 | 0x410915 | 1 | 1 |
| 10 | 0x41091c | 0x410929 | 2 | 2 |
| 11 | 0x41092b | 0x41093c | 1 | 1 |
| 12 | 0x41093f | 0x41094e | 2 | 1 |
| 13 | 0x410950 | 0x410958 | 2 | 2 |
| 14 | 0x41098e | 0x410990 | 1 | 2 |
| 15 | 0x410996 | 0x4109a7 | 1 | 2 |
| 16 | 0x4109e9 | 0x4109eb | 1 | 1 |
| 17 | 0x4109a9 | 0x4109b5 | 1 | 2 |
| 18 | 0x4109b7 | 0x4109c0 | 1 | 2 |
| 19 | 0x4109c2 | 0x4109c2 | 1 | 1 |
| 20 | 0x41095a | 0x41096b | 1 | 2 |
| 21 | 0x410971 | 0x41097d | 1 | 2 |
| 22 | 0x410983 | 0x41098c | 1 | 1 |
| 23 | 0x4109c5 | 0x4109c5 | 2 | 2 |
| 24 | 0x4109c7 | 0x4109c9 | 2 | 2 |
| 25 | 0x4109cb | 0x4109d1 | 1 | 2 |
| 26 | 0x4109d3 | 0x4109e2 | 1 | 2 |
| 27 | 0x4109ed | 0x4109ed | 1 | 1 |
| 28 | 0x4109e4 | 0x4109e7 | 1 | 1 |
| 29 | 0x4109f0 | 0x410a18 | 2 | 1 |
| 30 | 0x410a1e | 0x410a27 | 9 | 2 |
| 31 | 0x410a2d | 0x410a37 | 1 | 1 |
| 32 | 0x410a40 | 0x410a4c | 2 | 2 |
| 33 | 0x410a4e | 0x410a55 | 1 | 2 |
| 34 | 0x410a57 | 0x410a5c | 1 | 2 |
| 35 | 0x410a5e | 0x410a63 | 1 | 2 |
| 36 | 0x410a65 | 0x410a6a | 1 | 2 |
| 37 | 0x410a84 | 0x410a89 | 3 | 2 |
| 38 | 0x410a8b | 0x410a99 | 1 | 1 |
| 39 | 0x410a9c | 0x410a9c | 2 | 1 |
| 40 | 0x410a6c | 0x410a71 | 1 | 2 |
| 41 | 0x410a73 | 0x410a82 | 1 | 1 |
| 42 | 0x410aa0 | 0x410aaa | 5 | 2 |
| 43 | 0x410aac | 0x410ab5 | 1 | 2 |
| 44 | 0x410ab7 | 0x410ab7 | 1 | 1 |
| 45 | 0x410abe | 0x410ac1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 3 |
| `fStack_8` | local | 19 |
| `fStack_c` | local | 19 |
| `iVar1` | local | 1 |
| `iVar2` | local | 9 |
| `iVar3` | local | 10 |
| `in_AL` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_4` | param | 1 |
| `pfVar4` | local | 3 |
| `piVar5` | local | 9 |
| `piVar6` | local | 9 |
| `puVar8` | local | 3 |
| `uStack_4` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_4 | char |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5529f0, 8) |
| call_arg | callee: (ram, 0x4104e0, 8) |
| call_arg | callee: (ram, 0x5529f0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00410865["FUN_00410865"]
    thunk_FUN_00410865_caller["thunk_FUN_00410865"]
    thunk_FUN_00410865_caller --> FUN_00410865
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00410865 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00410865 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00410865 -->|"call"| FUN_0056e210_callee
    FUN_005529f0_callee["FUN_005529f0"]
    FUN_00410865 -->|"call"| FUN_005529f0_callee
    thunk_FUN_0156cf50_callee["thunk_FUN_0156cf50"]
    FUN_00410865 -->|"call"| thunk_FUN_0156cf50_callee
    FUN_005529f0_callee["FUN_005529f0"]
    FUN_00410865 -->|"call"| FUN_005529f0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00410865 -->|"call"| FUN_004089a0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00410865 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00410865` | `—` | `0x401ecf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x410872` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x41088a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4108d3` | No | No |  |
| `FUN_005529f0` | `—` | `0x5529f0` | `0x41091d` | No | No |  |
| `thunk_FUN_0156cf50` | `—` | `0x4104e0` | `0x410937` | No | Yes | FUN_0156cf50 |
| `FUN_005529f0` | `—` | `0x5529f0` | `0x410a0d` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x410a7a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x410a94` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00965560` | `0x965560` | .data | 277 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ed4` | thunk_FUN_00410865 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
