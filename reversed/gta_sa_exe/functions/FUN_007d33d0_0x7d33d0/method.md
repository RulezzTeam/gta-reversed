# Function: `FUN_007d33d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d33d0` |
| **Signature** | `undefined FUN_007d33d0(void)` |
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
    BB0["Block 0\n0x7d33d0\n0x7d33f3"]
    BB1["Block 1\n0x7d33f5\n0x7d340f"]
    BB2["Block 2\n0x7d3419\n0x7d341e"]
    BB3["Block 3\n0x7d3420\n0x7d3420"]
    BB4["Block 4\n0x7d3422\n0x7d3424"]
    BB5["Block 5\n0x7d3420\n0x7d3420"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d33d0 | 0x7d33f3 | 0 | 2 |
| 1 | 0x7d33f5 | 0x7d340f | 1 | 1 |
| 2 | 0x7d3419 | 0x7d341e | 2 | 1 |
| 3 | 0x7d3420 | 0x7d3420 | 2 | 2 |
| 4 | 0x7d3422 | 0x7d3424 | 1 | 0 |
| 5 | 0x7d3420 | 0x7d3420 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d33d0["FUN_007d33d0"]
    FUN_007d4720_caller["FUN_007d4720"]
    FUN_007d4720_caller --> FUN_007d33d0
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d33d0 -->|"call"| FUN_007d3010_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d33d0 -->|"call"| FUN_007dec70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4720` | `—` | `0x7d4720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d33e3` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d33fd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d4735` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4747` | FUN_007d4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
