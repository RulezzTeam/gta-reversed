# Function: `FUN_00618370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618370` |
| **Signature** | `undefined FUN_00618370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x618370\n0x618394"]
    BB1["Block 1\n0x61839a\n0x61839c"]
    BB2["Block 2\n0x6183a2\n0x6183ac"]
    BB3["Block 3\n0x6183b2\n0x6183db"]
    BB4["Block 4\n0x6183dd\n0x6183eb"]
    BB5["Block 5\n0x6183ed\n0x6183fb"]
    BB6["Block 6\n0x6184a3\n0x6184a9"]
    BB7["Block 7\n0x618401\n0x61845c"]
    BB8["Block 8\n0x61845e\n0x61845f"]
    BB9["Block 9\n0x618464\n0x6184a0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618370 | 0x618394 | 0 | 2 |
| 1 | 0x61839a | 0x61839c | 1 | 2 |
| 2 | 0x6183a2 | 0x6183ac | 1 | 2 |
| 3 | 0x6183b2 | 0x6183db | 1 | 2 |
| 4 | 0x6183dd | 0x6183eb | 1 | 2 |
| 5 | 0x6183ed | 0x6183fb | 1 | 2 |
| 6 | 0x6184a3 | 0x6184a9 | 4 | 0 |
| 7 | 0x618401 | 0x61845c | 3 | 2 |
| 8 | 0x61845e | 0x61845f | 1 | 1 |
| 9 | 0x618464 | 0x6184a0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pbVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_9 | int |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_15 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x617ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00618370["FUN_00618370"]
    FUN_00618750_caller["FUN_00618750"]
    FUN_00618750_caller --> FUN_00618370
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_00618370 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_00618370 -->|"call"| FUN_007c51a0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00618370 -->|"call"| FUN_00571b70_callee
    FUN_00617ca0_callee["FUN_00617ca0"]
    FUN_00618370 -->|"call"| FUN_00617ca0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00618370 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618750` | `—` | `0x618750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x6183b3` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6183be` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x618404` | No | No |  |
| `FUN_00617ca0` | `—` | `0x617ca0` | `0x618432` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61845f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6187cd` | FUN_00618750 | — | UNCONDITIONAL_CALL | Yes | Yes |
