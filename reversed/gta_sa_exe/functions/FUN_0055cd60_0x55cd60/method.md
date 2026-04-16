# Function: `FUN_0055cd60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cd60` |
| **Signature** | `undefined FUN_0055cd60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x55cd60\n0x55cd70"]
    BB1["Block 1\n0x55cd72\n0x55cd72"]
    BB2["Block 2\n0x55cd78\n0x55cd91"]
    BB3["Block 3\n0x55cdc8\n0x55cdf8"]
    BB4["Block 4\n0x55cdfa\n0x55ce01"]
    BB5["Block 5\n0x55ce03\n0x55ce0e"]
    BB6["Block 6\n0x55ce62\n0x55ce9c"]
    BB7["Block 7\n0x55ce10\n0x55ce1b"]
    BB8["Block 8\n0x55ce21\n0x55ce61"]
    BB9["Block 9\n0x55cea1\n0x55cea4"]
    BB10["Block 10\n0x55cd93\n0x55cdc7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cd60 | 0x55cd70 | 0 | 2 |
| 1 | 0x55cd72 | 0x55cd72 | 1 | 1 |
| 2 | 0x55cd78 | 0x55cd91 | 2 | 2 |
| 3 | 0x55cdc8 | 0x55cdf8 | 1 | 2 |
| 4 | 0x55cdfa | 0x55ce01 | 1 | 2 |
| 5 | 0x55ce03 | 0x55ce0e | 1 | 2 |
| 6 | 0x55ce62 | 0x55ce9c | 2 | 1 |
| 7 | 0x55ce10 | 0x55ce1b | 2 | 2 |
| 8 | 0x55ce21 | 0x55ce61 | 1 | 0 |
| 9 | 0x55cea1 | 0x55cea4 | 2 | 0 |
| 10 | 0x55cd93 | 0x55cdc7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar3` | local | 5 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055cd60["FUN_0055cd60"]
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_0055cd60
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055cd60 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055cd60 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cd60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cd60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cd60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cd60 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00571317` | `—` | `0x571317` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55cda9` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55cdbc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ce33` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ce54` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ce76` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ce97` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57143f` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57144f` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb794f8` | — | FUN_0055cd60 | — | READ | Yes | Yes |
