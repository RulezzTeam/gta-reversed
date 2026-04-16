# Function: `FUN_005fef20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fef20` |
| **Signature** | `undefined FUN_005fef20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5fef20\n0x5fef2d"]
    BB1["Block 1\n0x5fef2f\n0x5fef35"]
    BB2["Block 2\n0x5fef38\n0x5fef3b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fef20 | 0x5fef2d | 0 | 2 |
| 1 | 0x5fef2f | 0x5fef35 | 1 | 1 |
| 2 | 0x5fef38 | 0x5fef3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fee80, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fef20["FUN_005fef20"]
    FUN_005fee80_callee["FUN_005fee80"]
    FUN_005fef20 -->|"call"| FUN_005fee80_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_005fef20 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fee80` | `—` | `0x5fee80` | `0x5fef23` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x5fef30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c9b0` | — | — | DATA | No | Yes |
