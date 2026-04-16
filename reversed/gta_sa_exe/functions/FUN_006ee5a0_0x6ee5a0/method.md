# Function: `FUN_006ee5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee5a0` |
| **Signature** | `undefined FUN_006ee5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee5a0\n0x6ee5d7"]
    BB1["Block 1\n0x6eed72\n0x6eed74"]
    BB2["Block 2\n0x6ef1d7\n0x6ef4f2"]
    BB3["Block 3\n0x6eed7a\n0x6ef1d2"]
    BB4["Block 4\n0x6ee5dd\n0x6ee5df"]
    BB5["Block 5\n0x6eea48\n0x6eed6d"]
    BB6["Block 6\n0x6ef4f3\n0x6ef625"]
    BB7["Block 7\n0x6ee5e5\n0x6eea43"]
    BB8["Block 8\n0x6ef626\n0x6ef64b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee5a0 | 0x6ee5d7 | 0 | 2 |
| 1 | 0x6eed72 | 0x6eed74 | 1 | 2 |
| 2 | 0x6ef1d7 | 0x6ef4f2 | 1 | 1 |
| 3 | 0x6eed7a | 0x6ef1d2 | 1 | 1 |
| 4 | 0x6ee5dd | 0x6ee5df | 1 | 2 |
| 5 | 0x6eea48 | 0x6eed6d | 1 | 1 |
| 6 | 0x6ef4f3 | 0x6ef625 | 2 | 1 |
| 7 | 0x6ee5e5 | 0x6eea43 | 1 | 1 |
| 8 | 0x6ef626 | 0x6ef64b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar5` | local | 9 |
| `iVar6` | local | 4 |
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
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar2` | local | 11 |
| `puVar3` | local | 12 |
| `puVar4` | local | 5 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |
| `uVar13` | local | 7 |
| `uVar14` | local | 3 |
| `uVar15` | local | 7 |
| `uVar16` | local | 7 |
| `uVar17` | local | 7 |
| `uVar18` | local | 3 |
| `uVar19` | local | 3 |
| `uVar20` | local | 3 |
| `uVar21` | local | 3 |
| `uVar7` | local | 3 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_17 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_18 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_15 | int |
| parameter | param_14 | int |
| parameter | param_9 | undefined4 |
| parameter | param_8 | int |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ee240, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ee240, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ee240, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ee240, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006ee5a0["FUN_006ee5a0"]
    FUN_006ee24c_caller["FUN_006ee24c"]
    FUN_006ee24c_caller --> FUN_006ee5a0
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006ee240_callee["FUN_006ee240"]
    FUN_006ee5a0 -->|"call"| FUN_006ee240_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006ee5a0 -->|"call"| FUN_006ec5d0_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006ee240_callee["FUN_006ee240"]
    FUN_006ee5a0 -->|"call"| FUN_006ee240_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ee5a0 -->|"call"| FUN_006e5280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ee24c` | `—` | `0x6ee24c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ee656` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ee6b1` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6ee73d` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ee7a0` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ee801` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ee85f` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ee91f` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ee982` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ee9e1` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eeab1` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eeb12` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6eeb94` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eebf7` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eec58` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eecbc` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eedeb` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eee46` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6eeed2` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eef2f` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eef96` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eeffa` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ef0ae` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef111` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef170` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef240` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef2a1` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6ef323` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef380` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef3e1` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef445` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ef502` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef565` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ef5c4` | No | No |  |
| `FUN_006ee240` | `—` | `0x6ee240` | `0x6ef63c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ee3a1` | FUN_006ee24c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee420` | FUN_006ee24c | — | UNCONDITIONAL_CALL | Yes | Yes |
