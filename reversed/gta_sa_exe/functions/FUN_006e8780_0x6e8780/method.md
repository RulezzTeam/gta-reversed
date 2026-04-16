# Function: `FUN_006e8780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8780` |
| **Signature** | `undefined FUN_006e8780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8780\n0x6e87b2"]
    BB1["Block 1\n0x6e887a\n0x6e8932"]
    BB2["Block 2\n0x6e87b8\n0x6e8875"]
    BB3["Block 3\n0x6e8939\n0x6e8956"]
    BB4["Block 4\n0x6e8981\n0x6e899f"]
    BB5["Block 5\n0x6e8958\n0x6e8959"]
    BB6["Block 6\n0x6e895b\n0x6e897f"]
    BB7["Block 7\n0x6e89a5\n0x6e89d3"]
    BB8["Block 8\n0x6e89d7\n0x6e89de"]
    BB9["Block 9\n0x6e89e5\n0x6e89e5"]
    BB10["Block 10\n0x6e89e0\n0x6e89e3"]
    BB11["Block 11\n0x6e89ea\n0x6e8a16"]
    BB12["Block 12\n0x6e8a1c\n0x6e8a3c"]
    BB13["Block 13\n0x6e8a40\n0x6e8a48"]
    BB14["Block 14\n0x6e8a4e\n0x6e8a88"]
    BB15["Block 15\n0x6e8a90\n0x6e8b3c"]
    BB16["Block 16\n0x6e8b48\n0x6e8b57"]
    BB17["Block 17\n0x6e8b59\n0x6e8b65"]
    BB18["Block 18\n0x6e8b3e\n0x6e8b46"]
    BB19["Block 19\n0x6e8b6b\n0x6e8b75"]
    BB20["Block 20\n0x6e8c7d\n0x6e8db8"]
    BB21["Block 21\n0x6e8b7b\n0x6e8b7e"]
    BB22["Block 22\n0x6e8c13\n0x6e8c78"]
    BB23["Block 23\n0x6e8b84\n0x6e8b85"]
    BB24["Block 24\n0x6e8b8b\n0x6e8c0e"]
    BB25["Block 25\n0x6e8dc2\n0x6e8dc4"]
    BB26["Block 26\n0x6e8dc6\n0x6e8dcc"]
    BB27["Block 27\n0x6e8dce\n0x6e8e1b"]
    BB28["Block 28\n0x6e8e21\n0x6e8e4f"]
    BB29["Block 29\n0x6e8e55\n0x6e8e57"]
    BB30["Block 30\n0x6e8e59\n0x6e8e8a"]
    BB31["Block 31\n0x6e8e90\n0x6e8eb5"]
    BB32["Block 32\n0x6e8ebd\n0x6e8ec5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB15
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8780 | 0x6e87b2 | 0 | 2 |
| 1 | 0x6e887a | 0x6e8932 | 1 | 1 |
| 2 | 0x6e87b8 | 0x6e8875 | 1 | 1 |
| 3 | 0x6e8939 | 0x6e8956 | 2 | 2 |
| 4 | 0x6e8981 | 0x6e899f | 1 | 1 |
| 5 | 0x6e8958 | 0x6e8959 | 1 | 2 |
| 6 | 0x6e895b | 0x6e897f | 1 | 1 |
| 7 | 0x6e89a5 | 0x6e89d3 | 2 | 1 |
| 8 | 0x6e89d7 | 0x6e89de | 2 | 2 |
| 9 | 0x6e89e5 | 0x6e89e5 | 1 | 1 |
| 10 | 0x6e89e0 | 0x6e89e3 | 1 | 1 |
| 11 | 0x6e89ea | 0x6e8a16 | 2 | 2 |
| 12 | 0x6e8a1c | 0x6e8a3c | 1 | 1 |
| 13 | 0x6e8a40 | 0x6e8a48 | 2 | 2 |
| 14 | 0x6e8a4e | 0x6e8a88 | 1 | 1 |
| 15 | 0x6e8a90 | 0x6e8b3c | 2 | 2 |
| 16 | 0x6e8b48 | 0x6e8b57 | 1 | 2 |
| 17 | 0x6e8b59 | 0x6e8b65 | 1 | 1 |
| 18 | 0x6e8b3e | 0x6e8b46 | 1 | 1 |
| 19 | 0x6e8b6b | 0x6e8b75 | 3 | 2 |
| 20 | 0x6e8c7d | 0x6e8db8 | 1 | 1 |
| 21 | 0x6e8b7b | 0x6e8b7e | 1 | 2 |
| 22 | 0x6e8c13 | 0x6e8c78 | 1 | 1 |
| 23 | 0x6e8b84 | 0x6e8b85 | 1 | 2 |
| 24 | 0x6e8b8b | 0x6e8c0e | 1 | 1 |
| 25 | 0x6e8dc2 | 0x6e8dc4 | 4 | 2 |
| 26 | 0x6e8dc6 | 0x6e8dcc | 1 | 2 |
| 27 | 0x6e8dce | 0x6e8e1b | 1 | 1 |
| 28 | 0x6e8e21 | 0x6e8e4f | 3 | 2 |
| 29 | 0x6e8e55 | 0x6e8e57 | 2 | 2 |
| 30 | 0x6e8e59 | 0x6e8e8a | 1 | 1 |
| 31 | 0x6e8e90 | 0x6e8eb5 | 2 | 2 |
| 32 | 0x6e8ebd | 0x6e8ec5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 2 |
| `bVar6` | local | 2 |
| `bVar7` | local | 2 |
| `fStack_18` | local | 6 |
| `fStack_1c` | local | 6 |
| `fStack_20` | local | 6 |
| `fStack_28` | local | 9 |
| `fStack_2c` | local | 8 |
| `fStack_30` | local | 8 |
| `fStack_34` | local | 15 |
| `fStack_38` | local | 16 |
| `fStack_3c` | local | 13 |
| `fStack_4` | local | 10 |
| `fStack_40` | local | 16 |
| `fStack_48` | local | 13 |
| `fStack_50` | local | 13 |
| `fStack_54` | local | 13 |
| `fStack_58` | local | 14 |
| `fStack_60` | local | 16 |
| `fStack_64` | local | 6 |
| `fStack_68` | local | 8 |
| `fStack_6c` | local | 6 |
| `fStack_8` | local | 10 |
| `fStack_98` | local | 6 |
| `fStack_9c` | local | 3 |
| `fStack_c` | local | 10 |
| `fVar1` | local | 4 |
| `fVar16` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 4 |
| `iStack_44` | local | 13 |
| `iStack_4c` | local | 16 |
| `iStack_5c` | local | 11 |
| `iStack_74` | local | 3 |
| `iStack_78` | local | 3 |
| `iStack_7c` | local | 3 |
| `iStack_80` | local | 3 |
| `iStack_84` | local | 3 |
| `iStack_88` | local | 3 |
| `iStack_94` | local | 3 |
| `iVar11` | local | 7 |
| `iVar12` | local | 1 |
| `iVar13` | local | 13 |
| `iVar15` | local | 7 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 3 |
| `param_22` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar8` | local | 3 |
| `sVar10` | local | 1 |
| `sVar14` | local | 1 |
| `sVar4` | local | 2 |
| `uStack_24` | local | 15 |
| `uVar17` | local | 10 |
| `uVar9` | local | 4 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_14 | int |
| parameter | param_13 | int |
| parameter | param_16 | float |
| parameter | param_15 | float |
| parameter | param_10 | float |
| parameter | param_9 | float |
| parameter | param_11 | float |
| parameter | param_5 | float |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_22 | int |
| parameter | param_17 | float |
| parameter | param_19 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e7680, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e6ef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006e8780["FUN_006e8780"]
    FUN_006eddc0_caller["FUN_006eddc0"]
    FUN_006eddc0_caller --> FUN_006e8780
    FUN_006e7680_callee["FUN_006e7680"]
    FUN_006e8780 -->|"call"| FUN_006e7680_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8780 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8780 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8780 -->|"call"| FUN_00821b40_callee
    FUN_006e6ef0_callee["FUN_006e6ef0"]
    FUN_006e8780 -->|"call"| FUN_006e6ef0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8780 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8780 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8780 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eddc0` | `—` | `0x6eddc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e7680` | `—` | `0x6e7680` | `0x6e8790` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e89b3` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e89c7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e8bee` | No | No |  |
| `FUN_006e6ef0` | `—` | `0x6e6ef0` | `0x6e8cb8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e8d32` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e8d4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e8d6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6edf43` | FUN_006eddc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edfdf` | FUN_006eddc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
