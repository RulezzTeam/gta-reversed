# Function: `FUN_0059ea00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ea00` |
| **Signature** | `undefined FUN_0059ea00(void)` |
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
    BB0["Block 0\n0x59ea00\n0x59ea11"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ea00 | 0x59ea11 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532540, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ea00["FUN_0059ea00"]
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_0059ea00
    FUN_00532540_callee["FUN_00532540"]
    FUN_0059ea00 -->|"call"| FUN_00532540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538090` | `—` | `0x538090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532540` | `—` | `0x532540` | `0x59ea03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5380f9` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
