# Function: `FUN_007db100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db100` |
| **Signature** | `undefined FUN_007db100(void)` |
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
    BB0["Block 0\n0x7db100\n0x7db184"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db100 | 0x7db184 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 7 |
| `uStack_4` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db100["FUN_007db100"]
    FUN_007d0250_caller["FUN_007d0250"]
    FUN_007d0250_caller --> FUN_007db100
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db100 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db100 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007db100 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db100 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db100 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0250` | `—` | `0x7d0250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db120` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db12d` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7db133` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db140` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db172` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d036c` | FUN_007d0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
