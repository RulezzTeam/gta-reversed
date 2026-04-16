# Function: `FUN_004d3f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3f40` |
| **Signature** | `undefined FUN_004d3f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3f40\n0x4d3f5c"]
    BB1["Block 1\n0x4d3f5e\n0x4d3f5e"]
    BB2["Block 2\n0x4d3f60\n0x4d3f6a"]
    BB3["Block 3\n0x4d3f6c\n0x4d3f6c"]
    BB4["Block 4\n0x4d3f71\n0x4d3f7c"]
    BB5["Block 5\n0x4d3f7e\n0x4d3f85"]
    BB6["Block 6\n0x4d3f87\n0x4d3fa1"]
    BB7["Block 7\n0x4d3fa3\n0x4d3fae"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3f40 | 0x4d3f5c | 0 | 2 |
| 1 | 0x4d3f5e | 0x4d3f5e | 1 | 1 |
| 2 | 0x4d3f60 | 0x4d3f6a | 2 | 2 |
| 3 | 0x4d3f6c | 0x4d3f6c | 1 | 1 |
| 4 | 0x4d3f71 | 0x4d3f7c | 2 | 2 |
| 5 | 0x4d3f7e | 0x4d3f85 | 2 | 2 |
| 6 | 0x4d3f87 | 0x4d3fa1 | 2 | 2 |
| 7 | 0x4d3fa3 | 0x4d3fae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cdff0, 8) |
| call_arg | callee: (ram, 0x4cf980, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3f40["FUN_004d3f40"]
    FUN_004089a0_caller["FUN_004089a0"]
    FUN_004089a0_caller --> FUN_004d3f40
    FUN_004cdff0_callee["FUN_004cdff0"]
    FUN_004d3f40 -->|"call"| FUN_004cdff0_callee
    FUN_004cf980_callee["FUN_004cf980"]
    FUN_004d3f40 -->|"call"| FUN_004cf980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cdff0` | `—` | `0x4cdff0` | `0x4d3f6c` | No | No |  |
| `FUN_004cf980` | `—` | `0x4cf980` | `0x4d3f96` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408aa0` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408c2f` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4ea28` | — | FUN_004d3f40 | — | READ | Yes | Yes |
