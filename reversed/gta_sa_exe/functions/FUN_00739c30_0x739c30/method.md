# Function: `FUN_00739c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739c30` |
| **Signature** | `undefined FUN_00739c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x739c30\n0x739c50"]
    BB1["Block 1\n0x739c52\n0x739c52"]
    BB2["Block 2\n0x739c57\n0x739c5c"]
    BB3["Block 3\n0x739c5e\n0x739c67"]
    BB4["Block 4\n0x739c69\n0x739c6c"]
    BB5["Block 5\n0x739c6e\n0x739c76"]
    BB6["Block 6\n0x739c77\n0x739cff"]
    BB7["Block 7\n0x739d01\n0x739d59"]
    BB8["Block 8\n0x739d5f\n0x739d6d"]
    BB9["Block 9\n0x739d88\n0x739d88"]
    BB10["Block 10\n0x739d6f\n0x739d86"]
    BB11["Block 11\n0x739d8b\n0x739dde"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739c30 | 0x739c50 | 0 | 2 |
| 1 | 0x739c52 | 0x739c52 | 1 | 1 |
| 2 | 0x739c57 | 0x739c5c | 2 | 2 |
| 3 | 0x739c5e | 0x739c67 | 1 | 2 |
| 4 | 0x739c69 | 0x739c6c | 2 | 2 |
| 5 | 0x739c6e | 0x739c76 | 1 | 0 |
| 6 | 0x739c77 | 0x739cff | 2 | 2 |
| 7 | 0x739d01 | 0x739d59 | 1 | 1 |
| 8 | 0x739d5f | 0x739d6d | 2 | 2 |
| 9 | 0x739d88 | 0x739d88 | 1 | 1 |
| 10 | 0x739d6f | 0x739d86 | 1 | 1 |
| 11 | 0x739d8b | 0x739dde | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 3 |
| `iVar4` | local | 2 |
| `iVar6` | local | 4 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pcVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00739c30["FUN_00739c30"]
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_00739c30
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00739c30 -->|"call"| FUN_00743c60_callee
    _rand_callee["_rand"]
    FUN_00739c30 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00739c30 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00739c30 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00739c30 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_00739c30 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00739c30 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073e800` | `—` | `0x73e800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x739c3f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x739d01` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x739d1c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x739d3f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x739d61` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x739d6f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x739dc3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73eb20` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
