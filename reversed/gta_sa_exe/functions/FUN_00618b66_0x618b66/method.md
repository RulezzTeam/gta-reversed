# Function: `FUN_00618b66`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618b66` |
| **Signature** | `undefined FUN_00618b66(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x618b66\n0x618b8d"]
    BB1["Block 1\n0x618b93\n0x618ba7"]
    BB2["Block 2\n0x618ba9\n0x618bbd"]
    BB3["Block 3\n0x618bc8\n0x618bc8"]
    BB4["Block 4\n0x618bbf\n0x618bc6"]
    BB5["Block 5\n0x618bca\n0x618bf3"]
    BB6["Block 6\n0x618bf5\n0x618c13"]
    BB7["Block 7\n0x618c1f\n0x618c27"]
    BB8["Block 8\n0x618c15\n0x618c1d"]
    BB9["Block 9\n0x618c2b\n0x618c3e"]
    BB10["Block 10\n0x618c6f\n0x618c87"]
    BB11["Block 11\n0x618cbd\n0x618cbd"]
    BB12["Block 12\n0x618c89\n0x618cbb"]
    BB13["Block 13\n0x618cbf\n0x618ccf"]
    BB14["Block 14\n0x618c40\n0x618c6d"]
    BB15["Block 15\n0x618cd4\n0x618ce6"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618b66 | 0x618b8d | 0 | 2 |
| 1 | 0x618b93 | 0x618ba7 | 1 | 2 |
| 2 | 0x618ba9 | 0x618bbd | 1 | 2 |
| 3 | 0x618bc8 | 0x618bc8 | 1 | 1 |
| 4 | 0x618bbf | 0x618bc6 | 1 | 1 |
| 5 | 0x618bca | 0x618bf3 | 2 | 1 |
| 6 | 0x618bf5 | 0x618c13 | 2 | 2 |
| 7 | 0x618c1f | 0x618c27 | 1 | 1 |
| 8 | 0x618c15 | 0x618c1d | 1 | 1 |
| 9 | 0x618c2b | 0x618c3e | 2 | 2 |
| 10 | 0x618c6f | 0x618c87 | 1 | 2 |
| 11 | 0x618cbd | 0x618cbd | 1 | 1 |
| 12 | 0x618c89 | 0x618cbb | 1 | 1 |
| 13 | 0x618cbf | 0x618ccf | 2 | 1 |
| 14 | 0x618c40 | 0x618c6d | 1 | 1 |
| 15 | 0x618cd4 | 0x618ce6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 17 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 16 |
| `uVar4` | local | 9 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 * |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x618800, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6337f0, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x6339b0, 8) |
| call_arg | callee: (ram, 0x634370, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x634150, 8) |
| call_arg | callee: (ram, 0x633940, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618b66["FUN_00618b66"]
    FUN_00405a03_caller["FUN_00405a03"]
    FUN_00405a03_caller --> FUN_00618b66
    FUN_00618800_callee["FUN_00618800"]
    FUN_00618b66 -->|"call"| FUN_00618800_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00618b66 -->|"call"| FUN_00681810_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00618b66 -->|"call"| FUN_0061a5a0_callee
    FUN_006337f0_callee["FUN_006337f0"]
    FUN_00618b66 -->|"call"| FUN_006337f0_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_00618b66 -->|"call"| FUN_00681b60_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00618b66 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_00618b66 -->|"call"| FUN_006339b0_callee
    FUN_00634370_callee["FUN_00634370"]
    FUN_00618b66 -->|"call"| FUN_00634370_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00618b66 -->|"call"| FUN_0061a5a0_callee
    FUN_00634150_callee["FUN_00634150"]
    FUN_00618b66 -->|"call"| FUN_00634150_callee
    FUN_00633940_callee["FUN_00633940"]
    FUN_00618b66 -->|"call"| FUN_00633940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405a03` | `—` | `0x405a03` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00618800` | `—` | `0x618800` | `0x618b86` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x618b9e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x618bab` | No | No |  |
| `FUN_006337f0` | `—` | `0x6337f0` | `0x618bc1` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x618bde` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x618bee` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x618c37` | No | No |  |
| `FUN_00634370` | `—` | `0x634370` | `0x618c68` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x618c71` | No | No |  |
| `FUN_00634150` | `—` | `0x634150` | `0x618cb6` | No | No |  |
| `FUN_00633940` | `—` | `0x633940` | `0x618ccf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405a09` | FUN_00405a03 | — | UNCONDITIONAL_CALL | Yes | Yes |
