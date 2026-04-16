# Function: `FUN_00774678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x774678` |
| **Signature** | `undefined FUN_00774678(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x774678\n0x774697"]
    BB1["Block 1\n0x774705\n0x77483e"]
    BB2["Block 2\n0x77484c\n0x774851"]
    BB3["Block 3\n0x774854\n0x77485e"]
    BB4["Block 4\n0x774860\n0x774860"]
    BB5["Block 5\n0x774862\n0x774875"]
    BB6["Block 6\n0x77487b\n0x77487f"]
    BB7["Block 7\n0x774881\n0x774887"]
    BB8["Block 8\n0x77488d\n0x77490f"]
    BB9["Block 9\n0x774912\n0x774915"]
    BB10["Block 10\n0x77491f\n0x774925"]
    BB11["Block 11\n0x774917\n0x77491d"]
    BB12["Block 12\n0x774928\n0x774939"]
    BB13["Block 13\n0x77493b\n0x77493b"]
    BB14["Block 14\n0x77493e\n0x77498f"]
    BB15["Block 15\n0x774999\n0x77499c"]
    BB16["Block 16\n0x774991\n0x774997"]
    BB17["Block 17\n0x77499e\n0x7749b4"]
    BB18["Block 18\n0x7749ba\n0x7749e8"]
    BB19["Block 19\n0x7749ee\n0x774a13"]
    BB20["Block 20\n0x774a19\n0x774a3a"]
    BB21["Block 21\n0x774a40\n0x774a5d"]
    BB22["Block 22\n0x774a63\n0x774a7f"]
    BB23["Block 23\n0x774a85\n0x774aa2"]
    BB24["Block 24\n0x774aa8\n0x774ac4"]
    BB25["Block 25\n0x774aca\n0x774ae6"]
    BB26["Block 26\n0x774aec\n0x774b08"]
    BB27["Block 27\n0x774b0e\n0x774b2a"]
    BB28["Block 28\n0x774b30\n0x774b4c"]
    BB29["Block 29\n0x774b52\n0x774b6e"]
    BB30["Block 30\n0x774b74\n0x774b90"]
    BB31["Block 31\n0x774b96\n0x774bb2"]
    BB32["Block 32\n0x774bb4\n0x774bd0"]
    BB33["Block 33\n0x774bd2\n0x774bef"]
    BB34["Block 34\n0x774bf1\n0x774c00"]
    BB35["Block 35\n0x774c03\n0x774c03"]
    BB36["Block 36\n0x774c03\n0x774c03"]
    BB37["Block 37\n0x774c05\n0x774c0a"]
    BB38["Block 38\n0x774c0d\n0x774c0d"]
    BB39["Block 39\n0x774c0d\n0x774c0d"]
    BB40["Block 40\n0x774c0f\n0x774c15"]
    BB41["Block 41\n0x774c18\n0x774c18"]
    BB42["Block 42\n0x774c18\n0x774c18"]
    BB43["Block 43\n0x774699\n0x77469f"]
    BB44["Block 44\n0x7746a1\n0x7746c6"]
    BB45["Block 45\n0x7746cc\n0x7746cf"]
    BB46["Block 46\n0x7746d5\n0x7746fa"]
    BB47["Block 47\n0x774c1d\n0x774c20"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB47
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB18 -->|"branch false"| BB47
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB47
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB47
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB47
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB47
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB47
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB47
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB47
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB47
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB47
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB47
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB47
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB47
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x774678 | 0x774697 | 0 | 2 |
| 1 | 0x774705 | 0x77483e | 1 | 2 |
| 2 | 0x77484c | 0x774851 | 1 | 1 |
| 3 | 0x774854 | 0x77485e | 2 | 2 |
| 4 | 0x774860 | 0x774860 | 1 | 1 |
| 5 | 0x774862 | 0x774875 | 2 | 2 |
| 6 | 0x77487b | 0x77487f | 1 | 2 |
| 7 | 0x774881 | 0x774887 | 1 | 2 |
| 8 | 0x77488d | 0x77490f | 1 | 1 |
| 9 | 0x774912 | 0x774915 | 2 | 2 |
| 10 | 0x77491f | 0x774925 | 1 | 1 |
| 11 | 0x774917 | 0x77491d | 1 | 1 |
| 12 | 0x774928 | 0x774939 | 2 | 2 |
| 13 | 0x77493b | 0x77493b | 1 | 1 |
| 14 | 0x77493e | 0x77498f | 2 | 2 |
| 15 | 0x774999 | 0x77499c | 1 | 1 |
| 16 | 0x774991 | 0x774997 | 1 | 1 |
| 17 | 0x77499e | 0x7749b4 | 2 | 2 |
| 18 | 0x7749ba | 0x7749e8 | 2 | 2 |
| 19 | 0x7749ee | 0x774a13 | 1 | 2 |
| 20 | 0x774a19 | 0x774a3a | 1 | 2 |
| 21 | 0x774a40 | 0x774a5d | 1 | 2 |
| 22 | 0x774a63 | 0x774a7f | 1 | 2 |
| 23 | 0x774a85 | 0x774aa2 | 1 | 2 |
| 24 | 0x774aa8 | 0x774ac4 | 1 | 2 |
| 25 | 0x774aca | 0x774ae6 | 1 | 2 |
| 26 | 0x774aec | 0x774b08 | 1 | 2 |
| 27 | 0x774b0e | 0x774b2a | 1 | 2 |
| 28 | 0x774b30 | 0x774b4c | 1 | 2 |
| 29 | 0x774b52 | 0x774b6e | 1 | 2 |
| 30 | 0x774b74 | 0x774b90 | 1 | 2 |
| 31 | 0x774b96 | 0x774bb2 | 1 | 2 |
| 32 | 0x774bb4 | 0x774bd0 | 1 | 2 |
| 33 | 0x774bd2 | 0x774bef | 1 | 2 |
| 34 | 0x774bf1 | 0x774c00 | 1 | 1 |
| 35 | 0x774c03 | 0x774c03 | 2 | 2 |
| 36 | 0x774c03 | 0x774c03 | 1 | 1 |
| 37 | 0x774c05 | 0x774c0a | 1 | 1 |
| 38 | 0x774c0d | 0x774c0d | 2 | 2 |
| 39 | 0x774c0d | 0x774c0d | 1 | 1 |
| 40 | 0x774c0f | 0x774c15 | 1 | 1 |
| 41 | 0x774c18 | 0x774c18 | 2 | 2 |
| 42 | 0x774c18 | 0x774c18 | 1 | 1 |
| 43 | 0x774699 | 0x77469f | 1 | 2 |
| 44 | 0x7746a1 | 0x7746c6 | 1 | 2 |
| 45 | 0x7746cc | 0x7746cf | 2 | 2 |
| 46 | 0x7746d5 | 0x7746fa | 1 | 1 |
| 47 | 0x774c1d | 0x774c20 | 22 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_7c` | local | 17 |
| `iStack_14` | local | 16 |
| `iStack_18` | local | 31 |
| `iStack_1c` | local | 29 |
| `iStack_20` | local | 27 |
| `iStack_24` | local | 25 |
| `iStack_28` | local | 23 |
| `iStack_2c` | local | 22 |
| `iStack_30` | local | 20 |
| `iStack_34` | local | 19 |
| `iStack_38` | local | 17 |
| `iStack_3c` | local | 16 |
| `iVar1` | local | 20 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 7 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `puStack_10` | local | 36 |
| `puStack_c` | local | 39 |
| `puVar13` | local | 15 |
| `uStack_8` | local | 37 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar14` | local | 9 |
| `uVar15` | local | 9 |
| `uVar16` | local | 1 |
| `uVar17` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00774678["FUN_00774678"]
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00774678
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774678 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774678 -->|"call"| FUN_00773e3b_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774678 -->|"call"| FUN_00784f26_callee
    operator_new_callee["operator_new"]
    FUN_00774678 -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00774678 -->|"call"| FUN_00773063_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774678 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774678 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774678 -->|"call"| FUN_00773e3b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00776904` | `—` | `0x776904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7746bc` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7746f0` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774731` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77474c` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774767` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774782` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77479d` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7747b8` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7747d3` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7747ee` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774809` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774824` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x774833` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77486b` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7749de` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774a09` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774a30` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774a53` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774a75` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774a98` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774aba` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774adc` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774afe` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774b20` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774b42` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774b64` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774b86` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774ba8` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774bc6` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774be5` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x774c20` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77aab1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b0d2` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
