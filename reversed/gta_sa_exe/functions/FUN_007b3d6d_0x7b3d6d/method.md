# Function: `FUN_007b3d6d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3d6d` |
| **Signature** | `undefined FUN_007b3d6d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3d6d\n0x7b3d8b"]
    BB1["Block 1\n0x7b3d91\n0x7b3dae"]
    BB2["Block 2\n0x7b3db4\n0x7b3dc8"]
    BB3["Block 3\n0x7b3dce\n0x7b3ddd"]
    BB4["Block 4\n0x7b3de3\n0x7b3de6"]
    BB5["Block 5\n0x7b3df1\n0x7b3df4"]
    BB6["Block 6\n0x7b3dff\n0x7b3e02"]
    BB7["Block 7\n0x7b3e0d\n0x7b3e10"]
    BB8["Block 8\n0x7b3e12\n0x7b3e15"]
    BB9["Block 9\n0x7b3e17\n0x7b3e1a"]
    BB10["Block 10\n0x7b3e1c\n0x7b3e1f"]
    BB11["Block 11\n0x7b3e21\n0x7b3e21"]
    BB12["Block 12\n0x7b3e04\n0x7b3e0b"]
    BB13["Block 13\n0x7b3df6\n0x7b3dfd"]
    BB14["Block 14\n0x7b3de8\n0x7b3def"]
    BB15["Block 15\n0x7b3e28\n0x7b3e2d"]
    BB16["Block 16\n0x7b3e2f\n0x7b3e48"]
    BB17["Block 17\n0x7b3e4e\n0x7b3e62"]
    BB18["Block 18\n0x7b3e68\n0x7b3e7e"]
    BB19["Block 19\n0x7b3e84\n0x7b3e89"]
    BB20["Block 20\n0x7b3e8b\n0x7b3ea4"]
    BB21["Block 21\n0x7b3eaa\n0x7b3ebe"]
    BB22["Block 22\n0x7b3ec4\n0x7b3eda"]
    BB23["Block 23\n0x7b3edc\n0x7b3ee1"]
    BB24["Block 24\n0x7b3ee3\n0x7b3efc"]
    BB25["Block 25\n0x7b3efe\n0x7b3f12"]
    BB26["Block 26\n0x7b3f14\n0x7b3f2a"]
    BB27["Block 27\n0x7b3f2c\n0x7b3f35"]
    BB28["Block 28\n0x7b3f37\n0x7b3f40"]
    BB29["Block 29\n0x7b3f42\n0x7b3f42"]
    BB30["Block 30\n0x7b3f45\n0x7b3f48"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3d6d | 0x7b3d8b | 0 | 2 |
| 1 | 0x7b3d91 | 0x7b3dae | 1 | 2 |
| 2 | 0x7b3db4 | 0x7b3dc8 | 1 | 2 |
| 3 | 0x7b3dce | 0x7b3ddd | 1 | 2 |
| 4 | 0x7b3de3 | 0x7b3de6 | 1 | 2 |
| 5 | 0x7b3df1 | 0x7b3df4 | 1 | 2 |
| 6 | 0x7b3dff | 0x7b3e02 | 1 | 2 |
| 7 | 0x7b3e0d | 0x7b3e10 | 1 | 2 |
| 8 | 0x7b3e12 | 0x7b3e15 | 1 | 2 |
| 9 | 0x7b3e17 | 0x7b3e1a | 1 | 2 |
| 10 | 0x7b3e1c | 0x7b3e1f | 1 | 2 |
| 11 | 0x7b3e21 | 0x7b3e21 | 4 | 1 |
| 12 | 0x7b3e04 | 0x7b3e0b | 1 | 1 |
| 13 | 0x7b3df6 | 0x7b3dfd | 1 | 1 |
| 14 | 0x7b3de8 | 0x7b3def | 1 | 1 |
| 15 | 0x7b3e28 | 0x7b3e2d | 5 | 2 |
| 16 | 0x7b3e2f | 0x7b3e48 | 1 | 2 |
| 17 | 0x7b3e4e | 0x7b3e62 | 1 | 2 |
| 18 | 0x7b3e68 | 0x7b3e7e | 1 | 2 |
| 19 | 0x7b3e84 | 0x7b3e89 | 2 | 2 |
| 20 | 0x7b3e8b | 0x7b3ea4 | 1 | 2 |
| 21 | 0x7b3eaa | 0x7b3ebe | 1 | 2 |
| 22 | 0x7b3ec4 | 0x7b3eda | 1 | 2 |
| 23 | 0x7b3edc | 0x7b3ee1 | 2 | 2 |
| 24 | 0x7b3ee3 | 0x7b3efc | 1 | 2 |
| 25 | 0x7b3efe | 0x7b3f12 | 1 | 2 |
| 26 | 0x7b3f14 | 0x7b3f2a | 1 | 2 |
| 27 | 0x7b3f2c | 0x7b3f35 | 2 | 2 |
| 28 | 0x7b3f37 | 0x7b3f40 | 1 | 2 |
| 29 | 0x7b3f42 | 0x7b3f42 | 1 | 1 |
| 30 | 0x7b3f45 | 0x7b3f48 | 16 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 17 |
| `in_ECX` | local | 1 |
| `param_1` | param | 25 |
| `param_10` | param | 20 |
| `param_2` | param | 20 |
| `param_3` | param | 20 |
| `param_4` | param | 20 |
| `param_5` | param | 20 |
| `param_6` | param | 20 |
| `param_7` | param | 20 |
| `param_8` | param | 20 |
| `param_9` | param | 20 |
| `piVar1` | local | 4 |
| `uStack_10` | local | 16 |
| `uStack_14` | local | 4 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |
| parameter | param_9 | uint |
| parameter | param_10 | uint |
| parameter | param_7 | undefined4 |
| parameter | param_8 | uint |
| parameter | param_5 | int * |
| parameter | param_6 | int * |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b3d6d["FUN_007b3d6d"]
    FUN_007b406f_caller["FUN_007b406f"]
    FUN_007b406f_caller --> FUN_007b3d6d
    FUN_007aa55b_caller["FUN_007aa55b"]
    FUN_007aa55b_caller --> FUN_007b3d6d
    FUN_007a6387_caller["FUN_007a6387"]
    FUN_007a6387_caller --> FUN_007b3d6d
    FUN_007a396b_caller["FUN_007a396b"]
    FUN_007a396b_caller --> FUN_007b3d6d
    FUN_007b4c6c_caller["FUN_007b4c6c"]
    FUN_007b4c6c_caller --> FUN_007b3d6d
    FUN_007a62b5_caller["FUN_007a62b5"]
    FUN_007a62b5_caller --> FUN_007b3d6d
    FUN_007a61e3_caller["FUN_007a61e3"]
    FUN_007a61e3_caller --> FUN_007b3d6d
    FUN_007b488c_caller["FUN_007b488c"]
    FUN_007b488c_caller --> FUN_007b3d6d
    FUN_007b400e_caller["FUN_007b400e"]
    FUN_007b400e_caller --> FUN_007b3d6d
    FUN_007b4495_caller["FUN_007b4495"]
    FUN_007b4495_caller --> FUN_007b3d6d
    FUN_007b40d3_caller["FUN_007b40d3"]
    FUN_007b40d3_caller --> FUN_007b3d6d
    FUN_007b4bba_caller["FUN_007b4bba"]
    FUN_007b4bba_caller --> FUN_007b3d6d
    FUN_007aa81b_caller["FUN_007aa81b"]
    FUN_007aa81b_caller --> FUN_007b3d6d
    FUN_007b4819_caller["FUN_007b4819"]
    FUN_007b4819_caller --> FUN_007b3d6d
    FUN_007a64b1_caller["FUN_007a64b1"]
    FUN_007a64b1_caller --> FUN_007b3d6d
    FUN_007b4137_caller["FUN_007b4137"]
    FUN_007b4137_caller --> FUN_007b3d6d
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007b3d6d -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b3d6d --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007b3d6d -->|"call"| FUN_007affb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b406f` | `—` | `0x7b406f` |
| `FUN_007aa55b` | `—` | `0x7aa55b` |
| `FUN_007a6387` | `—` | `0x7a6387` |
| `FUN_007a396b` | `—` | `0x7a396b` |
| `FUN_007b4c6c` | `—` | `0x7b4c6c` |
| `FUN_007a62b5` | `—` | `0x7a62b5` |
| `FUN_007a61e3` | `—` | `0x7a61e3` |
| `FUN_007b488c` | `—` | `0x7b488c` |
| `FUN_007b400e` | `—` | `0x7b400e` |
| `FUN_007b4495` | `—` | `0x7b4495` |
| `FUN_007b40d3` | `—` | `0x7b40d3` |
| `FUN_007b4bba` | `—` | `0x7b4bba` |
| `FUN_007aa81b` | `—` | `0x7aa81b` |
| `FUN_007b4819` | `—` | `0x7b4819` |
| `FUN_007a64b1` | `—` | `0x7a64b1` |
| `FUN_007b4137` | `—` | `0x7b4137` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3d7c` | Yes | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7b3d84` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3da9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3dc3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3dd8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3e43` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3e5d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3e79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3e9f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3eb9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3ed5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3ef7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3f0d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3f25` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3f30` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b3f39` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a3a15` | FUN_007a396b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3a35` | FUN_007a396b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4880` | FUN_007b4819 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4cc5` | FUN_007b4c6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4cec` | FUN_007b4c6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a628a` | FUN_007a61e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a62ab` | FUN_007a61e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a635c` | FUN_007a62b5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a637d` | FUN_007a62b5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6475` | FUN_007a6387 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a64a7` | FUN_007a6387 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a659f` | FUN_007a64b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a65d1` | FUN_007a64b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4065` | FUN_007b400e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b40c9` | FUN_007b406f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b412d` | FUN_007b40d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4163` | FUN_007b4137 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b44fa` | FUN_007b4495 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4523` | FUN_007b4495 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4a25` | FUN_007b488c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4a52` | FUN_007b488c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4c25` | FUN_007b4bba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa8de` | FUN_007aa81b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa91a` | FUN_007aa81b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa9c1` | FUN_007aa81b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa9fa` | FUN_007aa81b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa5cf` | FUN_007aa55b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa60b` | FUN_007aa55b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa6e9` | FUN_007aa55b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa716` | FUN_007aa55b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa7ba` | FUN_007aa55b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa7e0` | FUN_007aa55b | — | UNCONDITIONAL_CALL | Yes | Yes |
