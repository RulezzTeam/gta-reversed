# Function: `FUN_006c0570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0570` |
| **Signature** | `undefined FUN_006c0570(void)` |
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
    BB0["Block 0\n0x6c0570\n0x6c057d"]
    BB1["Block 1\n0x6c057f\n0x6c0585"]
    BB2["Block 2\n0x6c0588\n0x6c058b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0570 | 0x6c057d | 0 | 2 |
| 1 | 0x6c057f | 0x6c0585 | 1 | 1 |
| 2 | 0x6c0588 | 0x6c058b | 2 | 0 |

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
| call_arg | callee: (ram, 0x6bf9d0, 8) |
| call_arg | callee: (ram, 0x6e2d90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c0570["FUN_006c0570"]
    FUN_006bf9d0_callee["FUN_006bf9d0"]
    FUN_006c0570 -->|"call"| FUN_006bf9d0_callee
    FUN_006e2d90_callee["FUN_006e2d90"]
    FUN_006c0570 -->|"call"| FUN_006e2d90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006bf9d0` | `—` | `0x6bf9d0` | `0x6c0573` | No | No |  |
| `FUN_006e2d90` | `—` | `0x6e2d90` | `0x6c0580` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871528` | — | — | DATA | No | Yes |
