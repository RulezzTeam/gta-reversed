# Function: `FUN_004a2b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2b40` |
| **Signature** | `undefined FUN_004a2b40(void)` |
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
    BB0["Block 0\n0x4a2b40\n0x4a2b6f"]
    BB1["Block 1\n0x4a2b71\n0x4a2b7e"]
    BB2["Block 2\n0x4a2b80\n0x4a2b8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2b40 | 0x4a2b6f | 0 | 2 |
| 1 | 0x4a2b71 | 0x4a2b7e | 1 | 1 |
| 2 | 0x4a2b80 | 0x4a2b8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4a9f20, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a2b40["FUN_004a2b40"]
    operator_new_callee["operator_new"]
    FUN_004a2b40 -->|"call"| operator_new_callee
    FUN_004a9f20_callee["FUN_004a9f20"]
    FUN_004a2b40 -->|"call"| FUN_004a9f20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4a2b59` | No | No |  |
| `FUN_004a9f20` | `—` | `0x4a9f20` | `0x4a2b73` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a794` | — | — | DATA | No | Yes |
