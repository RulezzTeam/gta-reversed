# Function: `FUN_0147282c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147282c` |
| **Signature** | `undefined FUN_0147282c(void)` |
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
    BB0["Block 0\n0x147282c\n0x147285e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147282c | 0x147285e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146060c, 8) |
| call_arg | callee: (ram, 0x14729ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0147282c["FUN_0147282c"]
    FUN_014723bc_caller["FUN_014723bc"]
    FUN_014723bc_caller --> FUN_0147282c
    FUN_0146060c_callee["FUN_0146060c"]
    FUN_0147282c -->|"call"| FUN_0146060c_callee
    _Destroy_range___callee["_Destroy_range<>"]
    FUN_0147282c -->|"call"| _Destroy_range___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014723bc` | `—` | `0x14723bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146060c` | `—` | `0x146060c` | `0x1472838` | No | No |  |
| `_Destroy_range<>` | `—` | `0x14729ec` | `0x1472853` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14723cf` | FUN_014723bc | — | UNCONDITIONAL_CALL | Yes | Yes |
