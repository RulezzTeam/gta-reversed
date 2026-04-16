# Function: `FUN_00601d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601d10` |
| **Signature** | `undefined FUN_00601d10(void)` |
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
    BB0["Block 0\n0x601d10\n0x601d28"]
    BB1["Block 1\n0x601d2a\n0x601d38"]
    BB2["Block 2\n0x601d3f\n0x601d46"]
    BB3["Block 3\n0x601d3a\n0x601d3e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601d10 | 0x601d28 | 0 | 2 |
| 1 | 0x601d2a | 0x601d38 | 1 | 2 |
| 2 | 0x601d3f | 0x601d46 | 2 | 0 |
| 3 | 0x601d3a | 0x601d3e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601bc0, 8) |
| call_arg | callee: (ram, 0x601bc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601d10["FUN_00601d10"]
    FUN_0066aed0_caller["FUN_0066aed0"]
    FUN_0066aed0_caller --> FUN_00601d10
    FUN_004ad430_caller["FUN_004ad430"]
    FUN_004ad430_caller --> FUN_00601d10
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_00601d10 -->|"call"| FUN_00601bc0_callee
    FUN_00601bc0_callee["FUN_00601bc0"]
    FUN_00601d10 -->|"call"| FUN_00601bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066aed0` | `—` | `0x66aed0` |
| `FUN_004ad430` | `—` | `0x4ad430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x601d21` | No | No |  |
| `FUN_00601bc0` | `—` | `0x601bc0` | `0x601d31` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad4e3` | FUN_004ad430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66af38` | FUN_0066aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
