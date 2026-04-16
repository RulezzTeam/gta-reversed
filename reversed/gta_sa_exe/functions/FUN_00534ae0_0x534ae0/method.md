# Function: `FUN_00534ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534ae0` |
| **Signature** | `undefined FUN_00534ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x534ae0\n0x534b28"]
    BB1["Block 1\n0x534b2a\n0x534b30"]
    BB2["Block 2\n0x534b36\n0x534b45"]
    BB3["Block 3\n0x534b47\n0x534b47"]
    BB4["Block 4\n0x534b4f\n0x534b5e"]
    BB5["Block 5\n0x534b60\n0x534b60"]
    BB6["Block 6\n0x534b68\n0x534b77"]
    BB7["Block 7\n0x534b79\n0x534b79"]
    BB8["Block 8\n0x534b81\n0x534b87"]
    BB9["Block 9\n0x534c79\n0x534d01"]
    BB10["Block 10\n0x534d01\n0x534d01"]
    BB11["Block 11\n0x534d14\n0x534d14"]
    BB12["Block 12\n0x534d20\n0x534d36"]
    BB13["Block 13\n0x534dcd\n0x534dda"]
    BB14["Block 14\n0x534ddc\n0x534ddc"]
    BB15["Block 15\n0x534de1\n0x534dee"]
    BB16["Block 16\n0x534df0\n0x534df0"]
    BB17["Block 17\n0x534df5\n0x534dfa"]
    BB18["Block 18\n0x534db2\n0x534dcb"]
    BB19["Block 19\n0x534d97\n0x534db0"]
    BB20["Block 20\n0x534d7c\n0x534d95"]
    BB21["Block 21\n0x534e01\n0x534e07"]
    BB22["Block 22\n0x534e07\n0x534e07"]
    BB23["Block 23\n0x534e10\n0x534e12"]
    BB24["Block 24\n0x534e1d\n0x534e1f"]
    BB25["Block 25\n0x534e21\n0x534e24"]
    BB26["Block 26\n0x534e26\n0x534e2b"]
    BB27["Block 27\n0x534e2d\n0x534e30"]
    BB28["Block 28\n0x534e33\n0x534e38"]
    BB29["Block 29\n0x534e3a\n0x534e3d"]
    BB30["Block 30\n0x534e40\n0x534e46"]
    BB31["Block 31\n0x534e14\n0x534e19"]
    BB32["Block 32\n0x534d3d\n0x534d77"]
    BB33["Block 33\n0x534e49\n0x534e50"]
    BB34["Block 34\n0x534e5e\n0x534e61"]
    BB35["Block 35\n0x534b8d\n0x534be9"]
    BB36["Block 36\n0x534bef\n0x534c04"]
    BB37["Block 37\n0x534c08\n0x534c0a"]
    BB38["Block 38\n0x534c0c\n0x534c0e"]
    BB39["Block 39\n0x534c10\n0x534c18"]
    BB40["Block 40\n0x534c18\n0x534c18"]
    BB41["Block 41\n0x534c20\n0x534c26"]
    BB42["Block 42\n0x534c33\n0x534c35"]
    BB43["Block 43\n0x534c3e\n0x534c40"]
    BB44["Block 44\n0x534c42\n0x534c45"]
    BB45["Block 45\n0x534c37\n0x534c3c"]
    BB46["Block 46\n0x534c48\n0x534c4e"]
    BB47["Block 47\n0x534c28\n0x534c2f"]
    BB48["Block 48\n0x534c51\n0x534c55"]
    BB49["Block 49\n0x534c5b\n0x534c6f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB35
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB12
    BB12 -->|"switch case"| BB32
    BB12 -->|"switch case"| BB20
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB22
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB11
    BB34 -->|"fallthrough"| BB10
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB40
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB39
    BB49 -->|"branch false"| BB37
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534ae0 | 0x534b28 | 0 | 2 |
| 1 | 0x534b2a | 0x534b30 | 1 | 1 |
| 2 | 0x534b36 | 0x534b45 | 2 | 2 |
| 3 | 0x534b47 | 0x534b47 | 1 | 1 |
| 4 | 0x534b4f | 0x534b5e | 2 | 2 |
| 5 | 0x534b60 | 0x534b60 | 1 | 1 |
| 6 | 0x534b68 | 0x534b77 | 2 | 2 |
| 7 | 0x534b79 | 0x534b79 | 1 | 1 |
| 8 | 0x534b81 | 0x534b87 | 2 | 2 |
| 9 | 0x534c79 | 0x534d01 | 1 | 1 |
| 10 | 0x534d01 | 0x534d01 | 2 | 2 |
| 11 | 0x534d14 | 0x534d14 | 2 | 2 |
| 12 | 0x534d20 | 0x534d36 | 1 | 6 |
| 13 | 0x534dcd | 0x534dda | 1 | 2 |
| 14 | 0x534ddc | 0x534ddc | 1 | 1 |
| 15 | 0x534de1 | 0x534dee | 2 | 2 |
| 16 | 0x534df0 | 0x534df0 | 1 | 1 |
| 17 | 0x534df5 | 0x534dfa | 2 | 1 |
| 18 | 0x534db2 | 0x534dcb | 1 | 1 |
| 19 | 0x534d97 | 0x534db0 | 1 | 1 |
| 20 | 0x534d7c | 0x534d95 | 1 | 1 |
| 21 | 0x534e01 | 0x534e07 | 5 | 1 |
| 22 | 0x534e07 | 0x534e07 | 2 | 2 |
| 23 | 0x534e10 | 0x534e12 | 1 | 2 |
| 24 | 0x534e1d | 0x534e1f | 1 | 2 |
| 25 | 0x534e21 | 0x534e24 | 1 | 1 |
| 26 | 0x534e26 | 0x534e2b | 2 | 2 |
| 27 | 0x534e2d | 0x534e30 | 1 | 1 |
| 28 | 0x534e33 | 0x534e38 | 2 | 2 |
| 29 | 0x534e3a | 0x534e3d | 1 | 1 |
| 30 | 0x534e40 | 0x534e46 | 2 | 1 |
| 31 | 0x534e14 | 0x534e19 | 1 | 1 |
| 32 | 0x534d3d | 0x534d77 | 1 | 1 |
| 33 | 0x534e49 | 0x534e50 | 3 | 1 |
| 34 | 0x534e5e | 0x534e61 | 1 | 1 |
| 35 | 0x534b8d | 0x534be9 | 1 | 2 |
| 36 | 0x534bef | 0x534c04 | 1 | 1 |
| 37 | 0x534c08 | 0x534c0a | 2 | 2 |
| 38 | 0x534c0c | 0x534c0e | 1 | 1 |
| 39 | 0x534c10 | 0x534c18 | 2 | 1 |
| 40 | 0x534c18 | 0x534c18 | 2 | 2 |
| 41 | 0x534c20 | 0x534c26 | 1 | 2 |
| 42 | 0x534c33 | 0x534c35 | 1 | 2 |
| 43 | 0x534c3e | 0x534c40 | 1 | 2 |
| 44 | 0x534c42 | 0x534c45 | 1 | 1 |
| 45 | 0x534c37 | 0x534c3c | 1 | 1 |
| 46 | 0x534c48 | 0x534c4e | 3 | 1 |
| 47 | 0x534c28 | 0x534c2f | 1 | 1 |
| 48 | 0x534c51 | 0x534c55 | 2 | 2 |
| 49 | 0x534c5b | 0x534c6f | 2 | 2 |
| 50 | 0x534c71 | 0x534c78 | 1 | 0 |
| 51 | 0x534e67 | 0x534e6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `iStack_2c` | local | 1 |
| `iStack_30` | local | 3 |
| `iVar4` | local | 2 |
| `iVar5` | local | 2 |
| `iVar6` | local | 4 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 6 |
| `piVar12` | local | 12 |
| `piVar2` | local | 6 |
| `piVar3` | local | 1 |
| `piVar8` | local | 4 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x552390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x533610, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5523d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00534ae0["FUN_00534ae0"]
    FUN_00542560_caller["FUN_00542560"]
    FUN_00542560_caller --> FUN_00534ae0
    None_callee[""]
    FUN_00534ae0 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00409b8d_callee["thunk_FUN_00409b8d"]
    FUN_00534ae0 -->|"call"| thunk_FUN_00409b8d_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00534ae0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00534ae0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00534ae0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00534ae0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00534ae0 -->|"call"| FUN_00821b40_callee
    FUN_00533610_callee["FUN_00533610"]
    FUN_00534ae0 -->|"call"| FUN_00533610_callee
    FUN_005523d0_callee["FUN_005523d0"]
    FUN_00534ae0 -->|"call"| FUN_005523d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00542560` | `—` | `0x542560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x534af6` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534b99` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534bb0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534bcb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534be2` | No | No |  |
| `thunk_FUN_00409b8d` | `—` | `0x552390` | `0x534c49` | No | Yes | FUN_00409b8d |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x534c8b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534c90` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x534cae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534cb3` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x534ccd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534cd2` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x534cee` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x534cf6` | No | No |  |
| `FUN_00533610` | `—` | `0x533610` | `0x534d72` | No | No |  |
| `FUN_005523d0` | `—` | `0x5523d0` | `0x534e41` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54256e` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8638cc` | — | — | DATA | No | Yes |
| `0x863934` | — | — | DATA | No | Yes |
| `0x8639bc` | — | — | DATA | No | Yes |
| `0x866e84` | — | — | DATA | No | Yes |
| `0x86c1a4` | — | — | DATA | No | Yes |
| `0x8585d4` | — | — | DATA | No | Yes |
| `0x5424cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
