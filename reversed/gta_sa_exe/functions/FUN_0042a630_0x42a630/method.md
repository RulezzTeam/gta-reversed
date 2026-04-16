# Function: `FUN_0042a630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42a630` |
| **Signature** | `undefined FUN_0042a630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x42a630\n0x42a647"]
    BB1["Block 1\n0x42a649\n0x42a678"]
    BB2["Block 2\n0x42a679\n0x42a681"]
    BB3["Block 3\n0x42a712\n0x42a715"]
    BB4["Block 4\n0x42a687\n0x42a68a"]
    BB5["Block 5\n0x42a68d\n0x42a6bc"]
    BB6["Block 6\n0x42a71a\n0x42a722"]
    BB7["Block 7\n0x42a6be\n0x42a6ce"]
    BB8["Block 8\n0x42a6d1\n0x42a711"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42a630 | 0x42a647 | 0 | 2 |
| 1 | 0x42a649 | 0x42a678 | 1 | 0 |
| 2 | 0x42a679 | 0x42a681 | 1 | 2 |
| 3 | 0x42a712 | 0x42a715 | 1 | 1 |
| 4 | 0x42a687 | 0x42a68a | 1 | 1 |
| 5 | 0x42a68d | 0x42a6bc | 2 | 2 |
| 6 | 0x42a71a | 0x42a722 | 1 | 1 |
| 7 | 0x42a6be | 0x42a6ce | 1 | 1 |
| 8 | 0x42a6d1 | 0x42a711 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x423940, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x429a70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042a630["FUN_0042a630"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042a630
    FUN_00423940_callee["FUN_00423940"]
    FUN_0042a630 -->|"call"| FUN_00423940_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042a630 -->|"call"| FUN_0053cc70_callee
    FUN_00429a70_callee["FUN_00429a70"]
    FUN_0042a630 -->|"call"| FUN_00429a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00423940` | `—` | `0x423940` | `0x42a66e` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42a6a8` | No | No |  |
| `FUN_00429a70` | `—` | `0x429a70` | `0x42a707` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437554` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
