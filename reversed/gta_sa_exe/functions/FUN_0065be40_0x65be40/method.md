# Function: `FUN_0065be40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65be40` |
| **Signature** | `undefined FUN_0065be40(void)` |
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
    BB0["Block 0\n0x65be40\n0x65be4d"]
    BB1["Block 1\n0x65be76\n0x65be79"]
    BB2["Block 2\n0x65be4f\n0x65be52"]
    BB3["Block 3\n0x65be55\n0x65be73"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65be40 | 0x65be4d | 0 | 2 |
| 1 | 0x65be76 | 0x65be79 | 1 | 1 |
| 2 | 0x65be4f | 0x65be52 | 1 | 1 |
| 3 | 0x65be55 | 0x65be73 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cdc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065be40["FUN_0065be40"]
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> FUN_0065be40
    FUN_0065c0c0_caller["FUN_0065c0c0"]
    FUN_0065c0c0_caller --> FUN_0065be40
    FUN_0053cdc0_callee["FUN_0053cdc0"]
    FUN_0065be40 -->|"call"| FUN_0053cdc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |
| `FUN_0065c0c0` | `—` | `0x65c0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cdc0` | `—` | `0x53cdc0` | `0x65be6a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c0e8` | FUN_0065c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c254` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
