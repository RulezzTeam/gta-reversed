# Function: `FUN_005d7f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7f40` |
| **Signature** | `undefined FUN_005d7f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7f40\n0x5d7f51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7f40 | 0x5d7f51 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fc40, 8) |
| call_arg | callee: (ram, 0x401b27, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7f40["FUN_005d7f40"]
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_005d7f40
    FUN_004c4360_caller["FUN_004c4360"]
    FUN_004c4360_caller --> FUN_005d7f40
    FUN_004c4f30_caller["FUN_004c4f30"]
    FUN_004c4f30_caller --> FUN_005d7f40
    FUN_004c48d0_caller["FUN_004c48d0"]
    FUN_004c48d0_caller --> FUN_005d7f40
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_005d7f40
    FUN_0072fc40_callee["FUN_0072fc40"]
    FUN_005d7f40 -->|"call"| FUN_0072fc40_callee
    FUN_00401b27_callee["FUN_00401b27"]
    FUN_005d7f40 -->|"call"| FUN_00401b27_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_004c4360` | `—` | `0x4c4360` |
| `FUN_004c4f30` | `—` | `0x4c4f30` |
| `FUN_004c48d0` | `—` | `0x4c48d0` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072fc40` | `—` | `0x72fc40` | `0x5d7f46` | No | No |  |
| `FUN_00401b27` | `—` | `0x401b27` | `0x5d7f51` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1eae` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c43cd` | FUN_004c4360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533eb8` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f36` | FUN_004c4f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48d9` | FUN_004c48d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
