# Function: `FUN_0043d210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d210` |
| **Signature** | `undefined FUN_0043d210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x43d210\n0x43d221"]
    BB1["Block 1\n0x43d223\n0x43d24a"]
    BB2["Block 2\n0x43d24c\n0x43d278"]
    BB3["Block 3\n0x43d27b\n0x43d2a0"]
    BB4["Block 4\n0x43d2d1\n0x43d2d1"]
    BB5["Block 5\n0x43d2bc\n0x43d2cc"]
    BB6["Block 6\n0x43d2a7\n0x43d2b7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d210 | 0x43d221 | 0 | 2 |
| 1 | 0x43d223 | 0x43d24a | 1 | 2 |
| 2 | 0x43d24c | 0x43d278 | 1 | 1 |
| 3 | 0x43d27b | 0x43d2a0 | 3 | 3 |
| 4 | 0x43d2d1 | 0x43d2d1 | 1 | 0 |
| 5 | 0x43d2bc | 0x43d2cc | 1 | 0 |
| 6 | 0x43d2a7 | 0x43d2b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x559fa0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043d210["FUN_0043d210"]
    FUN_004b9340_caller["FUN_004b9340"]
    FUN_004b9340_caller --> FUN_0043d210
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d210 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d210 -->|"call"| FUN_0056e210_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_0043d210 -->|"call"| FUN_005f6a10_callee
    FUN_00559fa0_callee["FUN_00559fa0"]
    FUN_0043d210 -->|"call"| FUN_00559fa0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043d210 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0043d210 -->|"call"| FUN_0055b980_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043d210 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043d210 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043d210 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b9340` | `—` | `0x4b9340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d213` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d225` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x43d243` | No | No |  |
| `FUN_00559fa0` | `—` | `0x559fa0` | `0x43d253` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43d262` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x43d273` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43d282` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43d2b7` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43d2cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b93ec` | FUN_004b9340 | — | UNCONDITIONAL_CALL | Yes | Yes |
