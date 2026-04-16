# Function: `FUN_012a6280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6280` |
| **Signature** | `undefined FUN_012a6280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x12a6280\n0x12a6297"]
    BB1["Block 1\n0x12a629d\n0x12a62df"]
    BB2["Block 2\n0x12a62e1\n0x12a6336"]
    BB3["Block 3\n0x12a62e8\n0x12a632e"]
    BB4["Block 4\n0x12a6331\n0x12a6336"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6280 | 0x12a6297 | 0 | 2 |
| 1 | 0x12a629d | 0x12a62df | 1 | 2 |
| 2 | 0x12a62e1 | 0x12a6336 | 1 | 0 |
| 3 | 0x12a62e8 | 0x12a632e | 1 | 1 |
| 4 | 0x12a6331 | 0x12a6336 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x113fc50, 8) |
| call_arg | callee: (ram, 0x1140790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1140800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6280["FUN_012a6280"]
    FUN_012a6340_caller["FUN_012a6340"]
    FUN_012a6340_caller --> FUN_012a6280
    _memset_callee["_memset"]
    FUN_012a6280 -->|"call"| _memset_callee
    FUN_0113fc50_callee["FUN_0113fc50"]
    FUN_012a6280 -->|"call"| FUN_0113fc50_callee
    FUN_01140790_callee["FUN_01140790"]
    FUN_012a6280 -->|"call"| FUN_01140790_callee
    FUN_01140800_callee["FUN_01140800"]
    FUN_012a6280 -->|"call"| FUN_01140800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6340` | `—` | `0x12a6340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x12a62b1` | No | No |  |
| `FUN_0113fc50` | `—` | `0x113fc50` | `0x12a62d0` | No | No |  |
| `FUN_01140790` | `—` | `0x1140790` | `0x12a62fa` | No | No |  |
| `FUN_01140800` | `—` | `0x1140800` | `0x12a631a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6395` | FUN_012a6340 | — | UNCONDITIONAL_CALL | Yes | Yes |
