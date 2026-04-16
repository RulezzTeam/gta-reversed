# Function: `FUN_0065daf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65daf0` |
| **Signature** | `undefined FUN_0065daf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65daf0\n0x65db32"]
    BB1["Block 1\n0x65db34\n0x65db35"]
    BB2["Block 2\n0x65db3a\n0x65db4b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65daf0 | 0x65db32 | 0 | 2 |
| 1 | 0x65db34 | 0x65db35 | 1 | 1 |
| 2 | 0x65db3a | 0x65db4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4abfc0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065daf0["FUN_0065daf0"]
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_0065daf0
    FUN_0065db70_caller["FUN_0065db70"]
    FUN_0065db70_caller --> FUN_0065daf0
    FUN_004abfc0_callee["FUN_004abfc0"]
    FUN_0065daf0 -->|"call"| FUN_004abfc0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065daf0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0065db70` | `—` | `0x65db70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004abfc0` | `—` | `0x4abfc0` | `0x65db0d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65db35` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65dbad` | FUN_0065db70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e399` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
