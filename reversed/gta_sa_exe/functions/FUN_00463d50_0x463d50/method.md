# Function: `FUN_00463d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463d50` |
| **Signature** | `undefined FUN_00463d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x463d50\n0x463d6f"]
    BB1["Block 1\n0x464001\n0x464011"]
    BB2["Block 2\n0x463fa8\n0x463fba"]
    BB3["Block 3\n0x463fe0\n0x463ffe"]
    BB4["Block 4\n0x463fbc\n0x463fdd"]
    BB5["Block 5\n0x463f30\n0x463f36"]
    BB6["Block 6\n0x463f85\n0x463f8e"]
    BB7["Block 7\n0x463f90\n0x463f9d"]
    BB8["Block 8\n0x463f9f\n0x463fa5"]
    BB9["Block 9\n0x463f38\n0x463f3c"]
    BB10["Block 10\n0x463f3e\n0x463f49"]
    BB11["Block 11\n0x463f50\n0x463f5d"]
    BB12["Block 12\n0x463f5f\n0x463f65"]
    BB13["Block 13\n0x46404c\n0x464050"]
    BB14["Block 14\n0x463f6d\n0x463f82"]
    BB15["Block 15\n0x463ec0\n0x463ed8"]
    BB16["Block 16\n0x463eda\n0x463edc"]
    BB17["Block 17\n0x463ee0\n0x463ef7"]
    BB18["Block 18\n0x463efd\n0x463f03"]
    BB19["Block 19\n0x463f09\n0x463f1c"]
    BB20["Block 20\n0x463f1e\n0x463f1e"]
    BB21["Block 21\n0x463f1e\n0x463f1e"]
    BB22["Block 22\n0x463f20\n0x463f22"]
    BB23["Block 23\n0x463f25\n0x463f25"]
    BB24["Block 24\n0x463f25\n0x463f25"]
    BB25["Block 25\n0x463f27\n0x463f2d"]
    BB26["Block 26\n0x46404c\n0x464050"]
    BB27["Block 27\n0x463e71\n0x463e8e"]
    BB28["Block 28\n0x463e90\n0x463eaf"]
    BB29["Block 29\n0x463eb2\n0x463ebb"]
    BB30["Block 30\n0x464016\n0x46401d"]
    BB31["Block 31\n0x46401f\n0x464037"]
    BB32["Block 32\n0x46403a\n0x46403a"]
    BB33["Block 33\n0x463de1\n0x463df5"]
    BB34["Block 34\n0x463df7\n0x463e1d"]
    BB35["Block 35\n0x463e20\n0x463e26"]
    BB36["Block 36\n0x463e45\n0x463e6e"]
    BB37["Block 37\n0x463e28\n0x463e40"]
    BB38["Block 38\n0x463dc5\n0x463ddc"]
    BB39["Block 39\n0x46403d\n0x464047"]
    BB40["Block 40\n0x46404c\n0x464050"]
    BB41["Block 41\n0x463d98\n0x463dc2"]
    BB42["Block 42\n0x463d76\n0x463d7a"]
    BB43["Block 43\n0x463d80\n0x463d8d"]
    BB44["Block 44\n0x463d8f\n0x463d95"]
    BB0 -->|"switch case"| BB42
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB40
    BB1 -->|"fallthrough"| BB30
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB40
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB40
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463d50 | 0x463d6f | 0 | 10 |
| 1 | 0x464001 | 0x464011 | 1 | 1 |
| 2 | 0x463fa8 | 0x463fba | 1 | 2 |
| 3 | 0x463fe0 | 0x463ffe | 1 | 0 |
| 4 | 0x463fbc | 0x463fdd | 1 | 0 |
| 5 | 0x463f30 | 0x463f36 | 1 | 2 |
| 6 | 0x463f85 | 0x463f8e | 1 | 1 |
| 7 | 0x463f90 | 0x463f9d | 2 | 2 |
| 8 | 0x463f9f | 0x463fa5 | 1 | 0 |
| 9 | 0x463f38 | 0x463f3c | 1 | 2 |
| 10 | 0x463f3e | 0x463f49 | 1 | 1 |
| 11 | 0x463f50 | 0x463f5d | 2 | 2 |
| 12 | 0x463f5f | 0x463f65 | 1 | 2 |
| 13 | 0x46404c | 0x464050 | 1 | 0 |
| 14 | 0x463f6d | 0x463f82 | 2 | 0 |
| 15 | 0x463ec0 | 0x463ed8 | 1 | 2 |
| 16 | 0x463eda | 0x463edc | 1 | 1 |
| 17 | 0x463ee0 | 0x463ef7 | 2 | 2 |
| 18 | 0x463efd | 0x463f03 | 2 | 2 |
| 19 | 0x463f09 | 0x463f1c | 1 | 1 |
| 20 | 0x463f1e | 0x463f1e | 2 | 2 |
| 21 | 0x463f1e | 0x463f1e | 1 | 1 |
| 22 | 0x463f20 | 0x463f22 | 1 | 1 |
| 23 | 0x463f25 | 0x463f25 | 2 | 2 |
| 24 | 0x463f25 | 0x463f25 | 1 | 1 |
| 25 | 0x463f27 | 0x463f2d | 1 | 0 |
| 26 | 0x46404c | 0x464050 | 1 | 0 |
| 27 | 0x463e71 | 0x463e8e | 1 | 2 |
| 28 | 0x463e90 | 0x463eaf | 1 | 0 |
| 29 | 0x463eb2 | 0x463ebb | 1 | 1 |
| 30 | 0x464016 | 0x46401d | 2 | 2 |
| 31 | 0x46401f | 0x464037 | 1 | 0 |
| 32 | 0x46403a | 0x46403a | 1 | 1 |
| 33 | 0x463de1 | 0x463df5 | 1 | 2 |
| 34 | 0x463df7 | 0x463e1d | 1 | 0 |
| 35 | 0x463e20 | 0x463e26 | 1 | 2 |
| 36 | 0x463e45 | 0x463e6e | 1 | 0 |
| 37 | 0x463e28 | 0x463e40 | 1 | 1 |
| 38 | 0x463dc5 | 0x463ddc | 1 | 1 |
| 39 | 0x46403d | 0x464047 | 3 | 1 |
| 40 | 0x46404c | 0x464050 | 2 | 0 |
| 41 | 0x463d98 | 0x463dc2 | 1 | 0 |
| 42 | 0x463d76 | 0x463d7a | 1 | 1 |
| 43 | 0x463d80 | 0x463d8d | 2 | 2 |
| 44 | 0x463d8f | 0x463d95 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | local | 2 |
| `auStack_8` | local | 3 |
| `bVar5` | local | 3 |
| `bVar6` | local | 4 |
| `cVar1` | local | 5 |
| `iStack_4` | local | 3 |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `pcVar4` | local | 13 |
| `uVar2` | local | 2 |
| `uVar3` | local | 3 |
| `uVar8` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x463ca0, 8) |
| call_arg | callee: (ram, 0x463cf0, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x463cf0, 8) |
| call_arg | callee: (ram, 0x463cc0, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x463cc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000249, 4) |
| global_write | addr: (unique, 0x1000024d, 4) |
| global_write | addr: (unique, 0x10000251, 4) |
| global_write | addr: (unique, 0x10000255, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00463d50["FUN_00463d50"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00463d50
    FUN_01569460_caller["FUN_01569460"]
    FUN_01569460_caller --> FUN_00463d50
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_00463d50
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00463d50
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
    thunk_FUN_0156e2b0_callee["thunk_FUN_0156e2b0"]
    FUN_00463d50 -->|"call"| thunk_FUN_0156e2b0_callee
    thunk_FUN_0156e350_callee["thunk_FUN_0156e350"]
    FUN_00463d50 -->|"call"| thunk_FUN_0156e350_callee
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
    thunk_FUN_0156e350_callee["thunk_FUN_0156e350"]
    FUN_00463d50 -->|"call"| thunk_FUN_0156e350_callee
    FUN_00463cc0_callee["FUN_00463cc0"]
    FUN_00463d50 -->|"call"| FUN_00463cc0_callee
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
    FUN_00463cc0_callee["FUN_00463cc0"]
    FUN_00463d50 -->|"call"| FUN_00463cc0_callee
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
    thunk_FUN_0156e2b0_callee["thunk_FUN_0156e2b0"]
    FUN_00463d50 -->|"call"| thunk_FUN_0156e2b0_callee
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_00463d50 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_01569460` | `—` | `0x1569460` |
| `FUN_0156b440` | `—` | `0x156b440` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x463db4` | No | No |  |
| `thunk_FUN_0156e2b0` | `—` | `0x463ca0` | `0x463dd7` | No | Yes | FUN_0156e2b0 |
| `thunk_FUN_0156e350` | `—` | `0x463cf0` | `0x463ded` | No | Yes | FUN_0156e350 |
| `_strncpy` | `—` | `0x821f40` | `0x463e0f` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x463e60` | No | No |  |
| `thunk_FUN_0156e350` | `—` | `0x463cf0` | `0x463e7d` | No | Yes | FUN_0156e350 |
| `FUN_00463cc0` | `—` | `0x463cc0` | `0x463e96` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x463ea1` | No | No |  |
| `FUN_00463cc0` | `—` | `0x463cc0` | `0x463eb6` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x463fcf` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x463ff0` | No | No |  |
| `thunk_FUN_0156e2b0` | `—` | `0x463ca0` | `0x464011` | No | Yes | FUN_0156e2b0 |
| `_strncpy` | `—` | `0x821f40` | `0x464029` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x464042` | No | No |  |

## Reference Graph

**Incoming:** 136 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b4c7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b520` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b6dd` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b705` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b72d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c35a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c39a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c3de` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c54a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c804` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb76` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cbeb` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497dff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ce4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483c1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483c39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cf2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47661b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48408a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476819` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484273` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d590` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47692b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4846ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b4e5` | FUN_0156b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b4f3` | FUN_0156b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477050` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477242` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484c7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484cce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d6c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f4bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485388` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4853b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f97f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485601` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e96d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e97b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea33` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ecab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ed0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ed58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47da14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47da7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47daf5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e26c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e743` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e798` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47edc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468084` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4680d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468164` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470bb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470caa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47af87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494231` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b54c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4947d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4947f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494811` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494826` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b6f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494b79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4718b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494bb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494bf5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494cc1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bae2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494eb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156949e` | FUN_01569460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15694ac` | FUN_01569460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471a97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471aa8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471cc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c335` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a26a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4802d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480707` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a50c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a5c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a672` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480a63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ab7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480b2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480b91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480bf8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480c79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47239c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474c56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475216` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4730b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475509` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473106` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4756db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47571b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47578c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473410` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473421` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47366d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475e08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475e82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475e93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4760c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4741c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4741d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eb69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f796` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f7cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f806` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4916f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49174c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4917ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481a1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491828` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482e29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482e6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4832c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
