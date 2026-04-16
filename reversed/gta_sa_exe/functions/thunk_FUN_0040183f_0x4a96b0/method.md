# Function: `thunk_FUN_0040183f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a96b0` |
| **Signature** | `undefined thunk_FUN_0040183f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040183f` @ `0x40183f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a96b1\n0x4a96b1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a96b1 | 0x4a96b1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40183f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040183f["thunk_FUN_0040183f"]
    FUN_004a9be0_caller["FUN_004a9be0"]
    FUN_004a9be0_caller --> thunk_FUN_0040183f
    FUN_005a1340_caller["FUN_005a1340"]
    FUN_005a1340_caller --> thunk_FUN_0040183f
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> thunk_FUN_0040183f
    FUN_0040183f_callee["FUN_0040183f"]
    thunk_FUN_0040183f -->|"call"| FUN_0040183f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040183f` | `—` | `0x40183f` | `0x4a96b1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9c01` | FUN_004a9be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a121b` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1546` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
