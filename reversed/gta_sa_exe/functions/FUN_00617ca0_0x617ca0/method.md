# Function: `FUN_00617ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617ca0` |
| **Signature** | `undefined FUN_00617ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x617ca0\n0x617cf8"]
    BB1["Block 1\n0x617cf8\n0x617cf8"]
    BB2["Block 2\n0x617d00\n0x617d55"]
    BB3["Block 3\n0x617d57\n0x617d70"]
    BB4["Block 4\n0x617d72\n0x617d82"]
    BB5["Block 5\n0x617d84\n0x617d8b"]
    BB6["Block 6\n0x617d90\n0x617db0"]
    BB7["Block 7\n0x617db2\n0x617db9"]
    BB8["Block 8\n0x617dbb\n0x617dbe"]
    BB9["Block 9\n0x617dc0\n0x617dc5"]
    BB10["Block 10\n0x617dd4\n0x617dd9"]
    BB11["Block 11\n0x617ddb\n0x617de1"]
    BB12["Block 12\n0x617dc7\n0x617dd0"]
    BB13["Block 13\n0x617de6\n0x617dec"]
    BB14["Block 14\n0x617dee\n0x617df8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617ca0 | 0x617cf8 | 0 | 1 |
| 1 | 0x617cf8 | 0x617cf8 | 2 | 2 |
| 2 | 0x617d00 | 0x617d55 | 1 | 1 |
| 3 | 0x617d57 | 0x617d70 | 1 | 2 |
| 4 | 0x617d72 | 0x617d82 | 2 | 2 |
| 5 | 0x617d84 | 0x617d8b | 2 | 2 |
| 6 | 0x617d90 | 0x617db0 | 2 | 2 |
| 7 | 0x617db2 | 0x617db9 | 1 | 2 |
| 8 | 0x617dbb | 0x617dbe | 1 | 1 |
| 9 | 0x617dc0 | 0x617dc5 | 2 | 2 |
| 10 | 0x617dd4 | 0x617dd9 | 1 | 2 |
| 11 | 0x617ddb | 0x617de1 | 1 | 1 |
| 12 | 0x617dc7 | 0x617dd0 | 1 | 2 |
| 13 | 0x617de6 | 0x617dec | 5 | 2 |
| 14 | 0x617dee | 0x617df8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 10 |
| `iVar4` | local | 2 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `param_1` | param | 3 |
| `piVar1` | local | 1 |
| `piVar8` | local | 3 |
| `pvVar6` | local | 1 |
| `uVar2` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x617460, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x6177b0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x617050, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x617050, 8) |
| call_arg | callee: (ram, 0x616bd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617ca0["FUN_00617ca0"]
    FUN_00618370_caller["FUN_00618370"]
    FUN_00618370_caller --> FUN_00617ca0
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_00617ca0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_00617ca0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_00617ca0 -->|"call"| FUN_007c5120_callee
    FUN_00617460_callee["FUN_00617460"]
    FUN_00617ca0 -->|"call"| FUN_00617460_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_00617ca0 -->|"call"| FUN_007c51a0_callee
    FUN_006177b0_callee["FUN_006177b0"]
    FUN_00617ca0 -->|"call"| FUN_006177b0_callee
    FUN_00617050_callee["FUN_00617050"]
    FUN_00617ca0 -->|"call"| FUN_00617050_callee
    operator_new_callee["operator_new"]
    FUN_00617ca0 -->|"call"| operator_new_callee
    FUN_00617050_callee["FUN_00617050"]
    FUN_00617ca0 -->|"call"| FUN_00617050_callee
    FUN_00616bd0_callee["FUN_00616bd0"]
    FUN_00617ca0 -->|"call"| FUN_00616bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618370` | `—` | `0x618370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x617cba` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x617cd1` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x617cd9` | No | No |  |
| `FUN_00617460` | `—` | `0x617460` | `0x617d05` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x617d0e` | No | No |  |
| `FUN_006177b0` | `—` | `0x6177b0` | `0x617d28` | No | No |  |
| `FUN_00617050` | `—` | `0x617050` | `0x617d39` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x617d5e` | No | Yes | operator_new |
| `FUN_00617050` | `—` | `0x617050` | `0x617d9a` | No | No |  |
| `FUN_00616bd0` | `—` | `0x616bd0` | `0x617de1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618432` | FUN_00618370 | — | UNCONDITIONAL_CALL | Yes | Yes |
