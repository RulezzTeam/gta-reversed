# Function: `FUN_01154f9e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1154f9e` |
| **Signature** | `undefined FUN_01154f9e(void)` |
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
    BB0["Block 0\n0x1154f9e\n0x1154fd6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154f9e | 0x1154fd6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166af4, 8) |
| call_arg | callee: (stack, 0xffffffffffffffe4, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01154f9e["FUN_01154f9e"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01154f9e
    FUN_01166af4_callee["FUN_01166af4"]
    FUN_01154f9e -->|"call"| FUN_01166af4_callee
    None_callee[""]
    FUN_01154f9e --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166af4` | `—` | `0x1166af4` | `0x1154fcb` | No | No |  |
| `(stack, 0xffffffffffffffe4, 4)` | `—` | `(stack, 0xffffffffffffffe4, 4)` | `0x1154fd6` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1154a8d` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154c20` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
