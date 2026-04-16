# Function: `FUN_0113f740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f740` |
| **Signature** | `undefined FUN_0113f740(void)` |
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
    BB0["Block 0\n0x113f740\n0x113f7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f740 | 0x113f7cc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_40` | local | 2 |
| `puStack_4c` | local | 8 |
| `puStack_50` | local | 7 |
| `uStack_44` | local | 3 |
| `uStack_48` | local | 2 |
| `uStack_54` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x113e5b0, 8) |
| call_arg | callee: (ram, 0x113e5b0, 8) |
| call_arg | callee: (ram, 0xe3bed0, 8) |
| call_arg | callee: (ram, 0xe3bf80, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f740["FUN_0113f740"]
    FUN_0113f6e0_caller["FUN_0113f6e0"]
    FUN_0113f6e0_caller --> FUN_0113f740
    FUN_0113e5b0_callee["FUN_0113e5b0"]
    FUN_0113f740 -->|"call"| FUN_0113e5b0_callee
    FUN_0113e5b0_callee["FUN_0113e5b0"]
    FUN_0113f740 -->|"call"| FUN_0113e5b0_callee
    FUN_00e3bed0_callee["FUN_00e3bed0"]
    FUN_0113f740 -->|"call"| FUN_00e3bed0_callee
    FUN_00e3bf80_callee["FUN_00e3bf80"]
    FUN_0113f740 -->|"call"| FUN_00e3bf80_callee
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113f740 -->|"call"| FUN_00e3ab50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f6e0` | `—` | `0x113f6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113e5b0` | `—` | `0x113e5b0` | `0x113f770` | No | No |  |
| `FUN_0113e5b0` | `—` | `0x113e5b0` | `0x113f78b` | No | No |  |
| `FUN_00e3bed0` | `—` | `0xe3bed0` | `0x113f7a4` | No | No |  |
| `FUN_00e3bf80` | `—` | `0xe3bf80` | `0x113f7b9` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113f7c4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f71a` | FUN_0113f6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
