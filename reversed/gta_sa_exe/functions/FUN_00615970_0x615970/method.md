# Function: `FUN_00615970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x615970` |
| **Signature** | `undefined FUN_00615970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x615970\n0x615989"]
    BB1["Block 1\n0x61598b\n0x615997"]
    BB2["Block 2\n0x615998\n0x6159d1"]
    BB3["Block 3\n0x6159d7\n0x6159de"]
    BB4["Block 4\n0x6159e0\n0x6159e3"]
    BB5["Block 5\n0x6159e9\n0x6159f5"]
    BB6["Block 6\n0x615a00\n0x615a02"]
    BB7["Block 7\n0x615c57\n0x615c65"]
    BB8["Block 8\n0x615a08\n0x615a11"]
    BB9["Block 9\n0x615a17\n0x615a21"]
    BB10["Block 10\n0x615a27\n0x615a34"]
    BB11["Block 11\n0x615a3a\n0x615a3f"]
    BB12["Block 12\n0x615a41\n0x615a43"]
    BB13["Block 13\n0x615a45\n0x615a47"]
    BB14["Block 14\n0x615a49\n0x615a4b"]
    BB15["Block 15\n0x615a4d\n0x615a57"]
    BB16["Block 16\n0x615a5d\n0x615a60"]
    BB17["Block 17\n0x615a66\n0x615a6a"]
    BB18["Block 18\n0x615a6c\n0x615a79"]
    BB19["Block 19\n0x615a7f\n0x615a86"]
    BB20["Block 20\n0x615a8c\n0x615aab"]
    BB21["Block 21\n0x615aad\n0x615abb"]
    BB22["Block 22\n0x615ac0\n0x615b3d"]
    BB23["Block 23\n0x615b53\n0x615b61"]
    BB24["Block 24\n0x615b3f\n0x615b51"]
    BB25["Block 25\n0x615b65\n0x615b72"]
    BB26["Block 26\n0x615b78\n0x615b85"]
    BB27["Block 27\n0x615b8b\n0x615b92"]
    BB28["Block 28\n0x615b94\n0x615ba3"]
    BB29["Block 29\n0x615ba5\n0x615bb9"]
    BB30["Block 30\n0x615bc7\n0x615be0"]
    BB31["Block 31\n0x615bbb\n0x615bc5"]
    BB32["Block 32\n0x615be3\n0x615be5"]
    BB33["Block 33\n0x615be7\n0x615bea"]
    BB34["Block 34\n0x615bec\n0x615c17"]
    BB35["Block 35\n0x615c19\n0x615c25"]
    BB36["Block 36\n0x615c57\n0x615c65"]
    BB37["Block 37\n0x615c27\n0x615c2e"]
    BB38["Block 38\n0x615c36\n0x615c45"]
    BB39["Block 39\n0x615c4f\n0x615c51"]
    BB40["Block 40\n0x615c57\n0x615c65"]
    BB41["Block 41\n0x615c57\n0x615c65"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB41
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB39
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB41
    BB8 -->|"branch false"| BB38
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB38
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB38
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB38
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB41
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB6
    BB39 -->|"branch false"| BB4
    BB39 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x615970 | 0x615989 | 0 | 2 |
| 1 | 0x61598b | 0x615997 | 1 | 0 |
| 2 | 0x615998 | 0x6159d1 | 1 | 2 |
| 3 | 0x6159d7 | 0x6159de | 1 | 1 |
| 4 | 0x6159e0 | 0x6159e3 | 2 | 2 |
| 5 | 0x6159e9 | 0x6159f5 | 1 | 2 |
| 6 | 0x615a00 | 0x615a02 | 2 | 2 |
| 7 | 0x615c57 | 0x615c65 | 1 | 0 |
| 8 | 0x615a08 | 0x615a11 | 1 | 2 |
| 9 | 0x615a17 | 0x615a21 | 1 | 2 |
| 10 | 0x615a27 | 0x615a34 | 1 | 2 |
| 11 | 0x615a3a | 0x615a3f | 1 | 2 |
| 12 | 0x615a41 | 0x615a43 | 1 | 2 |
| 13 | 0x615a45 | 0x615a47 | 1 | 2 |
| 14 | 0x615a49 | 0x615a4b | 1 | 2 |
| 15 | 0x615a4d | 0x615a57 | 4 | 2 |
| 16 | 0x615a5d | 0x615a60 | 1 | 2 |
| 17 | 0x615a66 | 0x615a6a | 2 | 2 |
| 18 | 0x615a6c | 0x615a79 | 1 | 2 |
| 19 | 0x615a7f | 0x615a86 | 1 | 2 |
| 20 | 0x615a8c | 0x615aab | 2 | 2 |
| 21 | 0x615aad | 0x615abb | 1 | 1 |
| 22 | 0x615ac0 | 0x615b3d | 2 | 2 |
| 23 | 0x615b53 | 0x615b61 | 1 | 1 |
| 24 | 0x615b3f | 0x615b51 | 1 | 1 |
| 25 | 0x615b65 | 0x615b72 | 2 | 2 |
| 26 | 0x615b78 | 0x615b85 | 1 | 2 |
| 27 | 0x615b8b | 0x615b92 | 1 | 2 |
| 28 | 0x615b94 | 0x615ba3 | 1 | 2 |
| 29 | 0x615ba5 | 0x615bb9 | 1 | 2 |
| 30 | 0x615bc7 | 0x615be0 | 3 | 1 |
| 31 | 0x615bbb | 0x615bc5 | 1 | 1 |
| 32 | 0x615be3 | 0x615be5 | 2 | 2 |
| 33 | 0x615be7 | 0x615bea | 1 | 2 |
| 34 | 0x615bec | 0x615c17 | 1 | 2 |
| 35 | 0x615c19 | 0x615c25 | 1 | 2 |
| 36 | 0x615c57 | 0x615c65 | 1 | 0 |
| 37 | 0x615c27 | 0x615c2e | 1 | 1 |
| 38 | 0x615c36 | 0x615c45 | 13 | 2 |
| 39 | 0x615c4f | 0x615c51 | 2 | 2 |
| 40 | 0x615c57 | 0x615c65 | 1 | 0 |
| 41 | 0x615c57 | 0x615c65 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fStack_814` | local | 21 |
| `fStack_818` | local | 23 |
| `fStack_820` | local | 22 |
| `fStack_824` | local | 22 |
| `fStack_828` | local | 22 |
| `fVar1` | local | 3 |
| `iStack_810` | local | 21 |
| `iStack_82c` | local | 7 |
| `iVar5` | local | 11 |
| `iVar7` | local | 7 |
| `iVar8` | local | 3 |
| `param_1` | param | 20 |
| `param_2` | param | 20 |
| `param_3` | param | 20 |
| `param_4` | param | 20 |
| `param_5` | param | 20 |
| `param_6` | param | 20 |
| `param_7` | param | 20 |
| `param_8` | param | 20 |
| `param_9` | param | 21 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 1 |
| `uStack_81c` | local | 20 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | int |
| parameter | param_7 | float |
| parameter | param_9 | int |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x533410, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x407c00, 8) |
| call_arg | callee: (ram, 0x6110e0, 8) |
| call_arg | callee: (ram, 0x407c00, 8) |
| call_arg | callee: (ram, 0x612f90, 8) |
| call_arg | callee: (ram, 0x614210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00615970["FUN_00615970"]
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> FUN_00615970
    FUN_00615c90_caller["FUN_00615c90"]
    FUN_00615c90_caller --> FUN_00615970
    FUN_00616650_caller["FUN_00616650"]
    FUN_00616650_caller --> FUN_00615970
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_00615970 -->|"call"| FUN_00564a20_callee
    FUN_00533410_callee["FUN_00533410"]
    FUN_00615970 -->|"call"| FUN_00533410_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00615970 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00615970 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00615970 -->|"call"| FUN_0059c890_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00615970 -->|"call"| FUN_00420d40_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00615970 -->|"call"| FUN_00407180_callee
    thunk_FUN_0156c9e0_callee["thunk_FUN_0156c9e0"]
    FUN_00615970 -->|"call"| thunk_FUN_0156c9e0_callee
    FUN_006110e0_callee["FUN_006110e0"]
    FUN_00615970 -->|"call"| FUN_006110e0_callee
    thunk_FUN_0156c9e0_callee["thunk_FUN_0156c9e0"]
    FUN_00615970 -->|"call"| thunk_FUN_0156c9e0_callee
    FUN_00612f90_callee["FUN_00612f90"]
    FUN_00615970 -->|"call"| FUN_00612f90_callee
    FUN_00614210_callee["FUN_00614210"]
    FUN_00615970 -->|"call"| FUN_00614210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_00615c90` | `—` | `0x615c90` |
| `FUN_00616650` | `—` | `0x616650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x6159c7` | No | No |  |
| `FUN_00533410` | `—` | `0x533410` | `0x615a2b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x615aaf` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x615abb` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x615ace` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x615b36` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x615b98` | No | No |  |
| `thunk_FUN_0156c9e0` | `—` | `0x407c00` | `0x615ba9` | No | Yes | FUN_0156c9e0 |
| `FUN_006110e0` | `—` | `0x6110e0` | `0x615baf` | No | No |  |
| `thunk_FUN_0156c9e0` | `—` | `0x407c00` | `0x615bbb` | No | Yes | FUN_0156c9e0 |
| `FUN_00612f90` | `—` | `0x612f90` | `0x615bdb` | No | No |  |
| `FUN_00614210` | `—` | `0x614210` | `0x615c0d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6164f4` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615dad` | FUN_00615c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616837` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
