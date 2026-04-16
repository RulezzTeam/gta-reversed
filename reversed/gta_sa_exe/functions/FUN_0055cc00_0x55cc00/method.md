# Function: `FUN_0055cc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cc00` |
| **Signature** | `undefined FUN_0055cc00(void)` |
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
    BB0["Block 0\n0x55cc00\n0x55cc0d"]
    BB1["Block 1\n0x55cc13\n0x55cc20"]
    BB2["Block 2\n0x55cc22\n0x55cc22"]
    BB3["Block 3\n0x55cc28\n0x55cc41"]
    BB4["Block 4\n0x55cc43\n0x55cc75"]
    BB5["Block 5\n0x55cc76\n0x55cc7e"]
    BB6["Block 6\n0x55cc84\n0x55ccb0"]
    BB7["Block 7\n0x55ccb2\n0x55ccc3"]
    BB8["Block 8\n0x55cd11\n0x55cd4b"]
    BB9["Block 9\n0x55ccc5\n0x55ccd0"]
    BB10["Block 10\n0x55ccd2\n0x55cd10"]
    BB11["Block 11\n0x55cd50\n0x55cd51"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cc00 | 0x55cc0d | 0 | 2 |
| 1 | 0x55cc13 | 0x55cc20 | 1 | 2 |
| 2 | 0x55cc22 | 0x55cc22 | 1 | 1 |
| 3 | 0x55cc28 | 0x55cc41 | 2 | 2 |
| 4 | 0x55cc43 | 0x55cc75 | 1 | 0 |
| 5 | 0x55cc76 | 0x55cc7e | 1 | 2 |
| 6 | 0x55cc84 | 0x55ccb0 | 1 | 2 |
| 7 | 0x55ccb2 | 0x55ccc3 | 1 | 2 |
| 8 | 0x55cd11 | 0x55cd4b | 2 | 1 |
| 9 | 0x55ccc5 | 0x55ccd0 | 1 | 2 |
| 10 | 0x55ccd2 | 0x55cd10 | 1 | 0 |
| 11 | 0x55cd50 | 0x55cd51 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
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
    FUN_0055cc00["FUN_0055cc00"]
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_0055cc00
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055cc00 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055cc00 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cc00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cc00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cc00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cc00 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00571317` | `—` | `0x571317` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55cc59` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55cc6c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cce4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cd05` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cd25` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cd46` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5713cb` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5713db` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
