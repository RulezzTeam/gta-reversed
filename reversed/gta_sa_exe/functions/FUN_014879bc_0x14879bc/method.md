# Function: `FUN_014879bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14879bc` |
| **Signature** | `undefined FUN_014879bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14879bc\n0x14879d8"]
    BB1["Block 1\n0x14879da\n0x14879f0"]
    BB2["Block 2\n0x1487a41\n0x1487a44"]
    BB3["Block 3\n0x14879f7\n0x1487a1b"]
    BB4["Block 4\n0x1487a41\n0x1487a44"]
    BB5["Block 5\n0x1487a22\n0x1487a38"]
    BB6["Block 6\n0x1487a41\n0x1487a44"]
    BB7["Block 7\n0x1487a3f\n0x1487a44"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14879bc | 0x14879d8 | 0 | 2 |
| 1 | 0x14879da | 0x14879f0 | 1 | 2 |
| 2 | 0x1487a41 | 0x1487a44 | 1 | 0 |
| 3 | 0x14879f7 | 0x1487a1b | 1 | 2 |
| 4 | 0x1487a41 | 0x1487a44 | 1 | 0 |
| 5 | 0x1487a22 | 0x1487a38 | 1 | 2 |
| 6 | 0x1487a41 | 0x1487a44 | 1 | 0 |
| 7 | 0x1487a3f | 0x1487a44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1485d5c, 8) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014879bc["FUN_014879bc"]
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_014879bc
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014879bc -->|"call"| FUN_01485dfc_callee
    FUN_01485d5c_callee["FUN_01485d5c"]
    FUN_014879bc -->|"call"| FUN_01485d5c_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014879bc -->|"call"| FUN_01485dfc_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_014879bc -->|"call"| FUN_01485dfc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x14879e4` | No | No |  |
| `FUN_01485d5c` | `—` | `0x1485d5c` | `0x14879fd` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1487a0f` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1487a2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486784` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14869e6` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486b99` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
