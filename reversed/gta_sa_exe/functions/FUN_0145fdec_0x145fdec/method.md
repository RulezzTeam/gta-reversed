# Function: `FUN_0145fdec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fdec` |
| **Signature** | `undefined FUN_0145fdec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145fdec\n0x145fdfa"]
    BB1["Block 1\n0x145fdfc\n0x145fe2c"]
    BB2["Block 2\n0x145fe31\n0x145fe52"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fdec | 0x145fdfa | 0 | 2 |
| 1 | 0x145fdfc | 0x145fe2c | 1 | 1 |
| 2 | 0x145fe31 | 0x145fe52 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146001c, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fdec["FUN_0145fdec"]
    FUN_0145fbac_caller["FUN_0145fbac"]
    FUN_0145fbac_caller --> FUN_0145fdec
    FUN_0146001c_callee["FUN_0146001c"]
    FUN_0145fdec -->|"call"| FUN_0146001c_callee
    deallocate_callee["deallocate"]
    FUN_0145fdec -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145fbac` | `—` | `0x145fbac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146001c` | `—` | `0x146001c` | `0x145fe0d` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x145fe2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145fbb6` | FUN_0145fbac | — | UNCONDITIONAL_CALL | Yes | Yes |
