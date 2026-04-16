# Function: `FUN_00590ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590ac0` |
| **Signature** | `undefined FUN_00590ac0(void)` |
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
    BB0["Block 0\n0x590ac0\n0x590ad3"]
    BB1["Block 1\n0x590ade\n0x590ade"]
    BB2["Block 2\n0x590ad5\n0x590adc"]
    BB3["Block 3\n0x590ae4\n0x590ae9"]
    BB4["Block 4\n0x590af0\n0x590b06"]
    BB5["Block 5\n0x590b08\n0x590b29"]
    BB6["Block 6\n0x590b2b\n0x590b31"]
    BB7["Block 7\n0x590b33\n0x590b36"]
    BB8["Block 8\n0x590b38\n0x590b38"]
    BB9["Block 9\n0x590b3d\n0x590b54"]
    BB10["Block 10\n0x590b57\n0x590b58"]
    BB11["Block 11\n0x590b5a\n0x590b5c"]
    BB12["Block 12\n0x590b60\n0x590b84"]
    BB13["Block 13\n0x590b86\n0x590b8c"]
    BB14["Block 14\n0x590b8e\n0x590b94"]
    BB15["Block 15\n0x590bb3\n0x590bb3"]
    BB16["Block 16\n0x590b96\n0x590bb1"]
    BB17["Block 17\n0x590bbb\n0x590bc5"]
    BB18["Block 18\n0x590bca\n0x590bda"]
    BB19["Block 19\n0x590bdc\n0x590bfd"]
    BB20["Block 20\n0x590bff\n0x590c05"]
    BB21["Block 21\n0x590c07\n0x590c0a"]
    BB22["Block 22\n0x590c0c\n0x590c0c"]
    BB23["Block 23\n0x590c11\n0x590c28"]
    BB24["Block 24\n0x590c2b\n0x590c2f"]
    BB25["Block 25\n0x590c35\n0x590c4d"]
    BB26["Block 26\n0x590c4f\n0x590c70"]
    BB27["Block 27\n0x590c72\n0x590c78"]
    BB28["Block 28\n0x590c7a\n0x590c7d"]
    BB29["Block 29\n0x590c7f\n0x590c7f"]
    BB30["Block 30\n0x590c84\n0x590c9b"]
    BB31["Block 31\n0x590c9e\n0x590cac"]
    BB32["Block 32\n0x590cae\n0x590cb9"]
    BB33["Block 33\n0x590cc0\n0x590cc2"]
    BB34["Block 34\n0x590cc4\n0x590cc6"]
    BB35["Block 35\n0x590ccb\n0x590cd4"]
    BB36["Block 36\n0x590cd6\n0x590ce8"]
    BB37["Block 37\n0x590cea\n0x590cf6"]
    BB38["Block 38\n0x590cf9\n0x590cfd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB12
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590ac0 | 0x590ad3 | 0 | 2 |
| 1 | 0x590ade | 0x590ade | 1 | 1 |
| 2 | 0x590ad5 | 0x590adc | 1 | 1 |
| 3 | 0x590ae4 | 0x590ae9 | 2 | 1 |
| 4 | 0x590af0 | 0x590b06 | 2 | 2 |
| 5 | 0x590b08 | 0x590b29 | 1 | 2 |
| 6 | 0x590b2b | 0x590b31 | 1 | 2 |
| 7 | 0x590b33 | 0x590b36 | 1 | 2 |
| 8 | 0x590b38 | 0x590b38 | 2 | 1 |
| 9 | 0x590b3d | 0x590b54 | 3 | 1 |
| 10 | 0x590b57 | 0x590b58 | 2 | 2 |
| 11 | 0x590b5a | 0x590b5c | 1 | 1 |
| 12 | 0x590b60 | 0x590b84 | 2 | 2 |
| 13 | 0x590b86 | 0x590b8c | 1 | 2 |
| 14 | 0x590b8e | 0x590b94 | 2 | 2 |
| 15 | 0x590bb3 | 0x590bb3 | 1 | 1 |
| 16 | 0x590b96 | 0x590bb1 | 1 | 1 |
| 17 | 0x590bbb | 0x590bc5 | 2 | 1 |
| 18 | 0x590bca | 0x590bda | 2 | 2 |
| 19 | 0x590bdc | 0x590bfd | 1 | 2 |
| 20 | 0x590bff | 0x590c05 | 1 | 2 |
| 21 | 0x590c07 | 0x590c0a | 1 | 2 |
| 22 | 0x590c0c | 0x590c0c | 2 | 1 |
| 23 | 0x590c11 | 0x590c28 | 3 | 1 |
| 24 | 0x590c2b | 0x590c2f | 2 | 2 |
| 25 | 0x590c35 | 0x590c4d | 1 | 2 |
| 26 | 0x590c4f | 0x590c70 | 1 | 2 |
| 27 | 0x590c72 | 0x590c78 | 1 | 2 |
| 28 | 0x590c7a | 0x590c7d | 1 | 2 |
| 29 | 0x590c7f | 0x590c7f | 2 | 1 |
| 30 | 0x590c84 | 0x590c9b | 3 | 1 |
| 31 | 0x590c9e | 0x590cac | 2 | 2 |
| 32 | 0x590cae | 0x590cb9 | 1 | 1 |
| 33 | 0x590cc0 | 0x590cc2 | 2 | 2 |
| 34 | 0x590cc4 | 0x590cc6 | 1 | 1 |
| 35 | 0x590ccb | 0x590cd4 | 2 | 2 |
| 36 | 0x590cd6 | 0x590ce8 | 1 | 2 |
| 37 | 0x590cea | 0x590cf6 | 1 | 1 |
| 38 | 0x590cf9 | 0x590cfd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 5 |
| `param_1` | param | 4 |
| `piVar5` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5078a0, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| call_arg | callee: (ram, 0x731cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590ac0["FUN_00590ac0"]
    FUN_00590d00_caller["FUN_00590d00"]
    FUN_00590d00_caller --> FUN_00590ac0
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590ac0 -->|"call"| FUN_007ee190_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00590ac0 -->|"call"| FUN_00734750_callee
    None_callee[""]
    FUN_00590ac0 --->|"indirect"| None_callee
    FUN_0058ff60_callee["FUN_0058ff60"]
    FUN_00590ac0 -->|"call"| FUN_0058ff60_callee
    FUN_00590370_callee["FUN_00590370"]
    FUN_00590ac0 -->|"call"| FUN_00590370_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00590ac0 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_00590ac0 -->|"call"| thunk_FUN_00745240_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590ac0 -->|"call"| FUN_00821b40_callee
    FUN_005078a0_callee["FUN_005078a0"]
    FUN_00590ac0 -->|"call"| FUN_005078a0_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590ac0 -->|"call"| FUN_007ee190_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00590ac0 -->|"call"| FUN_00734750_callee
    None_callee[""]
    FUN_00590ac0 --->|"indirect"| None_callee
    FUN_0058ff60_callee["FUN_0058ff60"]
    FUN_00590ac0 -->|"call"| FUN_0058ff60_callee
    FUN_00590370_callee["FUN_00590370"]
    FUN_00590ac0 -->|"call"| FUN_00590370_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00590ac0 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_00590ac0 -->|"call"| thunk_FUN_00745240_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590ac0 -->|"call"| FUN_007ee190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590d00` | `—` | `0x590d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x590afc` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x590b08` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x590b17` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x590b1d` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x590b38` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x590b44` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x590b4f` | No | Yes | FUN_00745240 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x590b78` | No | No |  |
| `FUN_005078a0` | `—` | `0x5078a0` | `0x590bc5` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x590bd0` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x590bdc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x590beb` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x590bf1` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x590c0c` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x590c18` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x590c23` | No | Yes | FUN_00745240 |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x590c43` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x590c4f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x590c5e` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x590c64` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x590c7f` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x590c8a` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x590c96` | No | Yes | FUN_00745240 |
| `FUN_00727240` | `—` | `0x727240` | `0x590cc6` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x590cdb` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x590ceb` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x590cf1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x590d7c` | FUN_00590d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590db3` | FUN_00590d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
