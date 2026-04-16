# Function: `FUN_006f7550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7550` |
| **Signature** | `undefined FUN_006f7550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7550\n0x6f7578"]
    BB1["Block 1\n0x6f757a\n0x6f75a6"]
    BB2["Block 2\n0x6f75ad\n0x6f75ea"]
    BB3["Block 3\n0x6f75f0\n0x6f7610"]
    BB4["Block 4\n0x6f7614\n0x6f762b"]
    BB5["Block 5\n0x6f763d\n0x6f763d"]
    BB6["Block 6\n0x6f762d\n0x6f763b"]
    BB7["Block 7\n0x6f763f\n0x6f76b7"]
    BB8["Block 8\n0x6f771d\n0x6f771f"]
    BB9["Block 9\n0x6f7721\n0x6f7727"]
    BB10["Block 10\n0x6f76b9\n0x6f76c3"]
    BB11["Block 11\n0x6f7729\n0x6f772f"]
    BB12["Block 12\n0x6f775d\n0x6f777b"]
    BB13["Block 13\n0x6f7731\n0x6f775b"]
    BB14["Block 14\n0x6f76c5\n0x6f76ca"]
    BB15["Block 15\n0x6f76f9\n0x6f771b"]
    BB16["Block 16\n0x6f76cc\n0x6f76f4"]
    BB17["Block 17\n0x6f777f\n0x6f7794"]
    BB18["Block 18\n0x6f77ae\n0x6f77c6"]
    BB19["Block 19\n0x6f7796\n0x6f77a8"]
    BB20["Block 20\n0x6f77aa\n0x6f77ac"]
    BB21["Block 21\n0x6f77cd\n0x6f77e5"]
    BB22["Block 22\n0x6f77e7\n0x6f77e7"]
    BB23["Block 23\n0x6f77e9\n0x6f77f3"]
    BB24["Block 24\n0x6f77f5\n0x6f77f8"]
    BB25["Block 25\n0x6f77fd\n0x6f7805"]
    BB26["Block 26\n0x6f7807\n0x6f7812"]
    BB27["Block 27\n0x6f7817\n0x6f7830"]
    BB28["Block 28\n0x6f783d\n0x6f783d"]
    BB29["Block 29\n0x6f7840\n0x6f7854"]
    BB30["Block 30\n0x6f7856\n0x6f7865"]
    BB31["Block 31\n0x6f7867\n0x6f787b"]
    BB32["Block 32\n0x6f787d\n0x6f7885"]
    BB33["Block 33\n0x6f7887\n0x6f788f"]
    BB34["Block 34\n0x6f7894\n0x6f789c"]
    BB35["Block 35\n0x6f789c\n0x6f789c"]
    BB36["Block 36\n0x6f78a3\n0x6f78a7"]
    BB37["Block 37\n0x6f78b5\n0x6f78b5"]
    BB38["Block 38\n0x6f78a9\n0x6f78b1"]
    BB39["Block 39\n0x6f78b7\n0x6f78b9"]
    BB40["Block 40\n0x6f78bb\n0x6f78c0"]
    BB41["Block 41\n0x6f78c3\n0x6f78dc"]
    BB42["Block 42\n0x6f78de\n0x6f78f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB4
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB35
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7550 | 0x6f7578 | 0 | 2 |
| 1 | 0x6f757a | 0x6f75a6 | 1 | 1 |
| 2 | 0x6f75ad | 0x6f75ea | 2 | 2 |
| 3 | 0x6f75f0 | 0x6f7610 | 1 | 1 |
| 4 | 0x6f7614 | 0x6f762b | 2 | 2 |
| 5 | 0x6f763d | 0x6f763d | 1 | 1 |
| 6 | 0x6f762d | 0x6f763b | 1 | 1 |
| 7 | 0x6f763f | 0x6f76b7 | 2 | 2 |
| 8 | 0x6f771d | 0x6f771f | 1 | 2 |
| 9 | 0x6f7721 | 0x6f7727 | 1 | 1 |
| 10 | 0x6f76b9 | 0x6f76c3 | 1 | 2 |
| 11 | 0x6f7729 | 0x6f772f | 2 | 2 |
| 12 | 0x6f775d | 0x6f777b | 1 | 1 |
| 13 | 0x6f7731 | 0x6f775b | 1 | 1 |
| 14 | 0x6f76c5 | 0x6f76ca | 1 | 2 |
| 15 | 0x6f76f9 | 0x6f771b | 1 | 1 |
| 16 | 0x6f76cc | 0x6f76f4 | 1 | 1 |
| 17 | 0x6f777f | 0x6f7794 | 5 | 2 |
| 18 | 0x6f77ae | 0x6f77c6 | 1 | 1 |
| 19 | 0x6f7796 | 0x6f77a8 | 1 | 2 |
| 20 | 0x6f77aa | 0x6f77ac | 1 | 1 |
| 21 | 0x6f77cd | 0x6f77e5 | 3 | 2 |
| 22 | 0x6f77e7 | 0x6f77e7 | 1 | 1 |
| 23 | 0x6f77e9 | 0x6f77f3 | 2 | 2 |
| 24 | 0x6f77f5 | 0x6f77f8 | 1 | 1 |
| 25 | 0x6f77fd | 0x6f7805 | 2 | 2 |
| 26 | 0x6f7807 | 0x6f7812 | 1 | 1 |
| 27 | 0x6f7817 | 0x6f7830 | 2 | 2 |
| 28 | 0x6f783d | 0x6f783d | 3 | 2 |
| 29 | 0x6f7840 | 0x6f7854 | 1 | 1 |
| 30 | 0x6f7856 | 0x6f7865 | 1 | 2 |
| 31 | 0x6f7867 | 0x6f787b | 1 | 2 |
| 32 | 0x6f787d | 0x6f7885 | 1 | 2 |
| 33 | 0x6f7887 | 0x6f788f | 1 | 1 |
| 34 | 0x6f7894 | 0x6f789c | 4 | 1 |
| 35 | 0x6f789c | 0x6f789c | 2 | 2 |
| 36 | 0x6f78a3 | 0x6f78a7 | 1 | 2 |
| 37 | 0x6f78b5 | 0x6f78b5 | 1 | 1 |
| 38 | 0x6f78a9 | 0x6f78b1 | 1 | 1 |
| 39 | 0x6f78b7 | 0x6f78b9 | 2 | 2 |
| 40 | 0x6f78bb | 0x6f78c0 | 1 | 1 |
| 41 | 0x6f78c3 | 0x6f78dc | 2 | 2 |
| 42 | 0x6f78de | 0x6f78f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 1 |
| `bVar2` | local | 2 |
| `bVar9` | local | 1 |
| `cVar10` | local | 3 |
| `fStack_5c` | local | 5 |
| `fVar5` | local | 2 |
| `iStack_58` | local | 5 |
| `iVar4` | local | 3 |
| `iVar7` | local | 4 |
| `param_1` | param | 1 |
| `param_10` | param | 21 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 3 |
| `param_9` | param | 21 |
| `piVar1` | local | 1 |
| `piVar12` | local | 3 |
| `piVar6` | local | 3 |
| `piVar8` | local | 3 |
| `puStack_8` | local | 22 |
| `pvStack_c` | local | 23 |
| `uStack_4` | local | 23 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int * |
| parameter | param_5 | int |
| parameter | param_8 | int |
| parameter | param_7 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | byte |
| parameter | param_3 | int |
| parameter | param_10 | byte |
| parameter | param_9 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f6bd0, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6f6030, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| global_write | addr: (unique, 0x100002bb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002cf, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002d7, 4) |
| global_write | addr: (unique, 0x100002db, 4) |
| global_write | addr: (unique, 0x100002df, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6f6cc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6f6cc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x1000033f, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x1000032b, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000033b, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f7550["FUN_006f7550"]
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_006f7550
    FUN_006f6bd0_callee["FUN_006f6bd0"]
    FUN_006f7550 -->|"call"| FUN_006f6bd0_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006f7550 -->|"call"| FUN_006e2d50_callee
    FUN_006f6030_callee["FUN_006f6030"]
    FUN_006f7550 -->|"call"| FUN_006f6030_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_006f7550 -->|"call"| FUN_0059af40_callee
    FUN_006f6cc0_callee["FUN_006f6cc0"]
    FUN_006f7550 -->|"call"| FUN_006f6cc0_callee
    FUN_006f6cc0_callee["FUN_006f6cc0"]
    FUN_006f7550 -->|"call"| FUN_006f6cc0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006f7550 -->|"call"| FUN_00571b70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006f7550 -->|"call"| FUN_00571b70_callee
    None_callee[""]
    FUN_006f7550 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006f7550 -->|"call"| FUN_00563280_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006f7550 -->|"call"| FUN_00563220_callee
    FUN_00613a00_callee["FUN_00613a00"]
    FUN_006f7550 -->|"call"| FUN_00613a00_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_006f7550 -->|"call"| FUN_00600b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7900` | `—` | `0x6f7900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f6bd0` | `—` | `0x6f6bd0` | `0x6f759e` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x6f7619` | No | No |  |
| `FUN_006f6030` | `—` | `0x6f6030` | `0x6f7634` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6f764d` | No | No |  |
| `FUN_006f6cc0` | `—` | `0x6f6cc0` | `0x6f76e9` | No | No |  |
| `FUN_006f6cc0` | `—` | `0x6f6cc0` | `0x6f7710` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6f77f8` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6f7812` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f781b` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6f7845` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6f784b` | No | No |  |
| `FUN_00613a00` | `—` | `0x613a00` | `0x6f786f` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x6f788f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497fe4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7c2c` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
