# Function: `___sbh_free_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115e74d` |
| **Signature** | `undefined ___sbh_free_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_free_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x115e74d\n0x115e784"]
    BB1["Block 1\n0x115e78a\n0x115e7a2"]
    BB2["Block 2\n0x115e7a4\n0x115e7ab"]
    BB3["Block 3\n0x115e7ad\n0x115e7af"]
    BB4["Block 4\n0x115e7b0\n0x115e7b6"]
    BB5["Block 5\n0x115e7b8\n0x115e7c0"]
    BB6["Block 6\n0x115e7db\n0x115e7ef"]
    BB7["Block 7\n0x115e7f1\n0x115e7f4"]
    BB8["Block 8\n0x115e7c2\n0x115e7d2"]
    BB9["Block 9\n0x115e7d4\n0x115e7d9"]
    BB10["Block 10\n0x115e7fa\n0x115e815"]
    BB11["Block 11\n0x115e818\n0x115e821"]
    BB12["Block 12\n0x115e823\n0x115e825"]
    BB13["Block 13\n0x115e826\n0x115e82f"]
    BB14["Block 14\n0x115e835\n0x115e847"]
    BB15["Block 15\n0x115e849\n0x115e849"]
    BB16["Block 16\n0x115e84b\n0x115e859"]
    BB17["Block 17\n0x115e85b\n0x115e85b"]
    BB18["Block 18\n0x115e85d\n0x115e85f"]
    BB19["Block 19\n0x115e861\n0x115e86a"]
    BB20["Block 20\n0x115e86c\n0x115e874"]
    BB21["Block 21\n0x115e88d\n0x115e89f"]
    BB22["Block 22\n0x115e8a1\n0x115e8a4"]
    BB23["Block 23\n0x115e876\n0x115e884"]
    BB24["Block 24\n0x115e886\n0x115e88b"]
    BB25["Block 25\n0x115e8a7\n0x115e8bc"]
    BB26["Block 26\n0x115e8c7\n0x115e8cb"]
    BB27["Block 27\n0x115e8cd\n0x115e8cf"]
    BB28["Block 28\n0x115e8d5\n0x115e8f3"]
    BB29["Block 29\n0x115e8f5\n0x115e905"]
    BB30["Block 30\n0x115e92c\n0x115e930"]
    BB31["Block 31\n0x115e932\n0x115e93f"]
    BB32["Block 32\n0x115e942\n0x115e953"]
    BB33["Block 33\n0x115e907\n0x115e90b"]
    BB34["Block 34\n0x115e90d\n0x115e919"]
    BB35["Block 35\n0x115e91b\n0x115e92a"]
    BB36["Block 36\n0x115e955\n0x115e963"]
    BB37["Block 37\n0x115e969\n0x115e970"]
    BB38["Block 38\n0x115e976\n0x115e9d8"]
    BB39["Block 39\n0x115e9da\n0x115e9de"]
    BB40["Block 40\n0x115e9e3\n0x115e9e7"]
    BB41["Block 41\n0x115e9e9\n0x115ea42"]
    BB42["Block 42\n0x115ea44\n0x115ea44"]
    BB43["Block 43\n0x115ea48\n0x115ea4d"]
    BB44["Block 44\n0x115ea52\n0x115ea5a"]
    BB45["Block 45\n0x115ea61\n0x115ea64"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115e74d | 0x115e784 | 0 | 2 |
| 1 | 0x115e78a | 0x115e7a2 | 1 | 2 |
| 2 | 0x115e7a4 | 0x115e7ab | 1 | 2 |
| 3 | 0x115e7ad | 0x115e7af | 1 | 1 |
| 4 | 0x115e7b0 | 0x115e7b6 | 2 | 2 |
| 5 | 0x115e7b8 | 0x115e7c0 | 1 | 2 |
| 6 | 0x115e7db | 0x115e7ef | 1 | 2 |
| 7 | 0x115e7f1 | 0x115e7f4 | 1 | 1 |
| 8 | 0x115e7c2 | 0x115e7d2 | 1 | 2 |
| 9 | 0x115e7d4 | 0x115e7d9 | 1 | 1 |
| 10 | 0x115e7fa | 0x115e815 | 5 | 1 |
| 11 | 0x115e818 | 0x115e821 | 2 | 2 |
| 12 | 0x115e823 | 0x115e825 | 1 | 1 |
| 13 | 0x115e826 | 0x115e82f | 2 | 2 |
| 14 | 0x115e835 | 0x115e847 | 1 | 2 |
| 15 | 0x115e849 | 0x115e849 | 1 | 1 |
| 16 | 0x115e84b | 0x115e859 | 2 | 2 |
| 17 | 0x115e85b | 0x115e85b | 1 | 1 |
| 18 | 0x115e85d | 0x115e85f | 2 | 2 |
| 19 | 0x115e861 | 0x115e86a | 1 | 2 |
| 20 | 0x115e86c | 0x115e874 | 1 | 2 |
| 21 | 0x115e88d | 0x115e89f | 1 | 2 |
| 22 | 0x115e8a1 | 0x115e8a4 | 1 | 1 |
| 23 | 0x115e876 | 0x115e884 | 1 | 2 |
| 24 | 0x115e886 | 0x115e88b | 1 | 1 |
| 25 | 0x115e8a7 | 0x115e8bc | 5 | 1 |
| 26 | 0x115e8c7 | 0x115e8cb | 3 | 2 |
| 27 | 0x115e8cd | 0x115e8cf | 1 | 2 |
| 28 | 0x115e8d5 | 0x115e8f3 | 2 | 2 |
| 29 | 0x115e8f5 | 0x115e905 | 1 | 2 |
| 30 | 0x115e92c | 0x115e930 | 1 | 2 |
| 31 | 0x115e932 | 0x115e93f | 1 | 1 |
| 32 | 0x115e942 | 0x115e953 | 2 | 1 |
| 33 | 0x115e907 | 0x115e90b | 1 | 2 |
| 34 | 0x115e90d | 0x115e919 | 1 | 1 |
| 35 | 0x115e91b | 0x115e92a | 2 | 1 |
| 36 | 0x115e955 | 0x115e963 | 4 | 2 |
| 37 | 0x115e969 | 0x115e970 | 1 | 2 |
| 38 | 0x115e976 | 0x115e9d8 | 1 | 2 |
| 39 | 0x115e9da | 0x115e9de | 1 | 1 |
| 40 | 0x115e9e3 | 0x115e9e7 | 2 | 2 |
| 41 | 0x115e9e9 | 0x115ea42 | 1 | 2 |
| 42 | 0x115ea44 | 0x115ea44 | 1 | 1 |
| 43 | 0x115ea48 | 0x115ea4d | 2 | 1 |
| 44 | 0x115ea52 | 0x115ea5a | 3 | 1 |
| 45 | 0x115ea61 | 0x115ea64 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `cVar5` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `pcVar8` | local | 1 |
| `piVar1` | local | 1 |
| `piVar4` | local | 1 |
| `puVar11` | local | 11 |
| `puVar12` | local | 8 |
| `puVar13` | local | 3 |
| `puVar3` | local | 2 |
| `uStack_8` | local | 5 |
| `uVar10` | local | 5 |
| `uVar14` | local | 4 |
| `uVar15` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1557762, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_free_block["___sbh_free_block"]
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_free_block
    _free_caller["_free"]
    _free_caller --> ___sbh_free_block
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_free_block --->|"indirect"| None_callee
    _memmove_callee["_memmove"]
    ___sbh_free_block -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_realloc` | `—` | `0x115fbea` |
| `_free` | `—` | `0x115b39d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557762, 4)` | `—` | `(ram, 0x1557762, 4)` | `0x115e994` | Yes | No |  |
| `(unique, 0x100001c2, 4)` | `—` | `(unique, 0x100001c2, 4)` | `0x115e9ef` | Yes | No |  |
| `(ram, 0x15577b6, 4)` | `—` | `(ram, 0x15577b6, 4)` | `0x115ea01` | Yes | No |  |
| `_memmove` | `—` | `0x115be10` | `0x115ea2b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b3bc` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fc86` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fcc6` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
