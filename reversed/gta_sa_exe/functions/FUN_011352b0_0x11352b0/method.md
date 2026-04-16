# Function: `FUN_011352b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11352b0` |
| **Signature** | `undefined FUN_011352b0(void)` |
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
    BB0["Block 0\n0x11352b0\n0x11352c7"]
    BB1["Block 1\n0x11352cb\n0x11352cb"]
    BB2["Block 2\n0x11352d2\n0x11352d6"]
    BB3["Block 3\n0x1135301\n0x1135301"]
    BB4["Block 4\n0x11352d8\n0x11352ff"]
    BB5["Block 5\n0x1135303\n0x1135306"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11352b0 | 0x11352c7 | 0 | 2 |
| 1 | 0x11352cb | 0x11352cb | 1 | 1 |
| 2 | 0x11352d2 | 0x11352d6 | 2 | 2 |
| 3 | 0x1135301 | 0x1135301 | 1 | 1 |
| 4 | 0x11352d8 | 0x11352ff | 1 | 1 |
| 5 | 0x1135303 | 0x1135306 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf705d0, 8) |
| call_arg | callee: (ram, 0x1135500, 8) |
| call_arg | callee: (ram, 0x1135460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011352b0["FUN_011352b0"]
    FUN_010237c0_caller["FUN_010237c0"]
    FUN_010237c0_caller --> FUN_011352b0
    FUN_00f705d0_callee["FUN_00f705d0"]
    FUN_011352b0 -->|"call"| FUN_00f705d0_callee
    FUN_01135500_callee["FUN_01135500"]
    FUN_011352b0 -->|"call"| FUN_01135500_callee
    FUN_01135460_callee["FUN_01135460"]
    FUN_011352b0 -->|"call"| FUN_01135460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010237c0` | `—` | `0x10237c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00f705d0` | `—` | `0xf705d0` | `0x11352e1` | No | No |  |
| `FUN_01135500` | `—` | `0x1135500` | `0x11352f0` | No | No |  |
| `FUN_01135460` | `—` | `0x1135460` | `0x11352fa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10237fc` | FUN_010237c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
