# Function: `FUN_005fbf50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbf50` |
| **Signature** | `undefined FUN_005fbf50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbf50\n0x5fbf66"]
    BB1["Block 1\n0x5fbf6c\n0x5fbf75"]
    BB2["Block 2\n0x5fbf7b\n0x5fbf88"]
    BB3["Block 3\n0x5fbf8a\n0x5fbf93"]
    BB4["Block 4\n0x5fbf95\n0x5fbf9b"]
    BB5["Block 5\n0x5fbf9d\n0x5fbfb5"]
    BB6["Block 6\n0x5fbfb7\n0x5fbfc5"]
    BB7["Block 7\n0x5fbfc7\n0x5fbfcb"]
    BB8["Block 8\n0x5fbfd2\n0x5fbfe0"]
    BB9["Block 9\n0x5fc02f\n0x5fc042"]
    BB10["Block 10\n0x5fc017\n0x5fc02e"]
    BB11["Block 11\n0x5fc044\n0x5fc044"]
    BB12["Block 12\n0x5fbfff\n0x5fc016"]
    BB13["Block 13\n0x5fbfe7\n0x5fbffe"]
    BB14["Block 14\n0x5fc045\n0x5fc04a"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB9 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbf50 | 0x5fbf66 | 0 | 2 |
| 1 | 0x5fbf6c | 0x5fbf75 | 1 | 2 |
| 2 | 0x5fbf7b | 0x5fbf88 | 1 | 2 |
| 3 | 0x5fbf8a | 0x5fbf93 | 1 | 2 |
| 4 | 0x5fbf95 | 0x5fbf9b | 1 | 2 |
| 5 | 0x5fbf9d | 0x5fbfb5 | 1 | 2 |
| 6 | 0x5fbfb7 | 0x5fbfc5 | 1 | 2 |
| 7 | 0x5fbfc7 | 0x5fbfcb | 1 | 1 |
| 8 | 0x5fbfd2 | 0x5fbfe0 | 6 | 5 |
| 9 | 0x5fc02f | 0x5fc042 | 1 | 1 |
| 10 | 0x5fc017 | 0x5fc02e | 1 | 0 |
| 11 | 0x5fc044 | 0x5fc044 | 2 | 1 |
| 12 | 0x5fbfff | 0x5fc016 | 1 | 0 |
| 13 | 0x5fbfe7 | 0x5fbffe | 1 | 0 |
| 14 | 0x5fc045 | 0x5fc04a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x601bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5fb590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5faa50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fbf50["FUN_005fbf50"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fbf50
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005fbf50 -->|"call"| FUN_005df8f0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_005fbf50 -->|"call"| FUN_0073b1c0_callee
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_005fbf50 -->|"call"| FUN_00601bc0_callee
    FUN_005fb590_callee["FUN_005fb590"]
    FUN_005fbf50 -->|"call"| FUN_005fb590_callee
    FUN_005fb670_callee["FUN_005fb670"]
    FUN_005fbf50 -->|"call"| FUN_005fb670_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fbf50 -->|"call"| FUN_005fa130_callee
    FUN_005faa50_callee["FUN_005faa50"]
    FUN_005fbf50 -->|"call"| FUN_005faa50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5fbf8c` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x5fbfae` | No | No |  |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x5fbfbe` | No | No |  |
| `FUN_005fb590` | `—` | `0x5fb590` | `0x5fbff0` | No | No |  |
| `FUN_005fb670` | `—` | `0x5fb670` | `0x5fc008` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fc020` | No | No |  |
| `FUN_005faa50` | `—` | `0x5faa50` | `0x5fc03a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc2ca` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
