# Function: `FUN_0076d37e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d37e` |
| **Signature** | `undefined FUN_0076d37e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x76d37e\n0x76d399"]
    BB1["Block 1\n0x76d39c\n0x76d39c"]
    BB2["Block 2\n0x76d39c\n0x76d39c"]
    BB3["Block 3\n0x76d39e\n0x76d3a8"]
    BB4["Block 4\n0x76d3be\n0x76d3be"]
    BB5["Block 5\n0x76d3aa\n0x76d3bc"]
    BB6["Block 6\n0x76d3c1\n0x76d3c4"]
    BB7["Block 7\n0x76d3ca\n0x76d3d8"]
    BB8["Block 8\n0x76d3de\n0x76d3e8"]
    BB9["Block 9\n0x76d3fe\n0x76d3fe"]
    BB10["Block 10\n0x76d3ea\n0x76d3fc"]
    BB11["Block 11\n0x76d401\n0x76d404"]
    BB12["Block 12\n0x76d40a\n0x76d419"]
    BB13["Block 13\n0x76d41f\n0x76d438"]
    BB14["Block 14\n0x76d44e\n0x76d44e"]
    BB15["Block 15\n0x76d43a\n0x76d44c"]
    BB16["Block 16\n0x76d451\n0x76d454"]
    BB17["Block 17\n0x76d45a\n0x76d464"]
    BB18["Block 18\n0x76d473\n0x76d473"]
    BB19["Block 19\n0x76d466\n0x76d471"]
    BB20["Block 20\n0x76d475\n0x76d47d"]
    BB21["Block 21\n0x76d47f\n0x76d48c"]
    BB22["Block 22\n0x76d492\n0x76d4a6"]
    BB23["Block 23\n0x76d4bc\n0x76d4bc"]
    BB24["Block 24\n0x76d4a8\n0x76d4ba"]
    BB25["Block 25\n0x76d4bf\n0x76d4c2"]
    BB26["Block 26\n0x76d4c4\n0x76d4ce"]
    BB27["Block 27\n0x76d4dd\n0x76d4dd"]
    BB28["Block 28\n0x76d4d0\n0x76d4db"]
    BB29["Block 29\n0x76d4df\n0x76d4e7"]
    BB30["Block 30\n0x76d4f0\n0x76d4ff"]
    BB31["Block 31\n0x76d501\n0x76d509"]
    BB32["Block 32\n0x76d50b\n0x76d51e"]
    BB33["Block 33\n0x76d51e\n0x76d51e"]
    BB34["Block 34\n0x76d54d\n0x76d552"]
    BB35["Block 35\n0x76d568\n0x76d568"]
    BB36["Block 36\n0x76d554\n0x76d559"]
    BB37["Block 37\n0x76d55c\n0x76d561"]
    BB38["Block 38\n0x76d563\n0x76d566"]
    BB39["Block 39\n0x76d56a\n0x76d57f"]
    BB40["Block 40\n0x76d581\n0x76d590"]
    BB41["Block 41\n0x76d59b\n0x76d5a3"]
    BB42["Block 42\n0x76d592\n0x76d597"]
    BB43["Block 43\n0x76d520\n0x76d523"]
    BB44["Block 44\n0x76d528\n0x76d528"]
    BB45["Block 45\n0x76d4e9\n0x76d4ee"]
    BB46["Block 46\n0x76d52a\n0x76d538"]
    BB47["Block 47\n0x76d53a\n0x76d53c"]
    BB48["Block 48\n0x76d541\n0x76d547"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB45
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB46
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB45
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB46
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB45
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB45
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB46
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB45
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB45
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"fallthrough"| BB33
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d37e | 0x76d399 | 0 | 1 |
| 1 | 0x76d39c | 0x76d39c | 2 | 2 |
| 2 | 0x76d39c | 0x76d39c | 1 | 1 |
| 3 | 0x76d39e | 0x76d3a8 | 1 | 2 |
| 4 | 0x76d3be | 0x76d3be | 1 | 1 |
| 5 | 0x76d3aa | 0x76d3bc | 1 | 1 |
| 6 | 0x76d3c1 | 0x76d3c4 | 2 | 2 |
| 7 | 0x76d3ca | 0x76d3d8 | 1 | 2 |
| 8 | 0x76d3de | 0x76d3e8 | 1 | 2 |
| 9 | 0x76d3fe | 0x76d3fe | 1 | 1 |
| 10 | 0x76d3ea | 0x76d3fc | 1 | 1 |
| 11 | 0x76d401 | 0x76d404 | 2 | 2 |
| 12 | 0x76d40a | 0x76d419 | 1 | 2 |
| 13 | 0x76d41f | 0x76d438 | 1 | 2 |
| 14 | 0x76d44e | 0x76d44e | 1 | 1 |
| 15 | 0x76d43a | 0x76d44c | 1 | 1 |
| 16 | 0x76d451 | 0x76d454 | 2 | 2 |
| 17 | 0x76d45a | 0x76d464 | 1 | 2 |
| 18 | 0x76d473 | 0x76d473 | 1 | 1 |
| 19 | 0x76d466 | 0x76d471 | 1 | 1 |
| 20 | 0x76d475 | 0x76d47d | 2 | 2 |
| 21 | 0x76d47f | 0x76d48c | 1 | 2 |
| 22 | 0x76d492 | 0x76d4a6 | 1 | 2 |
| 23 | 0x76d4bc | 0x76d4bc | 1 | 1 |
| 24 | 0x76d4a8 | 0x76d4ba | 1 | 1 |
| 25 | 0x76d4bf | 0x76d4c2 | 2 | 2 |
| 26 | 0x76d4c4 | 0x76d4ce | 1 | 2 |
| 27 | 0x76d4dd | 0x76d4dd | 1 | 1 |
| 28 | 0x76d4d0 | 0x76d4db | 1 | 1 |
| 29 | 0x76d4df | 0x76d4e7 | 2 | 2 |
| 30 | 0x76d4f0 | 0x76d4ff | 1 | 2 |
| 31 | 0x76d501 | 0x76d509 | 1 | 2 |
| 32 | 0x76d50b | 0x76d51e | 1 | 1 |
| 33 | 0x76d51e | 0x76d51e | 2 | 2 |
| 34 | 0x76d54d | 0x76d552 | 1 | 2 |
| 35 | 0x76d568 | 0x76d568 | 1 | 1 |
| 36 | 0x76d554 | 0x76d559 | 1 | 1 |
| 37 | 0x76d55c | 0x76d561 | 2 | 2 |
| 38 | 0x76d563 | 0x76d566 | 1 | 1 |
| 39 | 0x76d56a | 0x76d57f | 2 | 2 |
| 40 | 0x76d581 | 0x76d590 | 1 | 2 |
| 41 | 0x76d59b | 0x76d5a3 | 2 | 1 |
| 42 | 0x76d592 | 0x76d597 | 1 | 1 |
| 43 | 0x76d520 | 0x76d523 | 1 | 1 |
| 44 | 0x76d528 | 0x76d528 | 2 | 1 |
| 45 | 0x76d4e9 | 0x76d4ee | 6 | 1 |
| 46 | 0x76d52a | 0x76d538 | 7 | 2 |
| 47 | 0x76d53a | 0x76d53c | 1 | 1 |
| 48 | 0x76d541 | 0x76d547 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_30` | local | 30 |
| `cVar1` | local | 1 |
| `iStack_c` | local | 27 |
| `iVar5` | local | 25 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `pcVar2` | local | 1 |
| `pcVar4` | local | 3 |
| `puStack_8` | local | 37 |
| `puVar6` | local | 3 |
| `pvVar3` | local | 2 |
| `uStack_10` | local | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76c76b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76c76b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76c76b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076d37e["FUN_0076d37e"]
    FUN_0076dfd1_caller["FUN_0076dfd1"]
    FUN_0076dfd1_caller --> FUN_0076d37e
    FUN_0076df03_caller["FUN_0076df03"]
    FUN_0076df03_caller --> FUN_0076d37e
    FUN_0076df6c_caller["FUN_0076df6c"]
    FUN_0076df6c_caller --> FUN_0076d37e
    operator_new_callee["operator_new"]
    FUN_0076d37e -->|"call"| operator_new_callee
    FUN_0076c76b_callee["FUN_0076c76b"]
    FUN_0076d37e -->|"call"| FUN_0076c76b_callee
    operator_new_callee["operator_new"]
    FUN_0076d37e -->|"call"| operator_new_callee
    FUN_0076c76b_callee["FUN_0076c76b"]
    FUN_0076d37e -->|"call"| FUN_0076c76b_callee
    operator_new_callee["operator_new"]
    FUN_0076d37e -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0076d37e -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076d37e -->|"call"| FUN_0078219e_callee
    FUN_0076c76b_callee["FUN_0076c76b"]
    FUN_0076d37e -->|"call"| FUN_0076c76b_callee
    operator_new_callee["operator_new"]
    FUN_0076d37e -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0076d37e -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_0076d37e -->|"call"| FUN_0078219e_callee
    FUN_0076c76b_callee["FUN_0076c76b"]
    FUN_0076d37e -->|"call"| FUN_0076c76b_callee
    FUN_0076e66c_callee["FUN_0076e66c"]
    FUN_0076d37e -->|"call"| FUN_0076e66c_callee
    FUN_0076e686_callee["FUN_0076e686"]
    FUN_0076d37e -->|"call"| FUN_0076e686_callee
    FUN_0076b4fd_callee["FUN_0076b4fd"]
    FUN_0076d37e -->|"call"| FUN_0076b4fd_callee
    FUN_0076e687_callee["FUN_0076e687"]
    FUN_0076d37e -->|"call"| FUN_0076e687_callee
    FUN_0076c8f1_callee["FUN_0076c8f1"]
    FUN_0076d37e -->|"call"| FUN_0076c8f1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076dfd1` | `—` | `0x76dfd1` |
| `FUN_0076df03` | `—` | `0x76df03` |
| `FUN_0076df6c` | `—` | `0x76df6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76d39e` | No | No |  |
| `FUN_0076c76b` | `—` | `0x76c76b` | `0x76d3cf` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d3e0` | No | No |  |
| `FUN_0076c76b` | `—` | `0x76c76b` | `0x76d410` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d430` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d45c` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76d46c` | No | No |  |
| `FUN_0076c76b` | `—` | `0x76c76b` | `0x76d483` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d49e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76d4c6` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x76d4d6` | No | No |  |
| `FUN_0076c76b` | `—` | `0x76c76b` | `0x76d4f6` | No | No |  |
| `FUN_0076e66c` | `—` | `0x76e66c` | `0x76d50e` | No | No |  |
| `FUN_0076e686` | `—` | `0x76e686` | `0x76d523` | No | No |  |
| `FUN_0076b4fd` | `—` | `0x76b4fd` | `0x76d53c` | No | No |  |
| `FUN_0076e687` | `—` | `0x76e687` | `0x76d576` | No | No |  |
| `FUN_0076c8f1` | `—` | `0x76c8f1` | `0x76d587` | No | No |  |
| `FUN_0076e686` | `—` | `0x76e686` | `0x76d59e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76df53` | FUN_0076df03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dfb5` | FUN_0076df6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e017` | FUN_0076dfd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
