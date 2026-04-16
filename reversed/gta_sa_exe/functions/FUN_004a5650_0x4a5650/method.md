# Function: `FUN_004a5650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5650` |
| **Signature** | `undefined FUN_004a5650(void)` |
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
    BB0["Block 0\n0x4a5650\n0x4a56b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5650 | 0x4a56b4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4a8990, 8) |
| global_write | addr: (unique, 0x10000042, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a5650["FUN_004a5650"]
    FUN_004a7b00_caller["FUN_004a7b00"]
    FUN_004a7b00_caller --> FUN_004a5650
    FUN_004a8990_callee["FUN_004a8990"]
    FUN_004a5650 -->|"call"| FUN_004a8990_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a5650 -->|"call"| FUN_004a9ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a7b00` | `—` | `0x4a7b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8990` | `—` | `0x4a8990` | `0x4a567e` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a569b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a7e7b` | FUN_004a7b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
