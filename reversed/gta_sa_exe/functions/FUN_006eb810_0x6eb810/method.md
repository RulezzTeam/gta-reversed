# Function: `FUN_006eb810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb810` |
| **Signature** | `undefined FUN_006eb810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb810\n0x6eb8ac"]
    BB1["Block 1\n0x6eb8ae\n0x6eb8b5"]
    BB2["Block 2\n0x6ebeb3\n0x6ebeba"]
    BB3["Block 3\n0x6eb8bb\n0x6eb8d6"]
    BB4["Block 4\n0x6ebeb3\n0x6ebeba"]
    BB5["Block 5\n0x6eb8dc\n0x6eb8de"]
    BB6["Block 6\n0x6eb8e8\n0x6eb8ea"]
    BB7["Block 7\n0x6eb8e0\n0x6eb8e6"]
    BB8["Block 8\n0x6eb8ee\n0x6eb92f"]
    BB9["Block 9\n0x6eb935\n0x6eb93a"]
    BB10["Block 10\n0x6eb940\n0x6ebb07"]
    BB11["Block 11\n0x6ebb08\n0x6ebb0e"]
    BB12["Block 12\n0x6ebb14\n0x6ebbdb"]
    BB13["Block 13\n0x6ebbdc\n0x6ebeba"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb810 | 0x6eb8ac | 0 | 2 |
| 1 | 0x6eb8ae | 0x6eb8b5 | 1 | 2 |
| 2 | 0x6ebeb3 | 0x6ebeba | 1 | 0 |
| 3 | 0x6eb8bb | 0x6eb8d6 | 1 | 2 |
| 4 | 0x6ebeb3 | 0x6ebeba | 1 | 0 |
| 5 | 0x6eb8dc | 0x6eb8de | 2 | 2 |
| 6 | 0x6eb8e8 | 0x6eb8ea | 1 | 1 |
| 7 | 0x6eb8e0 | 0x6eb8e6 | 1 | 1 |
| 8 | 0x6eb8ee | 0x6eb92f | 2 | 2 |
| 9 | 0x6eb935 | 0x6eb93a | 1 | 2 |
| 10 | 0x6eb940 | 0x6ebb07 | 1 | 0 |
| 11 | 0x6ebb08 | 0x6ebb0e | 2 | 2 |
| 12 | 0x6ebb14 | 0x6ebbdb | 1 | 0 |
| 13 | 0x6ebbdc | 0x6ebeba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 14 |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `iVar10` | local | 4 |
| `iVar11` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 2 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 14 |
| `param_11` | param | 14 |
| `param_12` | param | 14 |
| `param_13` | param | 14 |
| `param_14` | param | 14 |
| `param_15` | param | 14 |
| `param_16` | param | 14 |
| `param_17` | param | 14 |
| `param_18` | param | 14 |
| `param_19` | param | 14 |
| `param_2` | param | 4 |
| `param_20` | param | 14 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 14 |
| `param_6` | param | 14 |
| `param_7` | param | 14 |
| `param_8` | param | 14 |
| `param_9` | param | 14 |
| `puVar8` | local | 2 |
| `puVar9` | local | 2 |
| `uStack_18` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_17 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_18 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_20 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x6ea9f0, 8) |
| call_arg | callee: (ram, 0x6e91d0, 8) |
| call_arg | callee: (ram, 0x6e91d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e73a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006eb810["FUN_006eb810"]
    FUN_006ec5d0_caller["FUN_006ec5d0"]
    FUN_006ec5d0_caller --> FUN_006eb810
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_006eb810 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_006eb810 -->|"call"| FUN_00420c40_callee
    thunk_FUN_006ea9f5_callee["thunk_FUN_006ea9f5"]
    FUN_006eb810 -->|"call"| thunk_FUN_006ea9f5_callee
    FUN_006e91d0_callee["FUN_006e91d0"]
    FUN_006eb810 -->|"call"| FUN_006e91d0_callee
    FUN_006e91d0_callee["FUN_006e91d0"]
    FUN_006eb810 -->|"call"| FUN_006e91d0_callee
    FUN_006e73a0_callee["FUN_006e73a0"]
    FUN_006eb810 -->|"call"| FUN_006e73a0_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006eb810 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006eb810 -->|"call"| FUN_006e5280_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006eb810 -->|"call"| FUN_006ec5d0_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006eb810 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006eb810 -->|"call"| FUN_006e5280_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006eb810 -->|"call"| FUN_006ec5d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420c40` | `—` | `0x420c40` | `0x6eb8a5` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x6eb8cf` | No | No |  |
| `thunk_FUN_006ea9f5` | `—` | `0x6ea9f0` | `0x6eb948` | No | Yes | FUN_006ea9f5 |
| `FUN_006e91d0` | `—` | `0x6e91d0` | `0x6eba1d` | No | No |  |
| `FUN_006e91d0` | `—` | `0x6e91d0` | `0x6ebaf8` | No | No |  |
| `FUN_006e73a0` | `—` | `0x6e73a0` | `0x6ebbcc` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ebc5f` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ebcbc` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ebd4c` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ebdb3` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ebe10` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ebeab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ecd69` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
