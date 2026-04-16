# Function: `FUN_005de2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de2c0` |
| **Signature** | `undefined FUN_005de2c0(void)` |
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
    BB0["Block 0\n0x5de2c0\n0x5de2cd"]
    BB1["Block 1\n0x5de2cf\n0x5de2d5"]
    BB2["Block 2\n0x5de2d8\n0x5de2db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de2c0 | 0x5de2cd | 0 | 2 |
| 1 | 0x5de2cf | 0x5de2d5 | 1 | 1 |
| 2 | 0x5de2d8 | 0x5de2db | 2 | 0 |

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
| call_arg | callee: (ram, 0x5de0d0, 8) |
| call_arg | callee: (ram, 0x5e4760, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005de2c0["FUN_005de2c0"]
    FUN_005de0d0_callee["FUN_005de0d0"]
    FUN_005de2c0 -->|"call"| FUN_005de0d0_callee
    FUN_005e4760_callee["FUN_005e4760"]
    FUN_005de2c0 -->|"call"| FUN_005e4760_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005de0d0` | `—` | `0x5de0d0` | `0x5de2c3` | No | No |  |
| `FUN_005e4760` | `—` | `0x5e4760` | `0x5de2d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c120` | — | — | DATA | No | Yes |
