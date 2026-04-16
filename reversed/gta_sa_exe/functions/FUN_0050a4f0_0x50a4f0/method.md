# Function: `FUN_0050a4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a4f0` |
| **Signature** | `undefined FUN_0050a4f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x50a4f0\n0x50a507"]
    BB1["Block 1\n0x50a509\n0x50a511"]
    BB2["Block 2\n0x50a514\n0x50a519"]
    BB3["Block 3\n0x50a51b\n0x50a529"]
    BB4["Block 4\n0x50a52e\n0x50a58e"]
    BB5["Block 5\n0x50a590\n0x50a5a2"]
    BB6["Block 6\n0x50a5a6\n0x50a5e6"]
    BB7["Block 7\n0x50a5e6\n0x50a5e6"]
    BB8["Block 8\n0x50a5f0\n0x50a601"]
    BB9["Block 9\n0x50a60e\n0x50a60e"]
    BB10["Block 10\n0x50a610\n0x50a621"]
    BB11["Block 11\n0x50a623\n0x50a630"]
    BB12["Block 12\n0x50a632\n0x50a634"]
    BB13["Block 13\n0x50a636\n0x50a63d"]
    BB14["Block 14\n0x50a63f\n0x50a63f"]
    BB15["Block 15\n0x50a643\n0x50a656"]
    BB16["Block 16\n0x50a658\n0x50a66b"]
    BB17["Block 17\n0x50a66d\n0x50a680"]
    BB18["Block 18\n0x50a682\n0x50a695"]
    BB19["Block 19\n0x50a697\n0x50a69b"]
    BB20["Block 20\n0x50a69d\n0x50a6a5"]
    BB21["Block 21\n0x50a6ad\n0x50a6b9"]
    BB22["Block 22\n0x50a6bb\n0x50a6c2"]
    BB23["Block 23\n0x50a6c4\n0x50a6c6"]
    BB24["Block 24\n0x50a6c8\n0x50a6ca"]
    BB25["Block 25\n0x50a6cc\n0x50a6d5"]
    BB26["Block 26\n0x50a6d8\n0x50a6dd"]
    BB27["Block 27\n0x50a6df\n0x50a6e2"]
    BB28["Block 28\n0x50a6e4\n0x50a6eb"]
    BB29["Block 29\n0x50a6ed\n0x50a702"]
    BB30["Block 30\n0x50a704\n0x50a704"]
    BB31["Block 31\n0x50a706\n0x50a708"]
    BB32["Block 32\n0x50a70a\n0x50a70c"]
    BB33["Block 33\n0x50a712\n0x50a73a"]
    BB34["Block 34\n0x50a73c\n0x50a751"]
    BB35["Block 35\n0x50a753\n0x50a757"]
    BB36["Block 36\n0x50a759\n0x50a760"]
    BB37["Block 37\n0x50a762\n0x50a776"]
    BB38["Block 38\n0x50a778\n0x50a782"]
    BB39["Block 39\n0x50a784\n0x50a78b"]
    BB40["Block 40\n0x50a78d\n0x50a7a2"]
    BB41["Block 41\n0x50a7a4\n0x50a7aa"]
    BB42["Block 42\n0x50a7ac\n0x50a7ee"]
    BB43["Block 43\n0x50a7ee\n0x50a7ee"]
    BB44["Block 44\n0x50a7f0\n0x50a801"]
    BB45["Block 45\n0x50a80e\n0x50a80e"]
    BB46["Block 46\n0x50a810\n0x50a821"]
    BB47["Block 47\n0x50a823\n0x50a830"]
    BB48["Block 48\n0x50a832\n0x50a832"]
    BB49["Block 49\n0x50a836\n0x50a84d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB45
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a4f0 | 0x50a507 | 0 | 2 |
| 1 | 0x50a509 | 0x50a511 | 1 | 0 |
| 2 | 0x50a514 | 0x50a519 | 1 | 2 |
| 3 | 0x50a51b | 0x50a529 | 1 | 1 |
| 4 | 0x50a52e | 0x50a58e | 2 | 2 |
| 5 | 0x50a590 | 0x50a5a2 | 1 | 1 |
| 6 | 0x50a5a6 | 0x50a5e6 | 2 | 1 |
| 7 | 0x50a5e6 | 0x50a5e6 | 2 | 2 |
| 8 | 0x50a5f0 | 0x50a601 | 1 | 1 |
| 9 | 0x50a60e | 0x50a60e | 2 | 2 |
| 10 | 0x50a610 | 0x50a621 | 1 | 1 |
| 11 | 0x50a623 | 0x50a630 | 1 | 2 |
| 12 | 0x50a632 | 0x50a634 | 1 | 2 |
| 13 | 0x50a636 | 0x50a63d | 1 | 2 |
| 14 | 0x50a63f | 0x50a63f | 1 | 1 |
| 15 | 0x50a643 | 0x50a656 | 4 | 2 |
| 16 | 0x50a658 | 0x50a66b | 1 | 2 |
| 17 | 0x50a66d | 0x50a680 | 1 | 2 |
| 18 | 0x50a682 | 0x50a695 | 1 | 2 |
| 19 | 0x50a697 | 0x50a69b | 1 | 2 |
| 20 | 0x50a69d | 0x50a6a5 | 1 | 1 |
| 21 | 0x50a6ad | 0x50a6b9 | 6 | 2 |
| 22 | 0x50a6bb | 0x50a6c2 | 1 | 2 |
| 23 | 0x50a6c4 | 0x50a6c6 | 1 | 2 |
| 24 | 0x50a6c8 | 0x50a6ca | 1 | 2 |
| 25 | 0x50a6cc | 0x50a6d5 | 1 | 0 |
| 26 | 0x50a6d8 | 0x50a6dd | 4 | 2 |
| 27 | 0x50a6df | 0x50a6e2 | 1 | 2 |
| 28 | 0x50a6e4 | 0x50a6eb | 1 | 2 |
| 29 | 0x50a6ed | 0x50a702 | 3 | 2 |
| 30 | 0x50a704 | 0x50a704 | 1 | 1 |
| 31 | 0x50a706 | 0x50a708 | 3 | 2 |
| 32 | 0x50a70a | 0x50a70c | 1 | 2 |
| 33 | 0x50a712 | 0x50a73a | 2 | 2 |
| 34 | 0x50a73c | 0x50a751 | 1 | 2 |
| 35 | 0x50a753 | 0x50a757 | 1 | 1 |
| 36 | 0x50a759 | 0x50a760 | 3 | 2 |
| 37 | 0x50a762 | 0x50a776 | 1 | 2 |
| 38 | 0x50a778 | 0x50a782 | 1 | 1 |
| 39 | 0x50a784 | 0x50a78b | 3 | 2 |
| 40 | 0x50a78d | 0x50a7a2 | 1 | 2 |
| 41 | 0x50a7a4 | 0x50a7aa | 1 | 1 |
| 42 | 0x50a7ac | 0x50a7ee | 3 | 1 |
| 43 | 0x50a7ee | 0x50a7ee | 2 | 2 |
| 44 | 0x50a7f0 | 0x50a801 | 1 | 1 |
| 45 | 0x50a80e | 0x50a80e | 2 | 2 |
| 46 | 0x50a810 | 0x50a821 | 1 | 1 |
| 47 | 0x50a823 | 0x50a830 | 1 | 2 |
| 48 | 0x50a832 | 0x50a832 | 1 | 1 |
| 49 | 0x50a836 | 0x50a84d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `extraout_AL` | local | 1 |
| `extraout_AL_00` | local | 1 |
| `extraout_AL_01` | local | 1 |
| `extraout_AL_02` | local | 1 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `extraout_var_02` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 6 |
| `fVar8` | local | 1 |
| `fVar9` | local | 2 |
| `iVar2` | local | 1 |
| `iVar6` | local | 6 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 9 |
| `pfVar1` | local | 1 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fe70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fec0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fdd0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fe10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x509ae0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x100003a8, 4) |
| global_write | addr: (unique, 0x100003ac, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a4f0["FUN_0050a4f0"]
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0050a4f0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0050a4f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0050a4f0 -->|"call"| FUN_0054f1b0_callee
    None_callee[""]
    FUN_0050a4f0 -->|"call"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050a4f0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fe70_callee["FUN_0053fe70"]
    FUN_0050a4f0 -->|"call"| FUN_0053fe70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050a4f0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fec0_callee["FUN_0053fec0"]
    FUN_0050a4f0 -->|"call"| FUN_0053fec0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050a4f0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fdd0_callee["FUN_0053fdd0"]
    FUN_0050a4f0 -->|"call"| FUN_0053fdd0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050a4f0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fe10_callee["FUN_0053fe10"]
    FUN_0050a4f0 -->|"call"| FUN_0053fe10_callee
    FUN_00509ae0_callee["FUN_00509ae0"]
    FUN_0050a4f0 -->|"call"| FUN_00509ae0_callee
    None_callee[""]
    FUN_0050a4f0 -->|"call"| None_callee
    None_callee[""]
    FUN_0050a4f0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00519810` | `—` | `0x519810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x50a51d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x50a529` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x50a59a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50a645` | No | No |  |
| `FUN_0053fe70` | `—` | `0x53fe70` | `0x50a64f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50a65a` | No | No |  |
| `FUN_0053fec0` | `—` | `0x53fec0` | `0x50a664` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50a66f` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x50a679` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50a684` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x50a68e` | No | No |  |
| `FUN_00509ae0` | `—` | `0x509ae0` | `0x50a72b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50a7b2` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50a7bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a076` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
