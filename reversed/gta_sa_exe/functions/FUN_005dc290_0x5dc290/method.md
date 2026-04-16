# Function: `FUN_005dc290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc290` |
| **Signature** | `undefined FUN_005dc290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc290\n0x5dc403"]
    BB1["Block 1\n0x5dc405\n0x5dc407"]
    BB2["Block 2\n0x5dc40d\n0x5dc456"]
    BB3["Block 3\n0x5dc4d0\n0x5dc4d5"]
    BB4["Block 4\n0x5dc4fb\n0x5dc504"]
    BB5["Block 5\n0x5dc4d7\n0x5dc4d9"]
    BB6["Block 6\n0x5dc4dc\n0x5dc4f8"]
    BB7["Block 7\n0x5dc458\n0x5dc4cd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc290 | 0x5dc403 | 0 | 2 |
| 1 | 0x5dc405 | 0x5dc407 | 1 | 2 |
| 2 | 0x5dc40d | 0x5dc456 | 2 | 2 |
| 3 | 0x5dc4d0 | 0x5dc4d5 | 1 | 2 |
| 4 | 0x5dc4fb | 0x5dc504 | 1 | 0 |
| 5 | 0x5dc4d7 | 0x5dc4d9 | 1 | 1 |
| 6 | 0x5dc4dc | 0x5dc4f8 | 2 | 0 |
| 7 | 0x5dc458 | 0x5dc4cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar12` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar1` | local | 1 |
| `puVar11` | local | 1 |
| `uVar10` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | byte |
| parameter | param_5 | undefined1 |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_1 | float * |
| parameter | param_6 | byte |
| parameter | param_7 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002d2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6f9de0, 8) |
| call_arg | callee: (ram, 0x5dc210, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x100002ee, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005dc290["FUN_005dc290"]
    FUN_005dc8b0_caller["FUN_005dc8b0"]
    FUN_005dc8b0_caller --> FUN_005dc290
    thunk_FUN_00401a13_callee["thunk_FUN_00401a13"]
    FUN_005dc290 -->|"call"| thunk_FUN_00401a13_callee
    FUN_005dc210_callee["FUN_005dc210"]
    FUN_005dc290 -->|"call"| FUN_005dc210_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc290 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc290 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dc290 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_005dc290 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005dc290 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005dc290 -->|"call"| _rand_callee
    FUN_005db590_callee["FUN_005db590"]
    FUN_005dc290 -->|"call"| FUN_005db590_callee
    FUN_005db590_callee["FUN_005db590"]
    FUN_005dc290 -->|"call"| FUN_005db590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401a13` | `—` | `0x6f9de0` | `0x5dc412` | No | Yes | FUN_00401a13 |
| `FUN_005dc210` | `—` | `0x5dc210` | `0x5dc41e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc428` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc434` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dc43e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5dc458` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5dc46e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5dc484` | No | No |  |
| `FUN_005db590` | `—` | `0x5db590` | `0x5dc4bc` | No | No |  |
| `FUN_005db590` | `—` | `0x5db590` | `0x5dc4e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dcd0f` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
