# Function: `FUN_0076c8f1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c8f1` |
| **Signature** | `undefined FUN_0076c8f1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x76c8f1\n0x76c904"]
    BB1["Block 1\n0x76c91b\n0x76c91b"]
    BB2["Block 2\n0x76c906\n0x76c919"]
    BB3["Block 3\n0x76c91f\n0x76c925"]
    BB4["Block 4\n0x76c92b\n0x76c92f"]
    BB5["Block 5\n0x76c935\n0x76c93d"]
    BB6["Block 6\n0x76c943\n0x76c946"]
    BB7["Block 7\n0x76c94c\n0x76c96a"]
    BB8["Block 8\n0x76c976\n0x76c989"]
    BB9["Block 9\n0x76c98f\n0x76c992"]
    BB10["Block 10\n0x76c998\n0x76c99a"]
    BB11["Block 11\n0x76c9d0\n0x76c9d2"]
    BB12["Block 12\n0x76c99c\n0x76c99f"]
    BB13["Block 13\n0x76c9a2\n0x76c9a8"]
    BB14["Block 14\n0x76c9aa\n0x76c9ac"]
    BB15["Block 15\n0x76c9ae\n0x76c9b6"]
    BB16["Block 16\n0x76c9c4\n0x76c9c6"]
    BB17["Block 17\n0x76c9b8\n0x76c9be"]
    BB18["Block 18\n0x76c9c0\n0x76c9c2"]
    BB19["Block 19\n0x76c9c9\n0x76c9cb"]
    BB20["Block 20\n0x76c9d6\n0x76c9ed"]
    BB21["Block 21\n0x76c9cd\n0x76c9cd"]
    BB22["Block 22\n0x76c9f0\n0x76c9fa"]
    BB23["Block 23\n0x76ca06\n0x76ca06"]
    BB24["Block 24\n0x76c9fc\n0x76ca04"]
    BB25["Block 25\n0x76ca08\n0x76ca10"]
    BB26["Block 26\n0x76ca16\n0x76ca30"]
    BB27["Block 27\n0x76ca36\n0x76ca39"]
    BB28["Block 28\n0x76ca3b\n0x76ca46"]
    BB29["Block 29\n0x76ca48\n0x76ca48"]
    BB30["Block 30\n0x76ca48\n0x76ca48"]
    BB31["Block 31\n0x76ca4a\n0x76ca4a"]
    BB32["Block 32\n0x76ca50\n0x76ca5b"]
    BB33["Block 33\n0x76ca5d\n0x76ca5d"]
    BB34["Block 34\n0x76ca5d\n0x76ca5d"]
    BB35["Block 35\n0x76ca5f\n0x76ca5f"]
    BB36["Block 36\n0x76ca61\n0x76ca66"]
    BB37["Block 37\n0x76ca68\n0x76ca6b"]
    BB38["Block 38\n0x76ca6d\n0x76ca6d"]
    BB39["Block 39\n0x76ca74\n0x76ca8e"]
    BB40["Block 40\n0x76ca93\n0x76ca97"]
    BB41["Block 41\n0x76ca9a\n0x76caa6"]
    BB42["Block 42\n0x76cad5\n0x76cae8"]
    BB43["Block 43\n0x76caa8\n0x76caae"]
    BB44["Block 44\n0x76cab0\n0x76cab0"]
    BB45["Block 45\n0x76cab0\n0x76cab0"]
    BB46["Block 46\n0x76cab2\n0x76cad3"]
    BB47["Block 47\n0x76caea\n0x76caef"]
    BB48["Block 48\n0x76caf1\n0x76caf4"]
    BB49["Block 49\n0x76cb27\n0x76cb3d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB40
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB40
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB40
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB36
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB11
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB36
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB8
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB45
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c8f1 | 0x76c904 | 0 | 2 |
| 1 | 0x76c91b | 0x76c91b | 1 | 1 |
| 2 | 0x76c906 | 0x76c919 | 1 | 1 |
| 3 | 0x76c91f | 0x76c925 | 2 | 2 |
| 4 | 0x76c92b | 0x76c92f | 1 | 2 |
| 5 | 0x76c935 | 0x76c93d | 1 | 2 |
| 6 | 0x76c943 | 0x76c946 | 1 | 2 |
| 7 | 0x76c94c | 0x76c96a | 1 | 2 |
| 8 | 0x76c976 | 0x76c989 | 2 | 2 |
| 9 | 0x76c98f | 0x76c992 | 1 | 2 |
| 10 | 0x76c998 | 0x76c99a | 1 | 1 |
| 11 | 0x76c9d0 | 0x76c9d2 | 2 | 2 |
| 12 | 0x76c99c | 0x76c99f | 1 | 1 |
| 13 | 0x76c9a2 | 0x76c9a8 | 2 | 2 |
| 14 | 0x76c9aa | 0x76c9ac | 1 | 2 |
| 15 | 0x76c9ae | 0x76c9b6 | 1 | 2 |
| 16 | 0x76c9c4 | 0x76c9c6 | 2 | 1 |
| 17 | 0x76c9b8 | 0x76c9be | 1 | 2 |
| 18 | 0x76c9c0 | 0x76c9c2 | 2 | 1 |
| 19 | 0x76c9c9 | 0x76c9cb | 2 | 2 |
| 20 | 0x76c9d6 | 0x76c9ed | 1 | 1 |
| 21 | 0x76c9cd | 0x76c9cd | 1 | 1 |
| 22 | 0x76c9f0 | 0x76c9fa | 2 | 2 |
| 23 | 0x76ca06 | 0x76ca06 | 1 | 1 |
| 24 | 0x76c9fc | 0x76ca04 | 1 | 1 |
| 25 | 0x76ca08 | 0x76ca10 | 2 | 2 |
| 26 | 0x76ca16 | 0x76ca30 | 1 | 2 |
| 27 | 0x76ca36 | 0x76ca39 | 1 | 2 |
| 28 | 0x76ca3b | 0x76ca46 | 1 | 1 |
| 29 | 0x76ca48 | 0x76ca48 | 2 | 2 |
| 30 | 0x76ca48 | 0x76ca48 | 1 | 2 |
| 31 | 0x76ca4a | 0x76ca4a | 2 | 2 |
| 32 | 0x76ca50 | 0x76ca5b | 1 | 1 |
| 33 | 0x76ca5d | 0x76ca5d | 2 | 2 |
| 34 | 0x76ca5d | 0x76ca5d | 1 | 2 |
| 35 | 0x76ca5f | 0x76ca5f | 2 | 2 |
| 36 | 0x76ca61 | 0x76ca66 | 3 | 2 |
| 37 | 0x76ca68 | 0x76ca6b | 1 | 2 |
| 38 | 0x76ca6d | 0x76ca6d | 2 | 1 |
| 39 | 0x76ca74 | 0x76ca8e | 2 | 1 |
| 40 | 0x76ca93 | 0x76ca97 | 4 | 1 |
| 41 | 0x76ca9a | 0x76caa6 | 2 | 2 |
| 42 | 0x76cad5 | 0x76cae8 | 1 | 2 |
| 43 | 0x76caa8 | 0x76caae | 1 | 1 |
| 44 | 0x76cab0 | 0x76cab0 | 2 | 2 |
| 45 | 0x76cab0 | 0x76cab0 | 1 | 1 |
| 46 | 0x76cab2 | 0x76cad3 | 1 | 1 |
| 47 | 0x76caea | 0x76caef | 2 | 2 |
| 48 | 0x76caf1 | 0x76caf4 | 1 | 2 |
| 49 | 0x76cb27 | 0x76cb3d | 2 | 2 |
| 50 | 0x76cb3f | 0x76cb44 | 1 | 1 |
| 51 | 0x76caf6 | 0x76cb00 | 1 | 2 |
| 52 | 0x76cb0c | 0x76cb0c | 1 | 1 |
| 53 | 0x76cb02 | 0x76cb0a | 1 | 1 |
| 54 | 0x76cb0e | 0x76cb16 | 2 | 2 |
| 55 | 0x76cb18 | 0x76cb1b | 1 | 1 |
| 56 | 0x76cb20 | 0x76cb25 | 3 | 1 |
| 57 | 0x76cb46 | 0x76cb4c | 8 | 2 |
| 58 | 0x76cb4e | 0x76cb50 | 1 | 1 |
| 59 | 0x76cb55 | 0x76cb5c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 11 |
| `bVar2` | local | 2 |
| `iVar4` | local | 27 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 4 |
| `pbVar11` | local | 3 |
| `pbVar8` | local | 3 |
| `pcVar12` | local | 6 |
| `pcVar9` | local | 7 |
| `piVar1` | local | 1 |
| `piVar10` | local | 3 |
| `piVar13` | local | 3 |
| `piVar6` | local | 4 |
| `puVar3` | local | 2 |
| `pvVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76edae, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76c76b, 8) |
| call_arg | callee: (ram, 0x76b4fd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c8f1["FUN_0076c8f1"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076c8f1
    FUN_0076d37e_caller["FUN_0076d37e"]
    FUN_0076d37e_caller --> FUN_0076c8f1
    operator_new_callee["operator_new"]
    FUN_0076c8f1 -->|"call"| operator_new_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c8f1 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c8f1 -->|"call"| FUN_0076f59e_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076c8f1 -->|"call"| FUN_0076eb84_callee
    operator_new_callee["operator_new"]
    FUN_0076c8f1 -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076c8f1 -->|"call"| FUN_0078219e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c8f1 -->|"call"| FUN_0076f59e_callee
    FUN_0076edae_callee["FUN_0076edae"]
    FUN_0076c8f1 -->|"call"| FUN_0076edae_callee
    None_callee[""]
    FUN_0076c8f1 --->|"indirect"| None_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c8f1 -->|"call"| FUN_0076f59e_callee
    operator_new_callee["operator_new"]
    FUN_0076c8f1 -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076c8f1 -->|"call"| FUN_0078219e_callee
    FUN_0076c76b_callee["FUN_0076c76b"]
    FUN_0076c8f1 -->|"call"| FUN_0076c76b_callee
    FUN_0076b4fd_callee["FUN_0076b4fd"]
    FUN_0076c8f1 -->|"call"| FUN_0076b4fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |
| `FUN_0076d37e` | `—` | `0x76d37e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76c8fa` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c961` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c980` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76c9e8` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76c9f2` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76c9ff` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76ca27` | No | No |  |
| `FUN_0076edae` | `—` | `0x76edae` | `0x76ca7d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76cac2` | Yes | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76cadf` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76caf8` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76cb05` | No | No |  |
| `FUN_0076c76b` | `—` | `0x76c76b` | `0x76cb34` | No | No |  |
| `FUN_0076b4fd` | `—` | `0x76b4fd` | `0x76cb50` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d587` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d619` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
