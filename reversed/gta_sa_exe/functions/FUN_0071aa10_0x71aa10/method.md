# Function: `FUN_0071aa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71aa10` |
| **Signature** | `undefined FUN_0071aa10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x71aa10\n0x71aa1e"]
    BB1["Block 1\n0x71aa24\n0x71aa32"]
    BB2["Block 2\n0x71aa78\n0x71aaa2"]
    BB3["Block 3\n0x71aa34\n0x71aa76"]
    BB4["Block 4\n0x71aaa8\n0x71ab69"]
    BB5["Block 5\n0x71ab6f\n0x71ab9e"]
    BB6["Block 6\n0x71aba4\n0x71ac96"]
    BB7["Block 7\n0x71ac9b\n0x71ac9f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71aa10 | 0x71aa1e | 0 | 2 |
| 1 | 0x71aa24 | 0x71aa32 | 1 | 2 |
| 2 | 0x71aa78 | 0x71aaa2 | 1 | 1 |
| 3 | 0x71aa34 | 0x71aa76 | 1 | 1 |
| 4 | 0x71aaa8 | 0x71ab69 | 2 | 2 |
| 5 | 0x71ab6f | 0x71ab9e | 1 | 2 |
| 6 | 0x71aba4 | 0x71ac96 | 1 | 1 |
| 7 | 0x71ac9b | 0x71ac9f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 14 |
| `fStack_14` | local | 14 |
| `fStack_18` | local | 14 |
| `fStack_4` | local | 10 |
| `fStack_8` | local | 10 |
| `fStack_c` | local | 10 |
| `fVar3` | local | 3 |
| `iStack_1c` | local | 8 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `pfStack_34` | local | 14 |
| `pfStack_38` | local | 16 |
| `pfStack_3c` | local | 16 |
| `pfStack_44` | local | 13 |
| `pfStack_48` | local | 16 |
| `pfStack_4c` | local | 13 |
| `pfVar2` | local | 2 |
| `pfVar4` | local | 2 |
| `ppfStack_50` | local | 12 |
| `ppuStack_40` | local | 13 |
| `ppuVar1` | local | 1 |
| `puStack_30` | local | 11 |
| `uStack_1d` | local | 9 |
| `uStack_1e` | local | 9 |
| `uStack_1f` | local | 9 |
| `uStack_20` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506ee0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x49f970, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x49f970, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x49f970, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x49f970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071aa10["FUN_0071aa10"]
    FUN_0071b0d0_caller["FUN_0071b0d0"]
    FUN_0071b0d0_caller --> FUN_0071aa10
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0071aa10 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0071aa10 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0071aa10 -->|"call"| FUN_0059c730_callee
    FUN_00506ee0_callee["FUN_00506ee0"]
    FUN_0071aa10 -->|"call"| FUN_00506ee0_callee
    _rand_callee["_rand"]
    FUN_0071aa10 -->|"call"| _rand_callee
    thunk_FUN_004015e5_callee["thunk_FUN_004015e5"]
    FUN_0071aa10 -->|"call"| thunk_FUN_004015e5_callee
    _rand_callee["_rand"]
    FUN_0071aa10 -->|"call"| _rand_callee
    thunk_FUN_004015e5_callee["thunk_FUN_004015e5"]
    FUN_0071aa10 -->|"call"| thunk_FUN_004015e5_callee
    _rand_callee["_rand"]
    FUN_0071aa10 -->|"call"| _rand_callee
    thunk_FUN_004015e5_callee["thunk_FUN_004015e5"]
    FUN_0071aa10 -->|"call"| thunk_FUN_004015e5_callee
    _rand_callee["_rand"]
    FUN_0071aa10 -->|"call"| _rand_callee
    thunk_FUN_004015e5_callee["thunk_FUN_004015e5"]
    FUN_0071aa10 -->|"call"| thunk_FUN_004015e5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071b0d0` | `—` | `0x71b0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x71aaba` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x71aae5` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x71ab24` | No | No |  |
| `FUN_00506ee0` | `—` | `0x506ee0` | `0x71ab94` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71abb7` | No | No |  |
| `thunk_FUN_004015e5` | `—` | `0x49f970` | `0x71abeb` | No | Yes | FUN_004015e5 |
| `_rand` | `—` | `0x821b1e` | `0x71abf0` | No | No |  |
| `thunk_FUN_004015e5` | `—` | `0x49f970` | `0x71ac24` | No | Yes | FUN_004015e5 |
| `_rand` | `—` | `0x821b1e` | `0x71ac29` | No | No |  |
| `thunk_FUN_004015e5` | `—` | `0x49f970` | `0x71ac5d` | No | Yes | FUN_004015e5 |
| `_rand` | `—` | `0x821b1e` | `0x71ac62` | No | No |  |
| `thunk_FUN_004015e5` | `—` | `0x49f970` | `0x71ac96` | No | Yes | FUN_004015e5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71b0df` | FUN_0071b0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_0071aa10 | — | READ | Yes | Yes |
