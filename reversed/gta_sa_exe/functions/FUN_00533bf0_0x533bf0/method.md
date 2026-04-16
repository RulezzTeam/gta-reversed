# Function: `FUN_00533bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533bf0` |
| **Signature** | `undefined FUN_00533bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x533bf0\n0x533c16"]
    BB1["Block 1\n0x533c24\n0x533c31"]
    BB2["Block 2\n0x533c50\n0x533c52"]
    BB3["Block 3\n0x533c64\n0x533c66"]
    BB4["Block 4\n0x533c9e\n0x533ca0"]
    BB5["Block 5\n0x533ca2\n0x533cd6"]
    BB6["Block 6\n0x533cd8\n0x533ce5"]
    BB7["Block 7\n0x533ceb\n0x533cf2"]
    BB8["Block 8\n0x533ce7\n0x533ce9"]
    BB9["Block 9\n0x533cf4\n0x533cfd"]
    BB10["Block 10\n0x533d0b\n0x533d0c"]
    BB11["Block 11\n0x533cff\n0x533d09"]
    BB12["Block 12\n0x533c68\n0x533c6d"]
    BB13["Block 13\n0x533c73\n0x533c78"]
    BB14["Block 14\n0x533c7a\n0x533c88"]
    BB15["Block 15\n0x533c8b\n0x533c9c"]
    BB16["Block 16\n0x533c54\n0x533c5f"]
    BB17["Block 17\n0x533c33\n0x533c37"]
    BB18["Block 18\n0x533c3d\n0x533c4b"]
    BB19["Block 19\n0x533d14\n0x533d1f"]
    BB20["Block 20\n0x533d27\n0x533d2c"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533bf0 | 0x533c16 | 0 | 2 |
| 1 | 0x533c24 | 0x533c31 | 2 | 2 |
| 2 | 0x533c50 | 0x533c52 | 1 | 2 |
| 3 | 0x533c64 | 0x533c66 | 1 | 2 |
| 4 | 0x533c9e | 0x533ca0 | 1 | 2 |
| 5 | 0x533ca2 | 0x533cd6 | 1 | 2 |
| 6 | 0x533cd8 | 0x533ce5 | 1 | 2 |
| 7 | 0x533ceb | 0x533cf2 | 1 | 1 |
| 8 | 0x533ce7 | 0x533ce9 | 1 | 1 |
| 9 | 0x533cf4 | 0x533cfd | 2 | 2 |
| 10 | 0x533d0b | 0x533d0c | 1 | 1 |
| 11 | 0x533cff | 0x533d09 | 1 | 1 |
| 12 | 0x533c68 | 0x533c6d | 1 | 2 |
| 13 | 0x533c73 | 0x533c78 | 1 | 2 |
| 14 | 0x533c7a | 0x533c88 | 1 | 1 |
| 15 | 0x533c8b | 0x533c9c | 2 | 1 |
| 16 | 0x533c54 | 0x533c5f | 1 | 1 |
| 17 | 0x533c33 | 0x533c37 | 1 | 2 |
| 18 | 0x533c3d | 0x533c4b | 1 | 1 |
| 19 | 0x533d14 | 0x533d1f | 9 | 2 |
| 20 | 0x533d27 | 0x533d2c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_20` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 2 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `uStack_10` | local | 14 |
| `uStack_14` | local | 14 |
| `uStack_8` | local | 13 |
| `uStack_c` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x46aae0, 8) |
| call_arg | callee: (ram, 0x4a1280, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x43f4b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x43fd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533bf0["FUN_00533bf0"]
    FUN_00533fb0_caller["FUN_00533fb0"]
    FUN_00533fb0_caller --> FUN_00533bf0
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_00533bf0
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00533bf0 -->|"call"| FUN_004c4c70_callee
    thunk_FUN_0156d940_callee["thunk_FUN_0156d940"]
    FUN_00533bf0 -->|"call"| thunk_FUN_0156d940_callee
    FUN_004a1280_callee["FUN_004a1280"]
    FUN_00533bf0 -->|"call"| FUN_004a1280_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_00533bf0 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00533bf0 -->|"call"| FUN_007f05a0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_00533bf0 -->|"call"| FUN_00749dc0_callee
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_00533bf0 -->|"call"| FUN_005334f0_callee
    FUN_0043f4b0_callee["FUN_0043f4b0"]
    FUN_00533bf0 -->|"call"| FUN_0043f4b0_callee
    thunk_FUN_01560ed0_callee["thunk_FUN_01560ed0"]
    FUN_00533bf0 -->|"call"| thunk_FUN_01560ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533fb0` | `—` | `0x533fb0` |
| `FUN_00534030` | `—` | `0x534030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x533c25` | No | No |  |
| `thunk_FUN_0156d940` | `—` | `0x46aae0` | `0x533c46` | No | Yes | FUN_0156d940 |
| `FUN_004a1280` | `—` | `0x4a1280` | `0x533c5a` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x533c7d` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x533c83` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x533c8c` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x533caa` | No | No |  |
| `FUN_0043f4b0` | `—` | `0x43f4b0` | `0x533ccb` | No | No |  |
| `thunk_FUN_01560ed0` | `—` | `0x43fd50` | `0x533d0c` | No | Yes | FUN_01560ed0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 123 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534105` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534012` | FUN_00533fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
