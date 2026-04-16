# Function: `FUN_00408e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408e20` |
| **Signature** | `undefined FUN_00408e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x408e20\n0x408e20"]
    BB1["Block 1\n0x408e20\n0x408e41"]
    BB2["Block 2\n0x408e47\n0x408e52"]
    BB3["Block 3\n0x408e43\n0x408e45"]
    BB4["Block 4\n0x408e55\n0x408e5b"]
    BB5["Block 5\n0x408e63\n0x408e85"]
    BB6["Block 6\n0x408e8b\n0x408e96"]
    BB7["Block 7\n0x408e87\n0x408e89"]
    BB8["Block 8\n0x408e99\n0x408e9f"]
    BB9["Block 9\n0x408ea1\n0x408ea8"]
    BB10["Block 10\n0x408eaa\n0x408eae"]
    BB11["Block 11\n0x408eb4\n0x408eba"]
    BB12["Block 12\n0x408f43\n0x408f49"]
    BB13["Block 13\n0x408fa0\n0x408fa6"]
    BB14["Block 14\n0x408fa8\n0x408fae"]
    BB15["Block 15\n0x408fb0\n0x408fb7"]
    BB16["Block 16\n0x408fb9\n0x408fc0"]
    BB17["Block 17\n0x408f4b\n0x408f5c"]
    BB18["Block 18\n0x408f62\n0x408f6b"]
    BB19["Block 19\n0x408f5e\n0x408f60"]
    BB20["Block 20\n0x408f6e\n0x408f75"]
    BB21["Block 21\n0x408f77\n0x408f8a"]
    BB22["Block 22\n0x408f8c\n0x408f8f"]
    BB23["Block 23\n0x408f91\n0x408f9e"]
    BB24["Block 24\n0x408ec0\n0x408ed9"]
    BB25["Block 25\n0x408edb\n0x408ede"]
    BB26["Block 26\n0x408ee0\n0x408efc"]
    BB27["Block 27\n0x408f01\n0x408f09"]
    BB28["Block 28\n0x408f0f\n0x408f22"]
    BB29["Block 29\n0x408f28\n0x408f2b"]
    BB30["Block 30\n0x408f31\n0x408f3e"]
    BB31["Block 31\n0x408fc2\n0x408fe5"]
    BB32["Block 32\n0x408fe7\n0x408fe9"]
    BB33["Block 33\n0x408fed\n0x408ff1"]
    BB34["Block 34\n0x408ff3\n0x408ff7"]
    BB35["Block 35\n0x408ff9\n0x408ffd"]
    BB36["Block 36\n0x409003\n0x409009"]
    BB37["Block 37\n0x40900f\n0x409018"]
    BB38["Block 38\n0x40904a\n0x40904f"]
    BB39["Block 39\n0x40901e\n0x409021"]
    BB40["Block 40\n0x40904a\n0x40904f"]
    BB41["Block 41\n0x409023\n0x40902a"]
    BB42["Block 42\n0x40904a\n0x40904f"]
    BB43["Block 43\n0x40902c\n0x409043"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB36
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB36
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB36
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB36
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB5
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408e20 | 0x408e20 | 0 | 1 |
| 1 | 0x408e20 | 0x408e41 | 2 | 2 |
| 2 | 0x408e47 | 0x408e52 | 1 | 1 |
| 3 | 0x408e43 | 0x408e45 | 1 | 1 |
| 4 | 0x408e55 | 0x408e5b | 2 | 2 |
| 5 | 0x408e63 | 0x408e85 | 2 | 2 |
| 6 | 0x408e8b | 0x408e96 | 1 | 1 |
| 7 | 0x408e87 | 0x408e89 | 1 | 1 |
| 8 | 0x408e99 | 0x408e9f | 2 | 2 |
| 9 | 0x408ea1 | 0x408ea8 | 1 | 2 |
| 10 | 0x408eaa | 0x408eae | 1 | 2 |
| 11 | 0x408eb4 | 0x408eba | 3 | 2 |
| 12 | 0x408f43 | 0x408f49 | 1 | 2 |
| 13 | 0x408fa0 | 0x408fa6 | 1 | 2 |
| 14 | 0x408fa8 | 0x408fae | 1 | 2 |
| 15 | 0x408fb0 | 0x408fb7 | 1 | 2 |
| 16 | 0x408fb9 | 0x408fc0 | 1 | 2 |
| 17 | 0x408f4b | 0x408f5c | 1 | 2 |
| 18 | 0x408f62 | 0x408f6b | 1 | 1 |
| 19 | 0x408f5e | 0x408f60 | 1 | 1 |
| 20 | 0x408f6e | 0x408f75 | 2 | 2 |
| 21 | 0x408f77 | 0x408f8a | 1 | 2 |
| 22 | 0x408f8c | 0x408f8f | 1 | 2 |
| 23 | 0x408f91 | 0x408f9e | 1 | 1 |
| 24 | 0x408ec0 | 0x408ed9 | 1 | 2 |
| 25 | 0x408edb | 0x408ede | 1 | 2 |
| 26 | 0x408ee0 | 0x408efc | 1 | 1 |
| 27 | 0x408f01 | 0x408f09 | 2 | 2 |
| 28 | 0x408f0f | 0x408f22 | 1 | 2 |
| 29 | 0x408f28 | 0x408f2b | 1 | 2 |
| 30 | 0x408f31 | 0x408f3e | 1 | 1 |
| 31 | 0x408fc2 | 0x408fe5 | 9 | 2 |
| 32 | 0x408fe7 | 0x408fe9 | 1 | 1 |
| 33 | 0x408fed | 0x408ff1 | 2 | 2 |
| 34 | 0x408ff3 | 0x408ff7 | 1 | 2 |
| 35 | 0x408ff9 | 0x408ffd | 1 | 1 |
| 36 | 0x409003 | 0x409009 | 9 | 2 |
| 37 | 0x40900f | 0x409018 | 1 | 2 |
| 38 | 0x40904a | 0x40904f | 1 | 0 |
| 39 | 0x40901e | 0x409021 | 2 | 2 |
| 40 | 0x40904a | 0x40904f | 1 | 0 |
| 41 | 0x409023 | 0x40902a | 1 | 2 |
| 42 | 0x40904a | 0x40904f | 1 | 0 |
| 43 | 0x40902c | 0x409043 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `iStack_8` | local | 10 |
| `iVar1` | local | 6 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `psVar5` | local | 3 |
| `psVar6` | local | 5 |
| `uStack_c` | local | 10 |
| `uVar2` | local | 1 |
| `uVar4` | local | 6 |
| `unaff_EBP` | local | 10 |
| `unaff_EBX` | local | 10 |
| `unaff_EDI` | local | 10 |
| `unaff_ESI` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00408e20["FUN_00408e20"]
    FUN_0040cba0_caller["FUN_0040cba0"]
    FUN_0040cba0_caller --> FUN_00408e20
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00408e20 -->|"call"| FUN_004087e0_callee
    None_callee[""]
    FUN_00408e20 --->|"indirect"| None_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00408e20 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00408e20 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040cba0` | `—` | `0x40cba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x408ef4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x408f03` | Yes | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x408f36` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x408f96` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 164 |
| `DAT_008e4c58` | `0x8e4c58` | .data | 12 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40cbbd` | FUN_0040cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cc75` | FUN_0040cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409043` | FUN_00408e20 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
