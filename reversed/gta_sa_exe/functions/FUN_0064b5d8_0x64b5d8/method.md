# Function: `FUN_0064b5d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64b5d8` |
| **Signature** | `undefined FUN_0064b5d8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x64b5d8\n0x64b5ff"]
    BB1["Block 1\n0x64b601\n0x64b606"]
    BB2["Block 2\n0x64b608\n0x64b60a"]
    BB3["Block 3\n0x64b60d\n0x64b61b"]
    BB4["Block 4\n0x64b61d\n0x64b61e"]
    BB5["Block 5\n0x64b623\n0x64b651"]
    BB6["Block 6\n0x64b653\n0x64b662"]
    BB7["Block 7\n0x64b667\n0x64b672"]
    BB8["Block 8\n0x64b674\n0x64b67f"]
    BB9["Block 9\n0x64b681\n0x64b69c"]
    BB10["Block 10\n0x64b69f\n0x64b6a8"]
    BB11["Block 11\n0x64b6b2\n0x64b6c4"]
    BB12["Block 12\n0x64b6ca\n0x64b6d6"]
    BB13["Block 13\n0x64b6dc\n0x64b6de"]
    BB14["Block 14\n0x64b6e4\n0x64b6f9"]
    BB15["Block 15\n0x64b6ff\n0x64b71e"]
    BB16["Block 16\n0x64b724\n0x64b743"]
    BB17["Block 17\n0x64b745\n0x64b764"]
    BB18["Block 18\n0x64b766\n0x64b7b7"]
    BB19["Block 19\n0x64b6aa\n0x64b6ad"]
    BB20["Block 20\n0x64b7bc\n0x64b7c1"]
    BB21["Block 21\n0x64b7c3\n0x64b7cb"]
    BB22["Block 22\n0x64b7d2\n0x64b7d2"]
    BB23["Block 23\n0x64b7cd\n0x64b7d0"]
    BB24["Block 24\n0x64b7d5\n0x64b7e2"]
    BB25["Block 25\n0x64b7f5\n0x64b7fb"]
    BB26["Block 26\n0x64b7e4\n0x64b7f3"]
    BB27["Block 27\n0x64b7fe\n0x64b804"]
    BB28["Block 28\n0x64b80f\n0x64b810"]
    BB29["Block 29\n0x64b806\n0x64b80d"]
    BB30["Block 30\n0x64b815\n0x64b83c"]
    BB31["Block 31\n0x64b83e\n0x64b83e"]
    BB32["Block 32\n0x64b847\n0x64b857"]
    BB33["Block 33\n0x64b859\n0x64b85d"]
    BB34["Block 34\n0x64b862\n0x64b867"]
    BB35["Block 35\n0x64b869\n0x64b86c"]
    BB36["Block 36\n0x64b872\n0x64b88a"]
    BB37["Block 37\n0x64b893\n0x64b893"]
    BB38["Block 38\n0x64b88c\n0x64b891"]
    BB39["Block 39\n0x64b898\n0x64b8b8"]
    BB40["Block 40\n0x64b8ba\n0x64b8c4"]
    BB41["Block 41\n0x64b8c9\n0x64b8e1"]
    BB42["Block 42\n0x64b8f6\n0x64b8f6"]
    BB43["Block 43\n0x64b8e3\n0x64b8f4"]
    BB44["Block 44\n0x64b8f8\n0x64b927"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64b5d8 | 0x64b5ff | 0 | 2 |
| 1 | 0x64b601 | 0x64b606 | 1 | 2 |
| 2 | 0x64b608 | 0x64b60a | 1 | 1 |
| 3 | 0x64b60d | 0x64b61b | 3 | 2 |
| 4 | 0x64b61d | 0x64b61e | 1 | 1 |
| 5 | 0x64b623 | 0x64b651 | 2 | 2 |
| 6 | 0x64b653 | 0x64b662 | 1 | 1 |
| 7 | 0x64b667 | 0x64b672 | 2 | 2 |
| 8 | 0x64b674 | 0x64b67f | 1 | 2 |
| 9 | 0x64b681 | 0x64b69c | 1 | 1 |
| 10 | 0x64b69f | 0x64b6a8 | 3 | 2 |
| 11 | 0x64b6b2 | 0x64b6c4 | 1 | 2 |
| 12 | 0x64b6ca | 0x64b6d6 | 1 | 2 |
| 13 | 0x64b6dc | 0x64b6de | 1 | 2 |
| 14 | 0x64b6e4 | 0x64b6f9 | 1 | 2 |
| 15 | 0x64b6ff | 0x64b71e | 1 | 2 |
| 16 | 0x64b724 | 0x64b743 | 1 | 2 |
| 17 | 0x64b745 | 0x64b764 | 1 | 2 |
| 18 | 0x64b766 | 0x64b7b7 | 1 | 1 |
| 19 | 0x64b6aa | 0x64b6ad | 1 | 1 |
| 20 | 0x64b7bc | 0x64b7c1 | 9 | 2 |
| 21 | 0x64b7c3 | 0x64b7cb | 1 | 2 |
| 22 | 0x64b7d2 | 0x64b7d2 | 1 | 1 |
| 23 | 0x64b7cd | 0x64b7d0 | 1 | 1 |
| 24 | 0x64b7d5 | 0x64b7e2 | 2 | 2 |
| 25 | 0x64b7f5 | 0x64b7fb | 1 | 1 |
| 26 | 0x64b7e4 | 0x64b7f3 | 1 | 1 |
| 27 | 0x64b7fe | 0x64b804 | 3 | 2 |
| 28 | 0x64b80f | 0x64b810 | 1 | 1 |
| 29 | 0x64b806 | 0x64b80d | 1 | 1 |
| 30 | 0x64b815 | 0x64b83c | 2 | 2 |
| 31 | 0x64b83e | 0x64b83e | 1 | 1 |
| 32 | 0x64b847 | 0x64b857 | 2 | 2 |
| 33 | 0x64b859 | 0x64b85d | 1 | 1 |
| 34 | 0x64b862 | 0x64b867 | 2 | 2 |
| 35 | 0x64b869 | 0x64b86c | 1 | 1 |
| 36 | 0x64b872 | 0x64b88a | 2 | 2 |
| 37 | 0x64b893 | 0x64b893 | 1 | 1 |
| 38 | 0x64b88c | 0x64b891 | 1 | 1 |
| 39 | 0x64b898 | 0x64b8b8 | 2 | 2 |
| 40 | 0x64b8ba | 0x64b8c4 | 1 | 1 |
| 41 | 0x64b8c9 | 0x64b8e1 | 2 | 2 |
| 42 | 0x64b8f6 | 0x64b8f6 | 1 | 1 |
| 43 | 0x64b8e3 | 0x64b8f4 | 1 | 1 |
| 44 | 0x64b8f8 | 0x64b927 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar5` | local | 2 |
| `iVar10` | local | 4 |
| `iVar2` | local | 1 |
| `iVar7` | local | 6 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `piVar8` | local | 5 |
| `ppvVar4` | local | 4 |
| `puStack_4` | local | 41 |
| `pvStack_8` | local | 41 |
| `uVar6` | local | 5 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x60a070, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x64f1e0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| call_arg | callee: (ram, 0x647d10, 8) |
| call_arg | callee: (ram, 0x647950, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d14d0, 8) |
| call_arg | callee: (ram, 0x6d13a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0064b5d8["FUN_0064b5d8"]
    FUN_00401db5_caller["FUN_00401db5"]
    FUN_00401db5_caller --> FUN_0064b5d8
    None_callee[""]
    FUN_0064b5d8 --->|"indirect"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0064b5d8 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0064b5d8 -->|"call"| FUN_00571b70_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0064b5d8 -->|"call"| FUN_005df8f0_callee
    FUN_0060a070_callee["FUN_0060a070"]
    FUN_0064b5d8 -->|"call"| FUN_0060a070_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0064b5d8 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0064b5d8 -->|"call"| FUN_0056e210_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0064b5d8 -->|"call"| FUN_00532010_callee
    FUN_0064f1e0_callee["FUN_0064f1e0"]
    FUN_0064b5d8 -->|"call"| FUN_0064f1e0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b5d8 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b5d8 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b5d8 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b5d8 -->|"call"| FUN_00681740_callee
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_0064b5d8 -->|"call"| FUN_0064f110_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_0064b5d8 -->|"call"| FUN_006478b0_callee
    FUN_00647d10_callee["FUN_00647d10"]
    FUN_0064b5d8 -->|"call"| FUN_00647d10_callee
    FUN_00647950_callee["FUN_00647950"]
    FUN_0064b5d8 -->|"call"| FUN_00647950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401db5` | `—` | `0x401db5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64b60a` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x64b61e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x64b629` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64b64a` | No | No |  |
| `FUN_0060a070` | `—` | `0x60a070` | `0x64b662` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64b669` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x64b68b` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x64b697` | No | No |  |
| `FUN_0064f1e0` | `—` | `0x64f1e0` | `0x64b6b7` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64b6f2` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64b717` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64b73c` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64b75d` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x64b774` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x64b785` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x64b7a6` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x64b7b7` | No | No |  |
| `FUN_006d14d0` | `—` | `0x6d14d0` | `0x64b808` | No | No |  |
| `FUN_006d13a0` | `—` | `0x6d13a0` | `0x64b810` | No | No |  |
| `FUN_005e01a0` | `—` | `0x5e01a0` | `0x64b817` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x64b820` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64b829` | Yes | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x64b84b` | No | No |  |
| `FUN_006d3040` | `—` | `0x6d3040` | `0x64b85d` | No | No |  |
| `FUN_005e6370` | `—` | `0x5e6370` | `0x64b876` | No | No |  |
| `FUN_0064f6e0` | `—` | `0x64f6e0` | `0x64b89f` | No | No |  |
| `FUN_0064f720` | `—` | `0x64f720` | `0x64b8ab` | No | No |  |
| `FUN_006513a0` | `—` | `0x6513a0` | `0x64b8c4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64b8cb` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x64b8ef` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x64b90e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401dbb` | FUN_00401db5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x843013` | — | FUN_0064b5d8 | — | DATA | Yes | Yes |
