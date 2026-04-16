# Function: `FUN_0065fb67`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65fb67` |
| **Signature** | `undefined FUN_0065fb67(void)` |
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
    BB0["Block 0\n0x65fb67\n0x65fb94"]
    BB1["Block 1\n0x65fb96\n0x65fb9c"]
    BB2["Block 2\n0x65fb9e\n0x65fba1"]
    BB3["Block 3\n0x65fba6\n0x65fbaa"]
    BB4["Block 4\n0x65fbac\n0x65fbad"]
    BB5["Block 5\n0x65fbb2\n0x65fbba"]
    BB6["Block 6\n0x65fbbc\n0x65fbbd"]
    BB7["Block 7\n0x65fbc2\n0x65fbc7"]
    BB8["Block 8\n0x65fbc9\n0x65fbdc"]
    BB9["Block 9\n0x65fbe0\n0x65fbff"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65fb67 | 0x65fb94 | 0 | 2 |
| 1 | 0x65fb96 | 0x65fb9c | 1 | 2 |
| 2 | 0x65fb9e | 0x65fba1 | 1 | 1 |
| 3 | 0x65fba6 | 0x65fbaa | 2 | 2 |
| 4 | 0x65fbac | 0x65fbad | 1 | 1 |
| 5 | 0x65fbb2 | 0x65fbba | 3 | 2 |
| 6 | 0x65fbbc | 0x65fbbd | 1 | 1 |
| 7 | 0x65fbc2 | 0x65fbc7 | 2 | 2 |
| 8 | 0x65fbc9 | 0x65fbdc | 1 | 1 |
| 9 | 0x65fbe0 | 0x65fbff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 11 |
| `uStack00000004` | local | 11 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6d3b30, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x1000009b, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065fb67["FUN_0065fb67"]
    FUN_004039ee_caller["FUN_004039ee"]
    FUN_004039ee_caller --> FUN_0065fb67
    FUN_006d3b30_callee["FUN_006d3b30"]
    FUN_0065fb67 -->|"call"| FUN_006d3b30_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0065fb67 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0065fb67 -->|"call"| FUN_00571a00_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0065fb67 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0065fb67 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0065fb67 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004039ee` | `—` | `0x4039ee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3b30` | `—` | `0x6d3b30` | `0x65fba1` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65fbad` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65fbbd` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x65fbce` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x65fbd4` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x65fbea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403a01` | FUN_004039ee | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065fb67 | — | READ | Yes | Yes |
