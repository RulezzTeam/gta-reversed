# Function: `FUN_004d3ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3ed0` |
| **Signature** | `undefined FUN_004d3ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3ed0\n0x4d3ef9"]
    BB1["Block 1\n0x4d3f00\n0x4d3f2b"]
    BB2["Block 2\n0x4d3f2d\n0x4d3f38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3ed0 | 0x4d3ef9 | 0 | 2 |
| 1 | 0x4d3f00 | 0x4d3f2b | 2 | 2 |
| 2 | 0x4d3f2d | 0x4d3f38 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf980, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3ed0["FUN_004d3ed0"]
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_004d3ed0
    FUN_004cf980_callee["FUN_004cf980"]
    FUN_004d3ed0 -->|"call"| FUN_004cf980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afd60` | `—` | `0x5afd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cf980` | `—` | `0x4cf980` | `0x4d3f12` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afebd` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4ea30` | — | FUN_004d3ed0 | — | READ | Yes | Yes |
