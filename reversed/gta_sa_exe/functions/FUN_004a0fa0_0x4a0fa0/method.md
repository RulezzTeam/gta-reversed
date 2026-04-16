# Function: `FUN_004a0fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a0fa0` |
| **Signature** | `undefined FUN_004a0fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a0fa0\n0x4a0fae"]
    BB1["Block 1\n0x4a0fb5\n0x4a0fb5"]
    BB2["Block 2\n0x4a0fb0\n0x4a0fb3"]
    BB3["Block 3\n0x4a0fba\n0x4a0fef"]
    BB4["Block 4\n0x4a0ff1\n0x4a103f"]
    BB5["Block 5\n0x4a1041\n0x4a104a"]
    BB6["Block 6\n0x4a104f\n0x4a105a"]
    BB7["Block 7\n0x4a105b\n0x4a1060"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a0fa0 | 0x4a0fae | 0 | 2 |
| 1 | 0x4a0fb5 | 0x4a0fb5 | 1 | 1 |
| 2 | 0x4a0fb0 | 0x4a0fb3 | 1 | 1 |
| 3 | 0x4a0fba | 0x4a0fef | 2 | 2 |
| 4 | 0x4a0ff1 | 0x4a103f | 1 | 2 |
| 5 | 0x4a1041 | 0x4a104a | 1 | 1 |
| 6 | 0x4a104f | 0x4a105a | 2 | 1 |
| 7 | 0x4a105b | 0x4a1060 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 3 |
| `uStack_4` | local | 6 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9440, 8) |
| call_arg | callee: (ram, 0x49e950, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| call_arg | callee: (ram, 0x4a9460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a0fa0["FUN_004a0fa0"]
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_004a0fa0
    FUN_004a9440_callee["FUN_004a9440"]
    FUN_004a0fa0 -->|"call"| FUN_004a9440_callee
    FUN_0049e950_callee["FUN_0049e950"]
    FUN_004a0fa0 -->|"call"| FUN_0049e950_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_004a0fa0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_004a0fa0 -->|"call"| FUN_004aa890_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_004a0fa0 -->|"call"| FUN_004aa3d0_callee
    FUN_004a9460_callee["FUN_004a9460"]
    FUN_004a0fa0 -->|"call"| FUN_004a9460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ae850` | `—` | `0x6ae850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9440` | `—` | `0x4a9440` | `0x4a0ff7` | No | No |  |
| `FUN_0049e950` | `—` | `0x49e950` | `0x4a1007` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x4a1036` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x4a1043` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x4a104a` | No | No |  |
| `FUN_004a9460` | `—` | `0x4a9460` | `0x4a1055` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6af0f5` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_004a0fa0 | — | READ | Yes | Yes |
