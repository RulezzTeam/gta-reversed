# Function: `FUN_00609f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609f50` |
| **Signature** | `undefined FUN_00609f50(void)` |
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
    BB0["Block 0\n0x609f50\n0x609f58"]
    BB1["Block 1\n0x609f63\n0x609f67"]
    BB2["Block 2\n0x609f5a\n0x609f5e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609f50 | 0x609f58 | 0 | 2 |
| 1 | 0x609f63 | 0x609f67 | 1 | 0 |
| 2 | 0x609f5a | 0x609f5e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562540, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x562540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609f50["FUN_00609f50"]
    FUN_00562540_callee["FUN_00562540"]
    FUN_00609f50 -->|"call"| FUN_00562540_callee
    FUN_00562540_callee["FUN_00562540"]
    FUN_00609f50 -->|"call"| FUN_00562540_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562540` | `—` | `0x562540` | `0x609f5e` | No | No |  |
| `FUN_00562540` | `—` | `0x562540` | `0x609f67` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438ede` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438ef9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
