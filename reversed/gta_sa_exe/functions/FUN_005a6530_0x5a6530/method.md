# Function: `FUN_005a6530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a6530` |
| **Signature** | `undefined FUN_005a6530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5a6530\n0x5a6553"]
    BB1["Block 1\n0x5a6560\n0x5a656c"]
    BB2["Block 2\n0x5a656e\n0x5a6571"]
    BB3["Block 3\n0x5a6574\n0x5a6577"]
    BB4["Block 4\n0x5a657d\n0x5a65c4"]
    BB5["Block 5\n0x5a65ca\n0x5a65e2"]
    BB6["Block 6\n0x5a65e6\n0x5a65ee"]
    BB7["Block 7\n0x5a65f4\n0x5a6609"]
    BB8["Block 8\n0x5a660f\n0x5a660f"]
    BB9["Block 9\n0x5a6611\n0x5a667f"]
    BB10["Block 10\n0x5a668d\n0x5a6696"]
    BB11["Block 11\n0x5a66a0\n0x5a66e9"]
    BB12["Block 12\n0x5a66ef\n0x5a66f9"]
    BB13["Block 13\n0x5a66fd\n0x5a6711"]
    BB14["Block 14\n0x5a6717\n0x5a678e"]
    BB15["Block 15\n0x5a6794\n0x5a67a0"]
    BB16["Block 16\n0x5a67a6\n0x5a67d3"]
    BB17["Block 17\n0x5a67d5\n0x5a67d5"]
    BB18["Block 18\n0x5a67d7\n0x5a6846"]
    BB19["Block 19\n0x5a684c\n0x5a685a"]
    BB20["Block 20\n0x5a6860\n0x5a686a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB6
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a6530 | 0x5a6553 | 0 | 2 |
| 1 | 0x5a6560 | 0x5a656c | 2 | 2 |
| 2 | 0x5a656e | 0x5a6571 | 1 | 1 |
| 3 | 0x5a6574 | 0x5a6577 | 2 | 2 |
| 4 | 0x5a657d | 0x5a65c4 | 2 | 2 |
| 5 | 0x5a65ca | 0x5a65e2 | 1 | 1 |
| 6 | 0x5a65e6 | 0x5a65ee | 2 | 2 |
| 7 | 0x5a65f4 | 0x5a6609 | 1 | 2 |
| 8 | 0x5a660f | 0x5a660f | 1 | 1 |
| 9 | 0x5a6611 | 0x5a667f | 2 | 2 |
| 10 | 0x5a668d | 0x5a6696 | 2 | 2 |
| 11 | 0x5a66a0 | 0x5a66e9 | 2 | 2 |
| 12 | 0x5a66ef | 0x5a66f9 | 2 | 1 |
| 13 | 0x5a66fd | 0x5a6711 | 2 | 2 |
| 14 | 0x5a6717 | 0x5a678e | 2 | 2 |
| 15 | 0x5a6794 | 0x5a67a0 | 2 | 2 |
| 16 | 0x5a67a6 | 0x5a67d3 | 1 | 2 |
| 17 | 0x5a67d5 | 0x5a67d5 | 1 | 1 |
| 18 | 0x5a67d7 | 0x5a6846 | 2 | 2 |
| 19 | 0x5a684c | 0x5a685a | 3 | 2 |
| 20 | 0x5a6860 | 0x5a686a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_68` | local | 5 |
| `iStack_78` | local | 7 |
| `iStack_7c` | local | 4 |
| `iVar1` | local | 1 |
| `iVar10` | local | 9 |
| `iVar11` | local | 3 |
| `iVar14` | local | 10 |
| `iVar15` | local | 16 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `iVar5` | local | 5 |
| `iVar9` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piStack_74` | local | 3 |
| `psVar16` | local | 3 |
| `puStack_64` | local | 6 |
| `puStack_70` | local | 6 |
| `puStack_84` | local | 11 |
| `puVar17` | local | 3 |
| `puVar7` | local | 5 |
| `pvVar6` | local | 1 |
| `sVar13` | local | 1 |
| `uStack_44` | local | 10 |
| `uStack_48` | local | 10 |
| `uStack_4c` | local | 10 |
| `uStack_50` | local | 10 |
| `uStack_80` | local | 6 |
| `uVar12` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | uint |
| parameter | param_6 | int * |
| parameter | param_7 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74ca90, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xffffffffffffff90, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffff7c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffff9c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74c690, 8) |
| call_arg | callee: (ram, 0x74c6c0, 8) |
| call_arg | callee: (ram, 0x74c200, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74c800, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x5a56e0, 8) |
| call_arg | callee: (ram, 0x7c7800, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c77f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005a6530["FUN_005a6530"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_005a6530
    FUN_0074ca90_callee["FUN_0074ca90"]
    FUN_005a6530 -->|"call"| FUN_0074ca90_callee
    FUN_0074c690_callee["FUN_0074c690"]
    FUN_005a6530 -->|"call"| FUN_0074c690_callee
    FUN_0074c6c0_callee["FUN_0074c6c0"]
    FUN_005a6530 -->|"call"| FUN_0074c6c0_callee
    FUN_0074c200_callee["FUN_0074c200"]
    FUN_005a6530 -->|"call"| FUN_0074c200_callee
    FUN_0074c800_callee["FUN_0074c800"]
    FUN_005a6530 -->|"call"| FUN_0074c800_callee
    operator_new_callee["operator_new"]
    FUN_005a6530 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_005a6530 -->|"call"| operator_new_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_005a6530 -->|"call"| FUN_007c7550_callee
    FUN_005a56e0_callee["FUN_005a56e0"]
    FUN_005a6530 -->|"call"| FUN_005a56e0_callee
    FUN_007c7800_callee["FUN_007c7800"]
    FUN_005a6530 -->|"call"| FUN_007c7800_callee
    FUN_007c77f0_callee["FUN_007c77f0"]
    FUN_005a6530 -->|"call"| FUN_007c77f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074ca90` | `—` | `0x74ca90` | `0x5a6581` | No | No |  |
| `FUN_0074c690` | `—` | `0x74c690` | `0x5a66bf` | No | No |  |
| `FUN_0074c6c0` | `—` | `0x74c6c0` | `0x5a66d2` | No | No |  |
| `FUN_0074c200` | `—` | `0x74c200` | `0x5a671d` | No | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x5a6741` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5a6750` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5a6766` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x5a67a7` | No | No |  |
| `FUN_005a56e0` | `—` | `0x5a56e0` | `0x5a67c3` | No | No |  |
| `FUN_007c7800` | `—` | `0x7c7800` | `0x5a67d8` | No | No |  |
| `FUN_007c77f0` | `—` | `0x7c77f0` | `0x5a680c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6ca0` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
