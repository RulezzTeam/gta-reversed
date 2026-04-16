# Function: `FUN_006e7ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7ef0` |
| **Signature** | `undefined FUN_006e7ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7ef0\n0x6e7f01"]
    BB1["Block 1\n0x6e7f03\n0x6e7f07"]
    BB2["Block 2\n0x6e7f09\n0x6e7f10"]
    BB3["Block 3\n0x6e7f16\n0x6e7f2b"]
    BB4["Block 4\n0x6e7f2d\n0x6e7f2f"]
    BB5["Block 5\n0x6e7f31\n0x6e7f33"]
    BB6["Block 6\n0x6e7f39\n0x6e803b"]
    BB7["Block 7\n0x6e803d\n0x6e803d"]
    BB8["Block 8\n0x6e8041\n0x6e806b"]
    BB9["Block 9\n0x6e806d\n0x6e806d"]
    BB10["Block 10\n0x6e806f\n0x6e8074"]
    BB11["Block 11\n0x6e8081\n0x6e808c"]
    BB12["Block 12\n0x6e8076\n0x6e807f"]
    BB13["Block 13\n0x6e8090\n0x6e8093"]
    BB14["Block 14\n0x6e8095\n0x6e8095"]
    BB15["Block 15\n0x6e8097\n0x6e809e"]
    BB16["Block 16\n0x6e80a0\n0x6e80ad"]
    BB17["Block 17\n0x6e80bc\n0x6e80c3"]
    BB18["Block 18\n0x6e80cc\n0x6e80d0"]
    BB19["Block 19\n0x6e80c5\n0x6e80ca"]
    BB20["Block 20\n0x6e80d1\n0x6e80dc"]
    BB21["Block 21\n0x6e80e9\n0x6e80f1"]
    BB22["Block 22\n0x6e80de\n0x6e80e7"]
    BB23["Block 23\n0x6e80f2\n0x6e8101"]
    BB24["Block 24\n0x6e8109\n0x6e8109"]
    BB25["Block 25\n0x6e8103\n0x6e8107"]
    BB26["Block 26\n0x6e810d\n0x6e812b"]
    BB27["Block 27\n0x6e812d\n0x6e8131"]
    BB28["Block 28\n0x6e8134\n0x6e8152"]
    BB29["Block 29\n0x6e8154\n0x6e8158"]
    BB30["Block 30\n0x6e815b\n0x6e819d"]
    BB31["Block 31\n0x6e81a4\n0x6e81a4"]
    BB32["Block 32\n0x6e819f\n0x6e81a2"]
    BB33["Block 33\n0x6e81a7\n0x6e81b1"]
    BB34["Block 34\n0x6e81b3\n0x6e81c8"]
    BB35["Block 35\n0x6e81c9\n0x6e81d1"]
    BB36["Block 36\n0x6e81d7\n0x6e81de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7ef0 | 0x6e7f01 | 0 | 2 |
| 1 | 0x6e7f03 | 0x6e7f07 | 1 | 2 |
| 2 | 0x6e7f09 | 0x6e7f10 | 1 | 2 |
| 3 | 0x6e7f16 | 0x6e7f2b | 3 | 2 |
| 4 | 0x6e7f2d | 0x6e7f2f | 1 | 2 |
| 5 | 0x6e7f31 | 0x6e7f33 | 1 | 2 |
| 6 | 0x6e7f39 | 0x6e803b | 3 | 2 |
| 7 | 0x6e803d | 0x6e803d | 1 | 1 |
| 8 | 0x6e8041 | 0x6e806b | 2 | 2 |
| 9 | 0x6e806d | 0x6e806d | 1 | 1 |
| 10 | 0x6e806f | 0x6e8074 | 2 | 2 |
| 11 | 0x6e8081 | 0x6e808c | 1 | 1 |
| 12 | 0x6e8076 | 0x6e807f | 1 | 1 |
| 13 | 0x6e8090 | 0x6e8093 | 2 | 2 |
| 14 | 0x6e8095 | 0x6e8095 | 1 | 1 |
| 15 | 0x6e8097 | 0x6e809e | 2 | 2 |
| 16 | 0x6e80a0 | 0x6e80ad | 1 | 1 |
| 17 | 0x6e80bc | 0x6e80c3 | 2 | 2 |
| 18 | 0x6e80cc | 0x6e80d0 | 1 | 1 |
| 19 | 0x6e80c5 | 0x6e80ca | 1 | 1 |
| 20 | 0x6e80d1 | 0x6e80dc | 2 | 2 |
| 21 | 0x6e80e9 | 0x6e80f1 | 1 | 1 |
| 22 | 0x6e80de | 0x6e80e7 | 1 | 1 |
| 23 | 0x6e80f2 | 0x6e8101 | 2 | 2 |
| 24 | 0x6e8109 | 0x6e8109 | 1 | 1 |
| 25 | 0x6e8103 | 0x6e8107 | 1 | 1 |
| 26 | 0x6e810d | 0x6e812b | 2 | 2 |
| 27 | 0x6e812d | 0x6e8131 | 1 | 1 |
| 28 | 0x6e8134 | 0x6e8152 | 2 | 2 |
| 29 | 0x6e8154 | 0x6e8158 | 1 | 1 |
| 30 | 0x6e815b | 0x6e819d | 2 | 2 |
| 31 | 0x6e81a4 | 0x6e81a4 | 1 | 1 |
| 32 | 0x6e819f | 0x6e81a2 | 1 | 1 |
| 33 | 0x6e81a7 | 0x6e81b1 | 2 | 2 |
| 34 | 0x6e81b3 | 0x6e81c8 | 1 | 0 |
| 35 | 0x6e81c9 | 0x6e81d1 | 1 | 1 |
| 36 | 0x6e81d7 | 0x6e81de | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_20` | local | 16 |
| `bVar11` | local | 1 |
| `iStack_8` | local | 2 |
| `iVar4` | local | 7 |
| `iVar5` | local | 4 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_20` | param | 1 |
| `param_21` | param | 1 |
| `param_22` | param | 1 |
| `param_23` | param | 1 |
| `param_24` | param | 1 |
| `param_25` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `sVar1` | local | 1 |
| `sVar2` | local | 3 |
| `sVar3` | local | 6 |
| `sVar9` | local | 6 |
| `uVar10` | local | 5 |
| `uVar7` | local | 3 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_25 | byte |
| parameter | param_24 | undefined4 |
| parameter | param_13 | int |
| parameter | param_12 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_14 | int |
| parameter | param_9 | undefined4 |
| parameter | param_8 | int |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_21 | undefined4 |
| parameter | param_20 | int |
| parameter | param_23 | undefined4 |
| parameter | param_22 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_19 | int |
| parameter | param_18 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | int |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e5a40, 8) |
| call_arg | callee: (ram, 0x6e5a40, 8) |
| call_arg | callee: (ram, 0x6e5a40, 8) |
| call_arg | callee: (ram, 0x6e5a40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002a0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e7ef0["FUN_006e7ef0"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_006e7ef0
    FUN_006e5a40_callee["FUN_006e5a40"]
    FUN_006e7ef0 -->|"call"| FUN_006e5a40_callee
    FUN_006e5a40_callee["FUN_006e5a40"]
    FUN_006e7ef0 -->|"call"| FUN_006e5a40_callee
    FUN_006e5a40_callee["FUN_006e5a40"]
    FUN_006e7ef0 -->|"call"| FUN_006e5a40_callee
    FUN_006e5a40_callee["FUN_006e5a40"]
    FUN_006e7ef0 -->|"call"| FUN_006e5a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eae80` | `—` | `0x6eae80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e5a40` | `—` | `0x6e5a40` | `0x6e7f5b` | No | No |  |
| `FUN_006e5a40` | `—` | `0x6e5a40` | `0x6e7f88` | No | No |  |
| `FUN_006e5a40` | `—` | `0x6e5a40` | `0x6e7fc4` | No | No |  |
| `FUN_006e5a40` | `—` | `0x6e5a40` | `0x6e8002` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eb5ce` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
