# Function: `FUN_014894cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14894cc` |
| **Signature** | `undefined FUN_014894cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14894cc\n0x14894f8"]
    BB1["Block 1\n0x14894fe\n0x148952a"]
    BB2["Block 2\n0x1489530\n0x148955f"]
    BB3["Block 3\n0x148952c\n0x148952e"]
    BB4["Block 4\n0x14894fa\n0x14894fc"]
    BB5["Block 5\n0x1489564\n0x1489567"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14894cc | 0x14894f8 | 0 | 2 |
| 1 | 0x14894fe | 0x148952a | 1 | 2 |
| 2 | 0x1489530 | 0x148955f | 1 | 1 |
| 3 | 0x148952c | 0x148952e | 1 | 1 |
| 4 | 0x14894fa | 0x14894fc | 1 | 1 |
| 5 | 0x1489564 | 0x1489567 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvVar1` | local | 2 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148ebbd, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x148ebbd, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14899bc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014894cc["FUN_014894cc"]
    FUN_0148542c_caller["FUN_0148542c"]
    FUN_0148542c_caller --> FUN_014894cc
    _realloc_callee["_realloc"]
    FUN_014894cc -->|"call"| _realloc_callee
    _realloc_callee["_realloc"]
    FUN_014894cc -->|"call"| _realloc_callee
    FUN_014899bc_callee["FUN_014899bc"]
    FUN_014894cc -->|"call"| FUN_014899bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148542c` | `—` | `0x148542c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_realloc` | `—` | `0x148ebbd` | `0x14894e9` | No | No |  |
| `_realloc` | `—` | `0x148ebbd` | `0x148951b` | No | No |  |
| `FUN_014899bc` | `—` | `0x14899bc` | `0x148954b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485548` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |
