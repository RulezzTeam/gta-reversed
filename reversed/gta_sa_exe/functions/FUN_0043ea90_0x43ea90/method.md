# Function: `FUN_0043ea90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ea90` |
| **Signature** | `undefined FUN_0043ea90(void)` |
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
    BB0["Block 0\n0x43ea90\n0x43eac9"]
    BB1["Block 1\n0x43eacb\n0x43eae6"]
    BB2["Block 2\n0x43eaec\n0x43eaef"]
    BB3["Block 3\n0x43eae8\n0x43eaeb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ea90 | 0x43eac9 | 0 | 2 |
| 1 | 0x43eacb | 0x43eae6 | 1 | 2 |
| 2 | 0x43eaec | 0x43eaef | 2 | 0 |
| 3 | 0x43eae8 | 0x43eaeb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043ea90["FUN_0043ea90"]
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_0043ea90
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0043ea90 -->|"call"| FUN_00569e20_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0043ea90 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569e20` | `—` | `0x569e20` | `0x43eabf` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x43eadc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f2c5` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f337` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f3ae` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
