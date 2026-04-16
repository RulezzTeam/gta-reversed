# Function: `FUN_0055cac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cac0` |
| **Signature** | `undefined FUN_0055cac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x55cac0\n0x55cacf"]
    BB1["Block 1\n0x55cad1\n0x55cad1"]
    BB2["Block 2\n0x55cad3\n0x55cae0"]
    BB3["Block 3\n0x55cae2\n0x55cae2"]
    BB4["Block 4\n0x55cae8\n0x55cb01"]
    BB5["Block 5\n0x55cb36\n0x55cb62"]
    BB6["Block 6\n0x55cb64\n0x55cb66"]
    BB7["Block 7\n0x55cb68\n0x55cb70"]
    BB8["Block 8\n0x55cbbe\n0x55cbf8"]
    BB9["Block 9\n0x55cb72\n0x55cb7d"]
    BB10["Block 10\n0x55cb7f\n0x55cbbd"]
    BB11["Block 11\n0x55cbfd\n0x55cbfe"]
    BB12["Block 12\n0x55cb03\n0x55cb35"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cac0 | 0x55cacf | 0 | 2 |
| 1 | 0x55cad1 | 0x55cad1 | 1 | 1 |
| 2 | 0x55cad3 | 0x55cae0 | 2 | 2 |
| 3 | 0x55cae2 | 0x55cae2 | 1 | 1 |
| 4 | 0x55cae8 | 0x55cb01 | 2 | 2 |
| 5 | 0x55cb36 | 0x55cb62 | 1 | 2 |
| 6 | 0x55cb64 | 0x55cb66 | 1 | 2 |
| 7 | 0x55cb68 | 0x55cb70 | 1 | 2 |
| 8 | 0x55cbbe | 0x55cbf8 | 2 | 1 |
| 9 | 0x55cb72 | 0x55cb7d | 2 | 2 |
| 10 | 0x55cb7f | 0x55cbbd | 1 | 0 |
| 11 | 0x55cbfd | 0x55cbfe | 2 | 0 |
| 12 | 0x55cb03 | 0x55cb35 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `iVar3` | local | 3 |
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
    FUN_0055cac0["FUN_0055cac0"]
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_0055cac0
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055cac0 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055cac0 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cac0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055cac0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00571317` | `—` | `0x571317` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55cb19` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55cb2c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cb91` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cbb2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cbd2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55cbf3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x571482` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571492` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
