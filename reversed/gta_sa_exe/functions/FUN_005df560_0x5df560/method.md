# Function: `FUN_005df560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df560` |
| **Signature** | `undefined FUN_005df560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5df560\n0x5df5c9"]
    BB1["Block 1\n0x5df5cb\n0x5df5cb"]
    BB2["Block 2\n0x5df5cd\n0x5df68c"]
    BB3["Block 3\n0x5df68e\n0x5df698"]
    BB4["Block 4\n0x5df69c\n0x5df737"]
    BB5["Block 5\n0x5df739\n0x5df739"]
    BB6["Block 6\n0x5df73b\n0x5df809"]
    BB7["Block 7\n0x5df80b\n0x5df815"]
    BB8["Block 8\n0x5df819\n0x5df8c9"]
    BB9["Block 9\n0x5df739\n0x5df739"]
    BB10["Block 10\n0x5df5cb\n0x5df5cb"]
    BB0 -->|"fallthrough"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df560 | 0x5df5c9 | 0 | 1 |
| 1 | 0x5df5cb | 0x5df5cb | 2 | 2 |
| 2 | 0x5df5cd | 0x5df68c | 1 | 2 |
| 3 | 0x5df68e | 0x5df698 | 1 | 1 |
| 4 | 0x5df69c | 0x5df737 | 2 | 1 |
| 5 | 0x5df739 | 0x5df739 | 2 | 2 |
| 6 | 0x5df73b | 0x5df809 | 1 | 2 |
| 7 | 0x5df80b | 0x5df815 | 1 | 1 |
| 8 | 0x5df819 | 0x5df8c9 | 2 | 0 |
| 9 | 0x5df739 | 0x5df739 | 1 | 1 |
| 10 | 0x5df5cb | 0x5df5cb | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 42 |
| `iVar2` | local | 6 |
| `iVar3` | local | 6 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `puStack_8` | local | 40 |
| `puVar6` | local | 2 |
| `puVar7` | local | 6 |
| `puVar8` | local | 6 |
| `pvStack_20` | local | 43 |
| `pvStack_c` | local | 33 |
| `uStack_10` | local | 15 |
| `uStack_134` | local | 15 |
| `uStack_138` | local | 15 |
| `uStack_14` | local | 12 |
| `uStack_4` | local | 43 |
| `uVar1` | local | 4 |
| `uVar4` | local | 2 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 3 |
| `unaff_EDI` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59bdd0, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59a840, 8) |
| call_arg | callee: (ram, 0x59aa40, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59bdd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005df560["FUN_005df560"]
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_005df560
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005df560 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005df560 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005df560 -->|"call"| FUN_007c5120_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005df560 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005df560 -->|"call"| FUN_007c5120_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_005df560 -->|"call"| FUN_0059c050_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005df560 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005df560 -->|"call"| FUN_007c5120_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_005df560 -->|"call"| FUN_0059c050_callee
    FUN_0059bdd0_callee["FUN_0059bdd0"]
    FUN_005df560 -->|"call"| FUN_0059bdd0_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_005df560 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005df560 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005df560 -->|"call"| FUN_0059acd0_callee
    FUN_0059a840_callee["FUN_0059a840"]
    FUN_005df560 -->|"call"| FUN_0059a840_callee
    FUN_0059aa40_callee["FUN_0059aa40"]
    FUN_005df560 -->|"call"| FUN_0059aa40_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_005df560 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005df560 -->|"call"| FUN_0059bbc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5df587` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5df594` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5df59c` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5df5ab` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5df5b3` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x5df5d2` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5df5e5` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5df5ed` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x5df604` | No | No |  |
| `FUN_0059bdd0` | `—` | `0x59bdd0` | `0x5df621` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x5df640` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5df655` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df666` | No | No |  |
| `FUN_0059a840` | `—` | `0x59a840` | `0x5df680` | No | No |  |
| `FUN_0059aa40` | `—` | `0x59aa40` | `0x5df6b1` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x5df6c8` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5df6dd` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df6ee` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x5df6f7` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5df702` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5df70a` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5df719` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5df721` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x5df740` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5df748` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5df750` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x5df767` | No | No |  |
| `FUN_0059bdd0` | `—` | `0x59bdd0` | `0x5df779` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5df791` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df7a2` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x5df7b9` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5df7ce` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df7df` | No | No |  |
| `FUN_0059a840` | `—` | `0x59a840` | `0x5df7f9` | No | No |  |
| `FUN_0059aa40` | `—` | `0x59aa40` | `0x5df82e` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x5df845` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5df85a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df86b` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x5df874` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df888` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df89c` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5df8b0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6913` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1f94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
