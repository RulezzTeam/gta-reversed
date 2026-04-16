# Function: `FUN_00602960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602960` |
| **Signature** | `undefined FUN_00602960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x602960\n0x60296c"]
    BB1["Block 1\n0x602970\n0x602972"]
    BB2["Block 2\n0x602982\n0x602992"]
    BB3["Block 3\n0x602994\n0x60299a"]
    BB4["Block 4\n0x6029a0\n0x6029aa"]
    BB5["Block 5\n0x6029ac\n0x6029ac"]
    BB6["Block 6\n0x6029b3\n0x6029b5"]
    BB7["Block 7\n0x602974\n0x60297b"]
    BB8["Block 8\n0x60297d\n0x60297f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602960 | 0x60296c | 0 | 1 |
| 1 | 0x602970 | 0x602972 | 2 | 2 |
| 2 | 0x602982 | 0x602992 | 1 | 2 |
| 3 | 0x602994 | 0x60299a | 1 | 1 |
| 4 | 0x6029a0 | 0x6029aa | 2 | 2 |
| 5 | 0x6029ac | 0x6029ac | 1 | 1 |
| 6 | 0x6029b3 | 0x6029b5 | 2 | 0 |
| 7 | 0x602974 | 0x60297b | 1 | 2 |
| 8 | 0x60297d | 0x60297f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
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
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00602960["FUN_00602960"]
    FUN_00517870_caller["FUN_00517870"]
    FUN_00517870_caller --> FUN_00602960
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00602960 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517870` | `—` | `0x517870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x602995` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x517920` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
