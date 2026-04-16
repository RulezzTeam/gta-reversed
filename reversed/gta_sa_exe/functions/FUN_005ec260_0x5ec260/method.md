# Function: `FUN_005ec260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec260` |
| **Signature** | `undefined FUN_005ec260(void)` |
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
    BB0["Block 0\n0x5ec260\n0x5ec268"]
    BB1["Block 1\n0x5ec273\n0x5ec289"]
    BB2["Block 2\n0x5ec26a\n0x5ec26b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec260 | 0x5ec268 | 0 | 2 |
| 1 | 0x5ec273 | 0x5ec289 | 1 | 0 |
| 2 | 0x5ec26a | 0x5ec26b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec260["FUN_005ec260"]
    Unwind_0083daa6_caller["Unwind@0083daa6"]
    Unwind_0083daa6_caller --> FUN_005ec260
    Unwind_0083dc56_caller["Unwind@0083dc56"]
    Unwind_0083dc56_caller --> FUN_005ec260
    _free_callee["_free"]
    FUN_005ec260 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083daa6` | `—` | `0x83daa6` |
| `Unwind@0083dc56` | `—` | `0x83dc56` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5ec26b` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83daac` | Unwind@0083daa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc5c` | Unwind@0083dc56 | — | UNCONDITIONAL_CALL | Yes | Yes |
