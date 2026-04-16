# Function: `FUN_007da940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7da940` |
| **Signature** | `undefined FUN_007da940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7da940\n0x7da99c"]
    BB1["Block 1\n0x7da99e\n0x7da9a0"]
    BB2["Block 2\n0x7da9a2\n0x7da9b2"]
    BB3["Block 3\n0x7da9b5\n0x7da9ed"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7da940 | 0x7da99c | 0 | 2 |
| 1 | 0x7da99e | 0x7da9a0 | 1 | 2 |
| 2 | 0x7da9a2 | 0x7da9b2 | 1 | 1 |
| 3 | 0x7da9b5 | 0x7da9ed | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 10 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007da940["FUN_007da940"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007da940
    FUN_007d0250_caller["FUN_007d0250"]
    FUN_007d0250_caller --> FUN_007da940
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007da940
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007da940 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007da940 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007da940 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007da940 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007da940 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007da940 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007da940 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |
| `FUN_007d0250` | `—` | `0x7d0250` |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7da972` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7da97f` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7da985` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7da98e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7da9a5` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7da9ad` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7da9e2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d021f` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cff70` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0341` | FUN_007d0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
