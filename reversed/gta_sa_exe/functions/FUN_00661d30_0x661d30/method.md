# Function: `FUN_00661d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661d30` |
| **Signature** | `undefined FUN_00661d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x661d30\n0x661d48"]
    BB1["Block 1\n0x661d4a\n0x661d5e"]
    BB2["Block 2\n0x661d60\n0x661d64"]
    BB3["Block 3\n0x661d6a\n0x661d6a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661d30 | 0x661d48 | 0 | 2 |
| 1 | 0x661d4a | 0x661d5e | 1 | 2 |
| 2 | 0x661d60 | 0x661d64 | 1 | 1 |
| 3 | 0x661d6a | 0x661d6a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00661d30["FUN_00661d30"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00661d30 -->|"call"| FUN_0056e210_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00661d30 -->|"call"| FUN_00600ee0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x661d32` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x661d57` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47a52d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
