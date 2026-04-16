# Function: `FUN_006e40e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e40e0` |
| **Signature** | `undefined FUN_006e40e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6e40e0\n0x6e40ed"]
    BB1["Block 1\n0x6e40ed\n0x6e40ed"]
    BB2["Block 2\n0x6e4152\n0x6e4157"]
    BB3["Block 3\n0x6e40f0\n0x6e40fd"]
    BB4["Block 4\n0x6e40ff\n0x6e4104"]
    BB5["Block 5\n0x6e4106\n0x6e412d"]
    BB6["Block 6\n0x6e412f\n0x6e4133"]
    BB7["Block 7\n0x6e4135\n0x6e414a"]
    BB8["Block 8\n0x6e4152\n0x6e4157"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e40e0 | 0x6e40ed | 0 | 1 |
| 1 | 0x6e40ed | 0x6e40ed | 4 | 2 |
| 2 | 0x6e4152 | 0x6e4157 | 1 | 0 |
| 3 | 0x6e40f0 | 0x6e40fd | 1 | 2 |
| 4 | 0x6e40ff | 0x6e4104 | 1 | 2 |
| 5 | 0x6e4106 | 0x6e412d | 1 | 2 |
| 6 | 0x6e412f | 0x6e4133 | 1 | 1 |
| 7 | 0x6e4135 | 0x6e414a | 2 | 2 |
| 8 | 0x6e4152 | 0x6e4157 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e40e0["FUN_006e40e0"]
    FUN_005a2070_caller["FUN_005a2070"]
    FUN_005a2070_caller --> FUN_006e40e0
    FUN_005a1f60_caller["FUN_005a1f60"]
    FUN_005a1f60_caller --> FUN_006e40e0
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_006e40e0 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_006e40e0 -->|"call"| FUN_004a8df0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006e40e0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006e40e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a2070` | `—` | `0x5a2070` |
| `FUN_005a1f60` | `—` | `0x5a1f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x6e410c` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x6e4117` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6e4120` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e4133` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a20e2` | FUN_005a2070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1ff4` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
