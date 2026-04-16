# Function: `FUN_00606f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606f80` |
| **Signature** | `undefined FUN_00606f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x606f80\n0x606fa1"]
    BB1["Block 1\n0x607002\n0x607041"]
    BB2["Block 2\n0x606fa3\n0x606fd6"]
    BB3["Block 3\n0x606fed\n0x606fff"]
    BB4["Block 4\n0x606fd8\n0x606fea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606f80 | 0x606fa1 | 0 | 2 |
| 1 | 0x607002 | 0x607041 | 1 | 0 |
| 2 | 0x606fa3 | 0x606fd6 | 1 | 2 |
| 3 | 0x606fed | 0x606fff | 1 | 0 |
| 4 | 0x606fd8 | 0x606fea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 5 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |
| `param_7` | param | 4 |
| `param_8` | param | 4 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6040d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6040d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6040d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00606f80["FUN_00606f80"]
    FUN_004b57a0_caller["FUN_004b57a0"]
    FUN_004b57a0_caller --> FUN_00606f80
    FUN_006040d0_callee["FUN_006040d0"]
    FUN_00606f80 -->|"call"| FUN_006040d0_callee
    FUN_006040d0_callee["FUN_006040d0"]
    FUN_00606f80 -->|"call"| FUN_006040d0_callee
    FUN_006040d0_callee["FUN_006040d0"]
    FUN_00606f80 -->|"call"| FUN_006040d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b57a0` | `—` | `0x4b57a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006040d0` | `—` | `0x6040d0` | `0x606fdf` | No | No |  |
| `FUN_006040d0` | `—` | `0x6040d0` | `0x606ff4` | No | No |  |
| `FUN_006040d0` | `—` | `0x6040d0` | `0x607036` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5841` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b58c3` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
