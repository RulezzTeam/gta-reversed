# Function: `FUN_0061ab00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ab00` |
| **Signature** | `undefined FUN_0061ab00(void)` |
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
    BB0["Block 0\n0x61ab00\n0x61ab23"]
    BB1["Block 1\n0x61ab2a\n0x61ab2a"]
    BB2["Block 2\n0x61ab25\n0x61ab28"]
    BB3["Block 3\n0x61ab2d\n0x61ab64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ab00 | 0x61ab23 | 0 | 2 |
| 1 | 0x61ab2a | 0x61ab2a | 1 | 1 |
| 2 | 0x61ab25 | 0x61ab28 | 1 | 1 |
| 3 | 0x61ab2d | 0x61ab64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532b20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061ab00["FUN_0061ab00"]
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> FUN_0061ab00
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_0061ab00 -->|"call"| FUN_00532b20_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0061ab00 -->|"call"| FUN_0059c790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061bf20` | `—` | `0x61bf20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532b20` | `—` | `0x532b20` | `0x61ab0d` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x61ab37` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61bf32` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
