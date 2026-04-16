# Function: `FUN_0041d350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d350` |
| **Signature** | `undefined FUN_0041d350(void)` |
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
    BB0["Block 0\n0x41d350\n0x41d389"]
    BB1["Block 1\n0x41d3be\n0x41d3c6"]
    BB2["Block 2\n0x41d38b\n0x41d39b"]
    BB3["Block 3\n0x41d39e\n0x41d3bd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d350 | 0x41d389 | 0 | 2 |
| 1 | 0x41d3be | 0x41d3c6 | 1 | 1 |
| 2 | 0x41d38b | 0x41d39b | 1 | 1 |
| 3 | 0x41d39e | 0x41d3bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ce30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0041d350["FUN_0041d350"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_0041d350
    FUN_0041ce30_callee["FUN_0041ce30"]
    FUN_0041d350 -->|"call"| FUN_0041ce30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0041ce30` | `—` | `0x41ce30` | `0x41d361` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b4b8b` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
