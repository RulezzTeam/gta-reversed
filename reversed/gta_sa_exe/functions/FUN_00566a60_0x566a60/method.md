# Function: `FUN_00566a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566a60` |
| **Signature** | `undefined FUN_00566a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x566a60\n0x566b33"]
    BB1["Block 1\n0x566b3e\n0x566b43"]
    BB2["Block 2\n0x566b35\n0x566b3c"]
    BB3["Block 3\n0x566b4c\n0x566b54"]
    BB4["Block 4\n0x566b5a\n0x566b5f"]
    BB5["Block 5\n0x566b63\n0x566b67"]
    BB6["Block 6\n0x566b6d\n0x566b77"]
    BB7["Block 7\n0x566b80\n0x566bea"]
    BB8["Block 8\n0x566bf8\n0x566bff"]
    BB9["Block 9\n0x566c06\n0x566c0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566a60 | 0x566b33 | 0 | 2 |
| 1 | 0x566b3e | 0x566b43 | 1 | 1 |
| 2 | 0x566b35 | 0x566b3c | 1 | 1 |
| 3 | 0x566b4c | 0x566b54 | 2 | 2 |
| 4 | 0x566b5a | 0x566b5f | 1 | 1 |
| 5 | 0x566b63 | 0x566b67 | 2 | 2 |
| 6 | 0x566b6d | 0x566b77 | 1 | 1 |
| 7 | 0x566b80 | 0x566bea | 2 | 2 |
| 8 | 0x566bf8 | 0x566bff | 2 | 2 |
| 9 | 0x566c06 | 0x566c0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `lVar11` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar10` | local | 3 |
| `uVar12` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x563a80, 8) |
| call_arg | callee: (ram, 0x563d00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00566a60["FUN_00566a60"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00566a60
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00566a60 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00566a60 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00566a60 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00566a60 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00566a60 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00566a60 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00566a60 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00566a60 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00566a60 -->|"call"| thunk_FUN_00408258_callee
    FUN_00563a80_callee["FUN_00563a80"]
    FUN_00566a60 -->|"call"| FUN_00563a80_callee
    FUN_00563d00_callee["FUN_00563d00"]
    FUN_00566a60 -->|"call"| FUN_00563d00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x566ab4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x566ab9` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x566ad7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x566adc` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x566af6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x566afb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x566b17` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x566b1f` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x566b3e` | No | Yes | FUN_00408258 |
| `FUN_00563a80` | `—` | `0x563a80` | `0x566bb2` | No | No |  |
| `FUN_00563d00` | `—` | `0x563d00` | `0x566bdb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44b3f7` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
