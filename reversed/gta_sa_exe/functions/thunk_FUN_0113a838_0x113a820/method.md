# Function: `thunk_FUN_0113a838`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113a820` |
| **Signature** | `undefined thunk_FUN_0113a838(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0113a838` @ `0x113a838` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x113a820\n0x113a83f"]
    BB1["Block 1\n0x113a841\n0x113a866"]
    BB2["Block 2\n0x113a868\n0x113a8ad"]
    BB3["Block 3\n0x113a8b3\n0x113a8ba"]
    BB4["Block 4\n0x113a8dc\n0x113a8e2"]
    BB5["Block 5\n0x113a8bc\n0x113a8d4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113a820 | 0x113a83f | 0 | 2 |
| 1 | 0x113a841 | 0x113a866 | 1 | 2 |
| 2 | 0x113a868 | 0x113a8ad | 1 | 1 |
| 3 | 0x113a8b3 | 0x113a8ba | 3 | 2 |
| 4 | 0x113a8dc | 0x113a8e2 | 1 | 0 |
| 5 | 0x113a8bc | 0x113a8d4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `pcVar3` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x12a5b00, 8) |
| call_arg | callee: (ram, 0x141c674, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0113a838["thunk_FUN_0113a838"]
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> thunk_FUN_0113a838
    None_callee[""]
    thunk_FUN_0113a838 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_0113a838 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_0113a838 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_0113a838 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113a85e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x113a88a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x113a891` | No | No |  |
| `(ram, 0x141c674, 4)` | `—` | `(ram, 0x141c674, 4)` | `0x113a8d4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137e07` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138540` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x113a827` | thunk_FUN_0113a838 | thunk_FUN_0113a838 | — | UNCONDITIONAL_JUMP | No | Yes |
