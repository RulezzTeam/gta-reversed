# Function: `FUN_01460edc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460edc` |
| **Signature** | `undefined FUN_01460edc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1460edc\n0x1460f11"]
    BB1["Block 1\n0x1460f13\n0x1460f26"]
    BB2["Block 2\n0x1460f28\n0x1460f38"]
    BB3["Block 3\n0x1460f41\n0x1460f5d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460edc | 0x1460f11 | 0 | 2 |
| 1 | 0x1460f13 | 0x1460f26 | 1 | 2 |
| 2 | 0x1460f28 | 0x1460f38 | 1 | 1 |
| 3 | 0x1460f41 | 0x1460f5d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x146170c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01460edc["FUN_01460edc"]
    FID_conflict__vector_deleting_destructor__caller["FID_conflict:`vector_deleting_destructor'"]
    FID_conflict__vector_deleting_destructor__caller --> FUN_01460edc
    FUN_0145e8ec_caller["FUN_0145e8ec"]
    FUN_0145e8ec_caller --> FUN_01460edc
    None_callee[""]
    FUN_01460edc --->|"indirect"| None_callee
    FUN_0146170c_callee["FUN_0146170c"]
    FUN_01460edc -->|"call"| FUN_0146170c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:`vector_deleting_destructor'` | `—` | `0x1460f6c` |
| `FUN_0145e8ec` | `—` | `0x145e8ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1460f32` | Yes | No |  |
| `FUN_0146170c` | `—` | `0x146170c` | `0x1460f4b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e94b` | FUN_0145e8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e97e` | FUN_0145e8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e999` | FUN_0145e8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460fb4` | FID_conflict:`vector_deleting_destructor' | — | UNCONDITIONAL_CALL | Yes | Yes |
