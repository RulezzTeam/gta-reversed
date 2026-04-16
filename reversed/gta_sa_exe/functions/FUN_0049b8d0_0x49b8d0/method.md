# Function: `FUN_0049b8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b8d0` |
| **Signature** | `undefined FUN_0049b8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x49b8d0\n0x49b8e8"]
    BB1["Block 1\n0x49bbb7\n0x49bbb9"]
    BB2["Block 2\n0x49b8ee\n0x49b8f0"]
    BB3["Block 3\n0x49b8f2\n0x49b905"]
    BB4["Block 4\n0x49b907\n0x49b912"]
    BB5["Block 5\n0x49b915\n0x49b956"]
    BB6["Block 6\n0x49b958\n0x49b95f"]
    BB7["Block 7\n0x49b962\n0x49b96d"]
    BB8["Block 8\n0x49b96d\n0x49b96d"]
    BB9["Block 9\n0x49b973\n0x49b978"]
    BB10["Block 10\n0x49b97e\n0x49b980"]
    BB11["Block 11\n0x49b986\n0x49b989"]
    BB12["Block 12\n0x49b98b\n0x49b98f"]
    BB13["Block 13\n0x49b991\n0x49b995"]
    BB14["Block 14\n0x49b99b\n0x49b9fb"]
    BB15["Block 15\n0x49ba02\n0x49ba27"]
    BB16["Block 16\n0x49ba69\n0x49ba8c"]
    BB17["Block 17\n0x49baa3\n0x49bab5"]
    BB18["Block 18\n0x49ba8e\n0x49baa1"]
    BB19["Block 19\n0x49babc\n0x49bac2"]
    BB20["Block 20\n0x49ba2c\n0x49ba67"]
    BB21["Block 21\n0x49bac5\n0x49bace"]
    BB22["Block 22\n0x49bad5\n0x49bb36"]
    BB23["Block 23\n0x49bb40\n0x49bb4d"]
    BB24["Block 24\n0x49bb4f\n0x49bb56"]
    BB25["Block 25\n0x49bb5c\n0x49bb5f"]
    BB26["Block 26\n0x49bb61\n0x49bb61"]
    BB27["Block 27\n0x49bb67\n0x49bb72"]
    BB28["Block 28\n0x49bb78\n0x49bb97"]
    BB29["Block 29\n0x49bb99\n0x49bbad"]
    BB30["Block 30\n0x49bbb0\n0x49bbb2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB28
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB22
    BB14 -->|"switch case"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB8
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b8d0 | 0x49b8e8 | 0 | 2 |
| 1 | 0x49bbb7 | 0x49bbb9 | 1 | 0 |
| 2 | 0x49b8ee | 0x49b8f0 | 1 | 2 |
| 3 | 0x49b8f2 | 0x49b905 | 1 | 2 |
| 4 | 0x49b907 | 0x49b912 | 1 | 1 |
| 5 | 0x49b915 | 0x49b956 | 3 | 2 |
| 6 | 0x49b958 | 0x49b95f | 1 | 1 |
| 7 | 0x49b962 | 0x49b96d | 2 | 1 |
| 8 | 0x49b96d | 0x49b96d | 2 | 2 |
| 9 | 0x49b973 | 0x49b978 | 1 | 2 |
| 10 | 0x49b97e | 0x49b980 | 1 | 2 |
| 11 | 0x49b986 | 0x49b989 | 1 | 2 |
| 12 | 0x49b98b | 0x49b98f | 1 | 2 |
| 13 | 0x49b991 | 0x49b995 | 1 | 2 |
| 14 | 0x49b99b | 0x49b9fb | 3 | 4 |
| 15 | 0x49ba02 | 0x49ba27 | 1 | 1 |
| 16 | 0x49ba69 | 0x49ba8c | 1 | 2 |
| 17 | 0x49baa3 | 0x49bab5 | 1 | 1 |
| 18 | 0x49ba8e | 0x49baa1 | 1 | 1 |
| 19 | 0x49babc | 0x49bac2 | 2 | 1 |
| 20 | 0x49ba2c | 0x49ba67 | 1 | 1 |
| 21 | 0x49bac5 | 0x49bace | 2 | 1 |
| 22 | 0x49bad5 | 0x49bb36 | 3 | 2 |
| 23 | 0x49bb40 | 0x49bb4d | 2 | 2 |
| 24 | 0x49bb4f | 0x49bb56 | 1 | 1 |
| 25 | 0x49bb5c | 0x49bb5f | 2 | 2 |
| 26 | 0x49bb61 | 0x49bb61 | 2 | 1 |
| 27 | 0x49bb67 | 0x49bb72 | 3 | 1 |
| 28 | 0x49bb78 | 0x49bb97 | 2 | 2 |
| 29 | 0x49bb99 | 0x49bbad | 1 | 1 |
| 30 | 0x49bbb0 | 0x49bbb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `iVar7` | local | 3 |
| `lVar6` | local | 6 |
| `param_1` | param | 1 |
| `pcVar4` | local | 8 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49aad0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x49ae70, 8) |
| call_arg | callee: (ram, 0x49ae70, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x49ab30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0049b8d0["FUN_0049b8d0"]
    FUN_0049bbe0_caller["FUN_0049bbe0"]
    FUN_0049bbe0_caller --> FUN_0049b8d0
    FUN_0049aad0_callee["FUN_0049aad0"]
    FUN_0049b8d0 -->|"call"| FUN_0049aad0_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0049b8d0 -->|"call"| FUN_004d3990_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0049b8d0 -->|"call"| FUN_00409c10_callee
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_0049b8d0 -->|"call"| FUN_005619d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0049b8d0 -->|"call"| thunk_FUN_008232d8_callee
    thunk_FUN_015659e0_callee["thunk_FUN_015659e0"]
    FUN_0049b8d0 -->|"call"| thunk_FUN_015659e0_callee
    thunk_FUN_015659e0_callee["thunk_FUN_015659e0"]
    FUN_0049b8d0 -->|"call"| thunk_FUN_015659e0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0049b8d0 -->|"call"| FUN_00536f80_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b8d0 -->|"call"| FUN_0082244b_callee
    thunk_FUN_01561a10_callee["thunk_FUN_01561a10"]
    FUN_0049b8d0 -->|"call"| thunk_FUN_01561a10_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b8d0 -->|"call"| FUN_0082244b_callee
    _strncpy_callee["_strncpy"]
    FUN_0049b8d0 -->|"call"| _strncpy_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b8d0 -->|"call"| FUN_0082244b_callee
    _atol_callee["_atol"]
    FUN_0049b8d0 -->|"call"| _atol_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b8d0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049b8d0 -->|"call"| FUN_0082244b_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_0049b8d0 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049aad0` | `—` | `0x49aad0` | `0x49b8d7` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x49b8fa` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x49b90d` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x49b930` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x49b93f` | No | Yes | FUN_008232d8 |
| `thunk_FUN_015659e0` | `—` | `0x49ae70` | `0x49b94c` | No | Yes | FUN_015659e0 |
| `thunk_FUN_015659e0` | `—` | `0x49ae70` | `0x49b95a` | No | Yes | FUN_015659e0 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x49b963` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b9a1` | No | No |  |
| `thunk_FUN_01561a10` | `—` | `0x49ab30` | `0x49b9ae` | No | Yes | FUN_01561a10 |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49b9ca` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x49b9e2` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49ba09` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x49ba0f` | No | Yes | _atol |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49ba33` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49ba41` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x49ba49` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x49ba5f` | No | Yes | _atol |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49ba70` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49ba7e` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x49baa4` | No | Yes | _atol |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x49babd` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49badc` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49bae8` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49baf4` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49bb00` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49bb0c` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x49bb1e` | No | Yes | _atol |
| `FUN_00536f80` | `—` | `0x536f80` | `0x49bb68` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x49bb79` | No | Yes | _fclose |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x49bb8b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x49bba1` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x49bba8` | No | Yes | FUN_0040ea15 |
| `FUN_00561a00` | `—` | `0x561a00` | `0x49bbb2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49bd3f` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
