# Function: `FUN_00681970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681970` |
| **Signature** | `undefined FUN_00681970(void)` |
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
    BB0["Block 0\n0x681970\n0x681978"]
    BB1["Block 1\n0x681978\n0x681978"]
    BB2["Block 2\n0x681980\n0x68198b"]
    BB3["Block 3\n0x681990\n0x681990"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681970 | 0x681978 | 0 | 1 |
| 1 | 0x681978 | 0x681978 | 2 | 2 |
| 2 | 0x681980 | 0x68198b | 1 | 1 |
| 3 | 0x681990 | 0x681990 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 4 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00681970["FUN_00681970"]
    FUN_00681af0_caller["FUN_00681af0"]
    FUN_00681af0_caller --> FUN_00681970
    None_callee[""]
    FUN_00681970 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00681af0` | `—` | `0x681af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681984` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x681b2c` | FUN_00681af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
