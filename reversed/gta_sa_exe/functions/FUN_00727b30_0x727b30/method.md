# Function: `FUN_00727b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727b30` |
| **Signature** | `undefined FUN_00727b30(void)` |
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
    BB0["Block 0\n0x727b30\n0x727b34"]
    BB1["Block 1\n0x727b45\n0x727b56"]
    BB2["Block 2\n0x727b36\n0x727b44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727b30 | 0x727b34 | 0 | 2 |
| 1 | 0x727b45 | 0x727b56 | 1 | 0 |
| 2 | 0x727b36 | 0x727b44 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727b30["FUN_00727b30"]
    FUN_00719840_caller["FUN_00719840"]
    FUN_00719840_caller --> FUN_00727b30
    None_callee[""]
    FUN_00727b30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00727b30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00719840` | `—` | `0x719840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727b3e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727b50` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x719862` | FUN_00719840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719b13` | FUN_00719840 | — | UNCONDITIONAL_CALL | Yes | Yes |
