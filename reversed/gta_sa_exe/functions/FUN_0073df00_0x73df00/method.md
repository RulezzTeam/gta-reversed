# Function: `FUN_0073df00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73df00` |
| **Signature** | `undefined FUN_0073df00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x73df00\n0x73df19"]
    BB1["Block 1\n0x73df1f\n0x73df41"]
    BB2["Block 2\n0x73df43\n0x73df45"]
    BB3["Block 3\n0x73df4b\n0x73e218"]
    BB4["Block 4\n0x73e21a\n0x73e22b"]
    BB5["Block 5\n0x73e231\n0x73e235"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73df00 | 0x73df19 | 0 | 2 |
| 1 | 0x73df1f | 0x73df41 | 1 | 2 |
| 2 | 0x73df43 | 0x73df45 | 1 | 1 |
| 3 | 0x73df4b | 0x73e218 | 2 | 2 |
| 4 | 0x73e21a | 0x73e22b | 1 | 1 |
| 5 | 0x73e231 | 0x73e235 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 16 |
| `fStack_20` | local | 16 |
| `fStack_24` | local | 16 |
| `fStack_28` | local | 16 |
| `fStack_2c` | local | 16 |
| `fStack_30` | local | 16 |
| `fStack_4` | local | 15 |
| `fStack_8` | local | 17 |
| `fStack_c` | local | 17 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar5` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `pfVar6` | local | 2 |
| `uStack_10` | local | 15 |
| `uStack_14` | local | 15 |
| `uStack_18` | local | 15 |
| `uVar7` | local | 4 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x73d1e0, 8) |
| call_arg | callee: (ram, 0x73af00, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x73d1e0, 8) |
| call_arg | callee: (ram, 0x73af00, 8) |
| call_arg | callee: (ram, 0x506f40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073df00["FUN_0073df00"]
    FUN_00428de0_caller["FUN_00428de0"]
    FUN_00428de0_caller --> FUN_0073df00
    FUN_0073f400_caller["FUN_0073f400"]
    FUN_0073f400_caller --> FUN_0073df00
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0073df00 -->|"call"| FUN_0059c890_callee
    _rand_callee["_rand"]
    FUN_0073df00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0073df00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0073df00 -->|"call"| _rand_callee
    thunk_FUN_0040a181_callee["thunk_FUN_0040a181"]
    FUN_0073df00 -->|"call"| thunk_FUN_0040a181_callee
    FUN_0073af00_callee["FUN_0073af00"]
    FUN_0073df00 -->|"call"| FUN_0073af00_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0073df00 -->|"call"| FUN_0059c890_callee
    _rand_callee["_rand"]
    FUN_0073df00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0073df00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0073df00 -->|"call"| _rand_callee
    thunk_FUN_0040a181_callee["thunk_FUN_0040a181"]
    FUN_0073df00 -->|"call"| thunk_FUN_0040a181_callee
    FUN_0073af00_callee["FUN_0073af00"]
    FUN_0073df00 -->|"call"| FUN_0073af00_callee
    FUN_00506f40_callee["FUN_00506f40"]
    FUN_0073df00 -->|"call"| FUN_00506f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00428de0` | `—` | `0x428de0` |
| `FUN_0073f400` | `—` | `0x73f400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73dfa5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73e010` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73e017` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73e056` | No | No |  |
| `thunk_FUN_0040a181` | `—` | `0x73d1e0` | `0x73e0a9` | No | Yes | FUN_0040a181 |
| `FUN_0073af00` | `—` | `0x73af00` | `0x73e0ba` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73e0fd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73e14e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73e155` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73e194` | No | No |  |
| `thunk_FUN_0040a181` | `—` | `0x73d1e0` | `0x73e1e3` | No | Yes | FUN_0040a181 |
| `FUN_0073af00` | `—` | `0x73af00` | `0x73e1f7` | No | No |  |
| `FUN_00506f40` | `—` | `0x506f40` | `0x73e20c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f459` | FUN_0073f400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429079` | FUN_00428de0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_0073df00 | — | READ | Yes | Yes |
