# Function: `FUN_006df3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6df3d0` |
| **Signature** | `undefined FUN_006df3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6df3d0\n0x6df3d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6df3d0 | 0x6df3d4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a411, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006df3d0["FUN_006df3d0"]
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_006df3d0
    FUN_006a07a0_caller["FUN_006a07a0"]
    FUN_006a07a0_caller --> FUN_006df3d0
    FUN_0040a411_callee["FUN_0040a411"]
    FUN_006df3d0 -->|"call"| FUN_0040a411_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a411` | `—` | `0x40a411` | `0x6df3d4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a158a` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a082f` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472ee5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
