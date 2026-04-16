# Function: `FUN_00780bab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780bab` |
| **Signature** | `undefined FUN_00780bab(void)` |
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
    BB0["Block 0\n0x780bab\n0x780bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780bab | 0x780bb4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00780bab["FUN_00780bab"]
    FUN_00780f0e_caller["FUN_00780f0e"]
    FUN_00780f0e_caller --> FUN_00780bab
    FUN_00780c78_caller["FUN_00780c78"]
    FUN_00780c78_caller --> FUN_00780bab
    FUN_00780e11_caller["FUN_00780e11"]
    FUN_00780e11_caller --> FUN_00780bab
    _free_callee["_free"]
    FUN_00780bab -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00780f0e` | `—` | `0x780f0e` |
| `FUN_00780c78` | `—` | `0x780c78` |
| `FUN_00780e11` | `—` | `0x780e11` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x780bb4` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x780e14` | FUN_00780e11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780f11` | FUN_00780f0e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780c8e` | FUN_00780c78 | — | UNCONDITIONAL_CALL | Yes | Yes |
