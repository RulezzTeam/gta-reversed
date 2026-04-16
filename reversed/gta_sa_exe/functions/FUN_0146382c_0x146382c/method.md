# Function: `FUN_0146382c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146382c` |
| **Signature** | `undefined FUN_0146382c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x146382c\n0x1463845"]
    BB1["Block 1\n0x1463847\n0x146384d"]
    BB2["Block 2\n0x1463852\n0x1463855"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146382c | 0x1463845 | 0 | 2 |
| 1 | 0x1463847 | 0x146384d | 1 | 1 |
| 2 | 0x1463852 | 0x1463855 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1469abc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146382c["FUN_0146382c"]
    FUN_01457f5c_caller["FUN_01457f5c"]
    FUN_01457f5c_caller --> FUN_0146382c
    FUN_01457e0c_caller["FUN_01457e0c"]
    FUN_01457e0c_caller --> FUN_0146382c
    FUN_0145974c_caller["FUN_0145974c"]
    FUN_0145974c_caller --> FUN_0146382c
    FUN_0146759c_caller["FUN_0146759c"]
    FUN_0146759c_caller --> FUN_0146382c
    _strrchr_callee["_strrchr"]
    FUN_0146382c -->|"call"| _strrchr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01457f5c` | `—` | `0x1457f5c` |
| `FUN_01457e0c` | `—` | `0x1457e0c` |
| `FUN_0145974c` | `—` | `0x145974c` |
| `FUN_0146759c` | `—` | `0x146759c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strrchr` | `—` | `0x1469abc` | `0x1463836` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457eef` | FUN_01457e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457fa4` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145975f` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146776a` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
