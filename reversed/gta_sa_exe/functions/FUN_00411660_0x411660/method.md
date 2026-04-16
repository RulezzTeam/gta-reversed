# Function: `FUN_00411660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411660` |
| **Signature** | `undefined FUN_00411660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x411660\n0x41186e"]
    BB1["Block 1\n0x411870\n0x411870"]
    BB2["Block 2\n0x411872\n0x411885"]
    BB3["Block 3\n0x411887\n0x411887"]
    BB4["Block 4\n0x411889\n0x411894"]
    BB5["Block 5\n0x411896\n0x4118a3"]
    BB6["Block 6\n0x4118a5\n0x4118a5"]
    BB7["Block 7\n0x4118a7\n0x4118ba"]
    BB8["Block 8\n0x4118bc\n0x4118bc"]
    BB9["Block 9\n0x4118be\n0x4118c9"]
    BB10["Block 10\n0x4118f2\n0x411907"]
    BB11["Block 11\n0x411909\n0x411909"]
    BB12["Block 12\n0x41190b\n0x41191e"]
    BB13["Block 13\n0x411920\n0x411920"]
    BB14["Block 14\n0x411922\n0x41192d"]
    BB15["Block 15\n0x41195a\n0x411969"]
    BB16["Block 16\n0x411978\n0x411982"]
    BB17["Block 17\n0x41196b\n0x411975"]
    BB18["Block 18\n0x41192f\n0x41193e"]
    BB19["Block 19\n0x41194d\n0x411957"]
    BB20["Block 20\n0x411940\n0x41194a"]
    BB21["Block 21\n0x4118cb\n0x4118d6"]
    BB22["Block 22\n0x4118e5\n0x4118ef"]
    BB23["Block 23\n0x4118d8\n0x4118e2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411660 | 0x41186e | 0 | 2 |
| 1 | 0x411870 | 0x411870 | 1 | 1 |
| 2 | 0x411872 | 0x411885 | 2 | 2 |
| 3 | 0x411887 | 0x411887 | 1 | 1 |
| 4 | 0x411889 | 0x411894 | 2 | 2 |
| 5 | 0x411896 | 0x4118a3 | 1 | 2 |
| 6 | 0x4118a5 | 0x4118a5 | 1 | 1 |
| 7 | 0x4118a7 | 0x4118ba | 2 | 2 |
| 8 | 0x4118bc | 0x4118bc | 1 | 1 |
| 9 | 0x4118be | 0x4118c9 | 2 | 2 |
| 10 | 0x4118f2 | 0x411907 | 2 | 2 |
| 11 | 0x411909 | 0x411909 | 1 | 1 |
| 12 | 0x41190b | 0x41191e | 2 | 2 |
| 13 | 0x411920 | 0x411920 | 1 | 1 |
| 14 | 0x411922 | 0x41192d | 2 | 2 |
| 15 | 0x41195a | 0x411969 | 1 | 2 |
| 16 | 0x411978 | 0x411982 | 1 | 0 |
| 17 | 0x41196b | 0x411975 | 1 | 0 |
| 18 | 0x41192f | 0x41193e | 1 | 2 |
| 19 | 0x41194d | 0x411957 | 1 | 0 |
| 20 | 0x411940 | 0x41194a | 1 | 0 |
| 21 | 0x4118cb | 0x4118d6 | 1 | 2 |
| 22 | 0x4118e5 | 0x4118ef | 1 | 0 |
| 23 | 0x4118d8 | 0x4118e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 7 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fVar11` | local | 6 |
| `fVar12` | local | 6 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar1` | local | 1 |
| `psVar3` | local | 1 |
| `sVar10` | local | 1 |
| `sVar9` | local | 1 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | ushort * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002da, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100002d6, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100002d2, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100002ce, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100002ca, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100002c6, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00411660["FUN_00411660"]
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_00411660
    FUN_0040f590_caller["FUN_0040f590"]
    FUN_0040f590_caller --> FUN_00411660
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00411660 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00411660 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00411660 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00411660 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00411660 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00411660 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_0040f590` | `—` | `0x40f590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x41179a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4117ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4117c9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4117de` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4117f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x411858` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40f5c7` | FUN_0040f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1bf0` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
