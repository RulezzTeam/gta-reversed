# Function: `FUN_004c5250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5250` |
| **Signature** | `undefined FUN_004c5250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5250\n0x4c5259"]
    BB1["Block 1\n0x4c5274\n0x4c5275"]
    BB2["Block 2\n0x4c525b\n0x4c5268"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5250 | 0x4c5259 | 0 | 2 |
| 1 | 0x4c5274 | 0x4c5275 | 1 | 0 |
| 2 | 0x4c525b | 0x4c5268 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5250["FUN_004c5250"]
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_004c5250 -->|"call"| FUN_004d3990_callee
    _free_callee["_free"]
    FUN_004c5250 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x4c525d` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4c5268` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bd64` | — | — | DATA | No | Yes |
| `0x85bdac` | — | — | DATA | No | Yes |
| `0x85bdf4` | — | — | DATA | No | Yes |
