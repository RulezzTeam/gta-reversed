# Function: `FUN_01457ddc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1457ddc` |
| **Signature** | `undefined FUN_01457ddc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1457ddc\n0x1457e00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1457ddc | 0x1457e00 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1472f2c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01457ddc["FUN_01457ddc"]
    FUN_0145b98c_caller["FUN_0145b98c"]
    FUN_0145b98c_caller --> FUN_01457ddc
    FUN_0145b93c_caller["FUN_0145b93c"]
    FUN_0145b93c_caller --> FUN_01457ddc
    __stricmp_callee["__stricmp"]
    FUN_01457ddc -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145b98c` | `—` | `0x145b98c` |
| `FUN_0145b93c` | `—` | `0x145b93c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x1472f2c` | `0x1457deb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b96c` | FUN_0145b93c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b9bf` | FUN_0145b98c | — | UNCONDITIONAL_CALL | Yes | Yes |
