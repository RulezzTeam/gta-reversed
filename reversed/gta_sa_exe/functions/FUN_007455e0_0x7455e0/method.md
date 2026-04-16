# Function: `FUN_007455e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7455e0` |
| **Signature** | `undefined FUN_007455e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7455e0\n0x7455f8"]
    BB1["Block 1\n0x7455fa\n0x74563c"]
    BB2["Block 2\n0x74563d\n0x745640"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7455e0 | 0x7455f8 | 0 | 2 |
| 1 | 0x7455fa | 0x74563c | 1 | 1 |
| 2 | 0x74563d | 0x745640 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_10` | local | 3 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_14` | local | 2 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x81805c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007455e0["FUN_007455e0"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_007455e0
    DirectDrawCreateEx_callee["DirectDrawCreateEx"]
    FUN_007455e0 -->|"call"| DirectDrawCreateEx_callee
    None_callee[""]
    FUN_007455e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007455e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DirectDrawCreateEx` | `DDRAW.DLL` | `0x81805c` | `0x7455f1` | No | Yes | DirectDrawCreateEx |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74562b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745637` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x747600` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
