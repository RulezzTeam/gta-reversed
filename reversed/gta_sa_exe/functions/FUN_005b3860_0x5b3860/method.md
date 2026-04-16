# Function: `FUN_005b3860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3860` |
| **Signature** | `undefined FUN_005b3860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3860\n0x5b3879"]
    BB1["Block 1\n0x5b387b\n0x5b388a"]
    BB2["Block 2\n0x5b388c\n0x5b3895"]
    BB3["Block 3\n0x5b3897\n0x5b38a4"]
    BB4["Block 4\n0x5b38ad\n0x5b38b1"]
    BB5["Block 5\n0x5b38a6\n0x5b38a8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3860 | 0x5b3879 | 0 | 2 |
| 1 | 0x5b387b | 0x5b388a | 1 | 2 |
| 2 | 0x5b388c | 0x5b3895 | 1 | 1 |
| 3 | 0x5b3897 | 0x5b38a4 | 2 | 2 |
| 4 | 0x5b38ad | 0x5b38b1 | 1 | 0 |
| 5 | 0x5b38a6 | 0x5b38a8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x730fc0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x7f3600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3860["FUN_005b3860"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b3860
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_005b3860 -->|"call"| FUN_007ecef0_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005b3860 -->|"call"| FUN_007ed2d0_callee
    FUN_00730fc0_callee["FUN_00730fc0"]
    FUN_005b3860 -->|"call"| FUN_00730fc0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_005b3860 -->|"call"| FUN_007ece20_callee
    FUN_007f3600_callee["FUN_007f3600"]
    FUN_005b3860 -->|"call"| FUN_007f3600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x5b386d` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x5b3880` | No | No |  |
| `FUN_00730fc0` | `—` | `0x730fc0` | `0x5b388d` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x5b389a` | No | No |  |
| `FUN_007f3600` | `—` | `0x7f3600` | `0x5b38a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b910a` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
