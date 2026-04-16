# Function: `FUN_004d39b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d39b0` |
| **Signature** | `undefined FUN_004d39b0(void)` |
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
    BB0["Block 0\n0x4d39b0\n0x4d39be"]
    BB1["Block 1\n0x4d39c0\n0x4d39cc"]
    BB2["Block 2\n0x4d39e3\n0x4d39e8"]
    BB3["Block 3\n0x4d39ce\n0x4d39d8"]
    BB4["Block 4\n0x4d39da\n0x4d39e2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d39b0 | 0x4d39be | 0 | 1 |
| 1 | 0x4d39c0 | 0x4d39cc | 2 | 2 |
| 2 | 0x4d39e3 | 0x4d39e8 | 1 | 0 |
| 3 | 0x4d39ce | 0x4d39d8 | 1 | 2 |
| 4 | 0x4d39da | 0x4d39e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d39b0["FUN_004d39b0"]
    FUN_004d3e50_caller["FUN_004d3e50"]
    FUN_004d3e50_caller --> FUN_004d39b0
    FUN_004d47f0_caller["FUN_004d47f0"]
    FUN_004d47f0_caller --> FUN_004d39b0
    __stricmp_callee["__stricmp"]
    FUN_004d39b0 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d3e50` | `—` | `0x4d3e50` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x4d39c2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d48ff` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51fd` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3e8c` | FUN_004d3e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
