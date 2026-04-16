# Function: `FUN_004336d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4336d0` |
| **Signature** | `undefined FUN_004336d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x4336d0\n0x433766"]
    BB1["Block 1\n0x433780\n0x433782"]
    BB2["Block 2\n0x433768\n0x43377e"]
    BB3["Block 3\n0x43378a\n0x4337b7"]
    BB4["Block 4\n0x433869\n0x43386c"]
    BB5["Block 5\n0x4337bd\n0x4337c0"]
    BB6["Block 6\n0x4337c3\n0x43381f"]
    BB7["Block 7\n0x433821\n0x433832"]
    BB8["Block 8\n0x433838\n0x433843"]
    BB9["Block 9\n0x433850\n0x433861"]
    BB10["Block 10\n0x433873\n0x43388b"]
    BB11["Block 11\n0x43388d\n0x433891"]
    BB12["Block 12\n0x433895\n0x4338a0"]
    BB13["Block 13\n0x4338a2\n0x4338a6"]
    BB14["Block 14\n0x4338aa\n0x4338b2"]
    BB15["Block 15\n0x4339c6\n0x4339c9"]
    BB16["Block 16\n0x4338b8\n0x4338bb"]
    BB17["Block 17\n0x4338be\n0x4338e7"]
    BB18["Block 18\n0x4339ce\n0x4339d1"]
    BB19["Block 19\n0x4338ed\n0x4338f0"]
    BB20["Block 20\n0x4338f3\n0x433910"]
    BB21["Block 21\n0x4339d6\n0x4339e1"]
    BB22["Block 22\n0x433916\n0x43392a"]
    BB23["Block 23\n0x43392d\n0x433961"]
    BB24["Block 24\n0x433a57\n0x433a62"]
    BB25["Block 25\n0x433a64\n0x433a83"]
    BB26["Block 26\n0x433a95\n0x433aa4"]
    BB27["Block 27\n0x433a85\n0x433a94"]
    BB28["Block 28\n0x433aa5\n0x433aa7"]
    BB29["Block 29\n0x433967\n0x43399d"]
    BB30["Block 30\n0x433a2e\n0x433a30"]
    BB31["Block 31\n0x4339a3\n0x4339bc"]
    BB32["Block 32\n0x4339be\n0x4339c4"]
    BB33["Block 33\n0x4339e8\n0x433a07"]
    BB34["Block 34\n0x433a09\n0x433a16"]
    BB35["Block 35\n0x433a18\n0x433a1a"]
    BB36["Block 36\n0x433a20\n0x433a24"]
    BB37["Block 37\n0x433a36\n0x433a4d"]
    BB38["Block 38\n0x433a4f\n0x433a55"]
    BB39["Block 39\n0x433aad\n0x433b05"]
    BB40["Block 40\n0x433b67\n0x433b84"]
    BB41["Block 41\n0x433b86\n0x433b88"]
    BB42["Block 42\n0x433b8e\n0x433b9f"]
    BB43["Block 43\n0x433b07\n0x433b16"]
    BB44["Block 44\n0x433b4b\n0x433b66"]
    BB45["Block 45\n0x433b18\n0x433b2b"]
    BB46["Block 46\n0x433b2d\n0x433b2f"]
    BB47["Block 47\n0x433b35\n0x433b4a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4336d0 | 0x433766 | 0 | 2 |
| 1 | 0x433780 | 0x433782 | 1 | 1 |
| 2 | 0x433768 | 0x43377e | 1 | 1 |
| 3 | 0x43378a | 0x4337b7 | 2 | 2 |
| 4 | 0x433869 | 0x43386c | 1 | 1 |
| 5 | 0x4337bd | 0x4337c0 | 1 | 1 |
| 6 | 0x4337c3 | 0x43381f | 2 | 2 |
| 7 | 0x433821 | 0x433832 | 2 | 2 |
| 8 | 0x433838 | 0x433843 | 2 | 2 |
| 9 | 0x433850 | 0x433861 | 2 | 2 |
| 10 | 0x433873 | 0x43388b | 2 | 2 |
| 11 | 0x43388d | 0x433891 | 1 | 1 |
| 12 | 0x433895 | 0x4338a0 | 2 | 2 |
| 13 | 0x4338a2 | 0x4338a6 | 1 | 1 |
| 14 | 0x4338aa | 0x4338b2 | 2 | 2 |
| 15 | 0x4339c6 | 0x4339c9 | 1 | 1 |
| 16 | 0x4338b8 | 0x4338bb | 1 | 1 |
| 17 | 0x4338be | 0x4338e7 | 2 | 2 |
| 18 | 0x4339ce | 0x4339d1 | 1 | 1 |
| 19 | 0x4338ed | 0x4338f0 | 1 | 1 |
| 20 | 0x4338f3 | 0x433910 | 2 | 2 |
| 21 | 0x4339d6 | 0x4339e1 | 1 | 1 |
| 22 | 0x433916 | 0x43392a | 1 | 1 |
| 23 | 0x43392d | 0x433961 | 2 | 2 |
| 24 | 0x433a57 | 0x433a62 | 1 | 2 |
| 25 | 0x433a64 | 0x433a83 | 1 | 2 |
| 26 | 0x433a95 | 0x433aa4 | 1 | 0 |
| 27 | 0x433a85 | 0x433a94 | 1 | 0 |
| 28 | 0x433aa5 | 0x433aa7 | 1 | 1 |
| 29 | 0x433967 | 0x43399d | 1 | 2 |
| 30 | 0x433a2e | 0x433a30 | 1 | 1 |
| 31 | 0x4339a3 | 0x4339bc | 1 | 2 |
| 32 | 0x4339be | 0x4339c4 | 1 | 1 |
| 33 | 0x4339e8 | 0x433a07 | 2 | 2 |
| 34 | 0x433a09 | 0x433a16 | 1 | 2 |
| 35 | 0x433a18 | 0x433a1a | 1 | 1 |
| 36 | 0x433a20 | 0x433a24 | 2 | 1 |
| 37 | 0x433a36 | 0x433a4d | 3 | 2 |
| 38 | 0x433a4f | 0x433a55 | 1 | 1 |
| 39 | 0x433aad | 0x433b05 | 3 | 2 |
| 40 | 0x433b67 | 0x433b84 | 1 | 2 |
| 41 | 0x433b86 | 0x433b88 | 1 | 1 |
| 42 | 0x433b8e | 0x433b9f | 2 | 0 |
| 43 | 0x433b07 | 0x433b16 | 1 | 2 |
| 44 | 0x433b4b | 0x433b66 | 1 | 0 |
| 45 | 0x433b18 | 0x433b2b | 1 | 2 |
| 46 | 0x433b2d | 0x433b2f | 1 | 1 |
| 47 | 0x433b35 | 0x433b4a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 8 |
| `fVar10` | local | 10 |
| `fVar11` | local | 1 |
| `fVar2` | local | 18 |
| `fVar3` | local | 9 |
| `fVar4` | local | 3 |
| `fVar5` | local | 4 |
| `iVar6` | local | 1 |
| `iVar8` | local | 8 |
| `iVar9` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 6 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar7` | local | 13 |
| `uStack_10` | local | 7 |
| `uStack_14` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float * |
| parameter | param_7 | float * |
| parameter | param_8 | undefined1 * |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x4325c0, 8) |
| call_arg | callee: (ram, 0x427fe0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004336d0["FUN_004336d0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_004336d0
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_004336d0 -->|"call"| FUN_0059c890_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_004336d0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_004336d0 -->|"call"| FUN_0053cc70_callee
    FUN_004325c0_callee["FUN_004325c0"]
    FUN_004336d0 -->|"call"| FUN_004325c0_callee
    FUN_00427fe0_callee["FUN_00427fe0"]
    FUN_004336d0 -->|"call"| FUN_00427fe0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_004336d0 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4336ff` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4337d6` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4337e9` | No | No |  |
| `FUN_004325c0` | `—` | `0x4325c0` | `0x433804` | No | No |  |
| `FUN_00427fe0` | `—` | `0x427fe0` | `0x433874` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4338d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43775a` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
