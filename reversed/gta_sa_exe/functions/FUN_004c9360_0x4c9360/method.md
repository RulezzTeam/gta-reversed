# Function: `FUN_004c9360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9360` |
| **Signature** | `undefined FUN_004c9360(void)` |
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
    BB0["Block 0\n0x4c9360\n0x4c936e"]
    BB1["Block 1\n0x4c9370\n0x4c9375"]
    BB2["Block 2\n0x4c9377\n0x4c938b"]
    BB3["Block 3\n0x4c938d\n0x4c93a0"]
    BB4["Block 4\n0x4c93a0\n0x4c93a0"]
    BB5["Block 5\n0x4c93a2\n0x4c93b3"]
    BB6["Block 6\n0x4c93b5\n0x4c93e2"]
    BB7["Block 7\n0x4c93e4\n0x4c93ed"]
    BB8["Block 8\n0x4c93ef\n0x4c93f6"]
    BB9["Block 9\n0x4c93fb\n0x4c9400"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9360 | 0x4c936e | 0 | 1 |
| 1 | 0x4c9370 | 0x4c9375 | 2 | 2 |
| 2 | 0x4c9377 | 0x4c938b | 1 | 2 |
| 3 | 0x4c938d | 0x4c93a0 | 1 | 1 |
| 4 | 0x4c93a0 | 0x4c93a0 | 2 | 2 |
| 5 | 0x4c93a2 | 0x4c93b3 | 1 | 1 |
| 6 | 0x4c93b5 | 0x4c93e2 | 1 | 2 |
| 7 | 0x4c93e4 | 0x4c93ed | 1 | 2 |
| 8 | 0x4c93ef | 0x4c93f6 | 1 | 1 |
| 9 | 0x4c93fb | 0x4c9400 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 2 |
| `pcVar3` | local | 3 |
| `pcVar6` | local | 3 |
| `piVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4c5a20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c86d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9360["FUN_004c9360"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_004c9360
    _isdigit_callee["_isdigit"]
    FUN_004c9360 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_004c9360 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_004c9360 -->|"call"| _isdigit_callee
    _strncpy_callee["_strncpy"]
    FUN_004c9360 -->|"call"| _strncpy_callee
    FUN_004c5a20_callee["FUN_004c5a20"]
    FUN_004c9360 -->|"call"| FUN_004c5a20_callee
    None_callee[""]
    FUN_004c9360 --->|"indirect"| None_callee
    FUN_004c86d0_callee["FUN_004c86d0"]
    FUN_004c9360 -->|"call"| FUN_004c86d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isdigit` | `—` | `0x822789` | `0x4c9381` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x4c9396` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x4c93a9` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x4c93bd` | No | No |  |
| `FUN_004c5a20` | `—` | `0x4c5a20` | `0x4c93d6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c93e8` | Yes | No |  |
| `FUN_004c86d0` | `—` | `0x4c86d0` | `0x4c93f6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b62c2` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
