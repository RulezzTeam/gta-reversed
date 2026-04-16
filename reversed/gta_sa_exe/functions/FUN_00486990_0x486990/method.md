# Function: `FUN_00486990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486990` |
| **Signature** | `undefined FUN_00486990(void)` |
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
    BB0["Block 0\n0x486990\n0x4869bf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486990 | 0x4869bf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `param_2` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401b61, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00486990["FUN_00486990"]
    FUN_00487f60_caller["FUN_00487f60"]
    FUN_00487f60_caller --> FUN_00486990
    FUN_004883f0_caller["FUN_004883f0"]
    FUN_004883f0_caller --> FUN_00486990
    FUN_00477da0_caller["FUN_00477da0"]
    FUN_00477da0_caller --> FUN_00486990
    FUN_00488780_caller["FUN_00488780"]
    FUN_00488780_caller --> FUN_00486990
    FUN_00401b61_callee["FUN_00401b61"]
    FUN_00486990 -->|"call"| FUN_00401b61_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00487f60` | `—` | `0x487f60` |
| `FUN_004883f0` | `—` | `0x4883f0` |
| `FUN_00477da0` | `—` | `0x477da0` |
| `FUN_00488780` | `—` | `0x488780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401b61` | `—` | `0x401b61` | `0x4869bf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4883a5` | FUN_00487f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488b2f` | FUN_00488780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48876a` | FUN_004883f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477f77` | FUN_00477da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
