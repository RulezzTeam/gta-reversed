# Function: `FUN_00544c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544c40` |
| **Signature** | `undefined FUN_00544c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x544c40\n0x544c55"]
    BB1["Block 1\n0x544c57\n0x544c5e"]
    BB2["Block 2\n0x544c60\n0x544ca1"]
    BB3["Block 3\n0x544ca2\n0x544d4f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544c40 | 0x544c55 | 0 | 2 |
| 1 | 0x544c57 | 0x544c5e | 1 | 2 |
| 2 | 0x544c60 | 0x544ca1 | 1 | 0 |
| 3 | 0x544ca2 | 0x544d4f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x72ddd0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00544c40["FUN_00544c40"]
    FUN_005485f8_caller["FUN_005485f8"]
    FUN_005485f8_caller --> FUN_00544c40
    FUN_00822130_callee["FUN_00822130"]
    FUN_00544c40 -->|"call"| FUN_00822130_callee
    FUN_0072ddd0_callee["FUN_0072ddd0"]
    FUN_00544c40 -->|"call"| FUN_0072ddd0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00544c40 -->|"call"| FUN_00822130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005485f8` | `—` | `0x5485f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x544c6c` | No | No |  |
| `FUN_0072ddd0` | `—` | `0x72ddd0` | `0x544ccd` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x544d0e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54866a` | FUN_005485f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
