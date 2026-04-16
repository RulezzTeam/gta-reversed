# Function: `FUN_00cc0ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0ad0` |
| **Signature** | `undefined FUN_00cc0ad0(void)` |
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
    BB0["Block 0\n0xcc0ad0\n0xcc0b09"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0ad0 | 0xcc0b09 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1ec0, 8) |
| call_arg | callee: (ram, 0xcc0aa0, 8) |
| call_arg | callee: (ram, 0xcc2310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0ad0["FUN_00cc0ad0"]
    FUN_00cc0900_caller["FUN_00cc0900"]
    FUN_00cc0900_caller --> FUN_00cc0ad0
    FUN_00cc1ec0_callee["FUN_00cc1ec0"]
    FUN_00cc0ad0 -->|"call"| FUN_00cc1ec0_callee
    FUN_00cc0aa0_callee["FUN_00cc0aa0"]
    FUN_00cc0ad0 -->|"call"| FUN_00cc0aa0_callee
    FUN_00cc2310_callee["FUN_00cc2310"]
    FUN_00cc0ad0 -->|"call"| FUN_00cc2310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0900` | `—` | `0xcc0900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc1ec0` | `—` | `0xcc1ec0` | `0xcc0ae4` | No | No |  |
| `FUN_00cc0aa0` | `—` | `0xcc0aa0` | `0xcc0af5` | No | No |  |
| `FUN_00cc2310` | `—` | `0xcc2310` | `0xcc0afe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0914` | FUN_00cc0900 | — | UNCONDITIONAL_CALL | Yes | Yes |
