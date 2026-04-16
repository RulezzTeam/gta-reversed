# Function: `FUN_012428e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12428e0` |
| **Signature** | `undefined FUN_012428e0(void)` |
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
    BB0["Block 0\n0x12428e0\n0x124295e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12428e0 | 0x124295e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `puStack_c` | local | 5 |
| `pvStack_10` | local | 5 |
| `uStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3bb70, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012428e0["FUN_012428e0"]
    FUN_01242a00_caller["FUN_01242a00"]
    FUN_01242a00_caller --> FUN_012428e0
    FUN_012429b0_caller["FUN_012429b0"]
    FUN_012429b0_caller --> FUN_012428e0
    FUN_01242770_caller["FUN_01242770"]
    FUN_01242770_caller --> FUN_012428e0
    FUN_01242960_caller["FUN_01242960"]
    FUN_01242960_caller --> FUN_012428e0
    FUN_00e3bb70_callee["FUN_00e3bb70"]
    FUN_012428e0 -->|"call"| FUN_00e3bb70_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_012428e0 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_012428e0 -->|"call"| FUN_012431c0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_012428e0 -->|"call"| FUN_00e38e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242a00` | `—` | `0x1242a00` |
| `FUN_012429b0` | `—` | `0x12429b0` |
| `FUN_01242770` | `—` | `0x1242770` |
| `FUN_01242960` | `—` | `0x1242960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bb70` | `—` | `0xe3bb70` | `0x1242907` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x124291f` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x124292f` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x1242948` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242794` | FUN_01242770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12429ba` | FUN_012429b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124296a` | FUN_01242960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242a0a` | FUN_01242a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
