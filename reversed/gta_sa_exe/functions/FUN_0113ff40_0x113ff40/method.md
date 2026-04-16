# Function: `FUN_0113ff40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113ff40` |
| **Signature** | `undefined FUN_0113ff40(void)` |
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
    BB0["Block 0\n0x113ff40\n0x113ff47"]
    BB1["Block 1\n0x113ff4b\n0x113ff52"]
    BB2["Block 2\n0x113ff54\n0x113ff60"]
    BB3["Block 3\n0x113ff63\n0x113ff6c"]
    BB4["Block 4\n0x113ff6f\n0x113ff70"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113ff40 | 0x113ff47 | 0 | 2 |
| 1 | 0x113ff4b | 0x113ff52 | 1 | 2 |
| 2 | 0x113ff54 | 0x113ff60 | 1 | 1 |
| 3 | 0x113ff63 | 0x113ff6c | 2 | 1 |
| 4 | 0x113ff6f | 0x113ff70 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113ff40["FUN_0113ff40"]
    FUN_0113fc00_caller["FUN_0113fc00"]
    FUN_0113fc00_caller --> FUN_0113ff40
    _free_callee["_free"]
    FUN_0113ff40 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0113ff40 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113fc00` | `—` | `0x113fc00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115b39d` | `0x113ff5b` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x113ff67` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113fc17` | FUN_0113fc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
