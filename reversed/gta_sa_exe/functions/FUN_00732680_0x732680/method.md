# Function: `FUN_00732680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732680` |
| **Signature** | `undefined FUN_00732680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x732680\n0x732689"]
    BB1["Block 1\n0x73268b\n0x732697"]
    BB2["Block 2\n0x73269a\n0x7326b7"]
    BB3["Block 3\n0x7326b9\n0x7326c5"]
    BB4["Block 4\n0x7326c8\n0x7326c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732680 | 0x732689 | 0 | 2 |
| 1 | 0x73268b | 0x732697 | 1 | 1 |
| 2 | 0x73269a | 0x7326b7 | 2 | 2 |
| 3 | 0x7326b9 | 0x7326c5 | 1 | 1 |
| 4 | 0x7326c8 | 0x7326c8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732680["FUN_00732680"]
    FUN_00732b40_caller["FUN_00732b40"]
    FUN_00732b40_caller --> FUN_00732680
    None_callee[""]
    FUN_00732680 --->|"indirect"| None_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00732680 -->|"call"| FUN_00749b70_callee
    None_callee[""]
    FUN_00732680 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732b40` | `—` | `0x732b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732694` | Yes | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x7326a9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7326c2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x732bde` | FUN_00732b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
