# Function: `FUN_0076b567`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b567` |
| **Signature** | `undefined FUN_0076b567(void)` |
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
    BB0["Block 0\n0x76b567\n0x76b599"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b567 | 0x76b599 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e66c, 8) |
| call_arg | callee: (ram, 0x781c4b, 8) |
| call_arg | callee: (ram, 0x781b83, 8) |
| global_write | addr: (unique, 0x6600, 4) |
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
    FUN_0076b567["FUN_0076b567"]
    FUN_0076dfd1_caller["FUN_0076dfd1"]
    FUN_0076dfd1_caller --> FUN_0076b567
    FUN_0076df03_caller["FUN_0076df03"]
    FUN_0076df03_caller --> FUN_0076b567
    FUN_0076be89_caller["FUN_0076be89"]
    FUN_0076be89_caller --> FUN_0076b567
    FUN_0076df6c_caller["FUN_0076df6c"]
    FUN_0076df6c_caller --> FUN_0076b567
    FUN_0076e66c_callee["FUN_0076e66c"]
    FUN_0076b567 -->|"call"| FUN_0076e66c_callee
    FUN_00781c4b_callee["FUN_00781c4b"]
    FUN_0076b567 -->|"call"| FUN_00781c4b_callee
    FUN_00781b83_callee["FUN_00781b83"]
    FUN_0076b567 -->|"call"| FUN_00781b83_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076dfd1` | `—` | `0x76dfd1` |
| `FUN_0076df03` | `—` | `0x76df03` |
| `FUN_0076be89` | `—` | `0x76be89` |
| `FUN_0076df6c` | `—` | `0x76df6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e66c` | `—` | `0x76e66c` | `0x76b56a` | No | No |  |
| `FUN_00781c4b` | `—` | `0x781c4b` | `0x76b572` | No | No |  |
| `FUN_00781b83` | `—` | `0x781b83` | `0x76b57a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76df14` | FUN_0076df03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76df80` | FUN_0076df6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dfe2` | FUN_0076dfd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bff7` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
