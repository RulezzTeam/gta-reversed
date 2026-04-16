# Function: `FUN_005ee200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ee200` |
| **Signature** | `undefined FUN_005ee200(void)` |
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
    BB0["Block 0\n0x5ee200\n0x5ee209"]
    BB1["Block 1\n0x5ee20f\n0x5ee225"]
    BB2["Block 2\n0x5ee227\n0x5ee248"]
    BB3["Block 3\n0x5ee24b\n0x5ee263"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ee200 | 0x5ee209 | 0 | 2 |
| 1 | 0x5ee20f | 0x5ee225 | 1 | 2 |
| 2 | 0x5ee227 | 0x5ee248 | 1 | 0 |
| 3 | 0x5ee24b | 0x5ee263 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb2a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5ecf10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ee200["FUN_005ee200"]
    FUN_005eef80_caller["FUN_005eef80"]
    FUN_005eef80_caller --> FUN_005ee200
    FUN_005eee30_caller["FUN_005eee30"]
    FUN_005eee30_caller --> FUN_005ee200
    FUN_005eb2a0_callee["FUN_005eb2a0"]
    FUN_005ee200 -->|"call"| FUN_005eb2a0_callee
    FUN_005ecf10_callee["FUN_005ecf10"]
    FUN_005ee200 -->|"call"| FUN_005ecf10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eef80` | `—` | `0x5eef80` |
| `FUN_005eee30` | `—` | `0x5eee30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb2a0` | `—` | `0x5eb2a0` | `0x5ee238` | No | No |  |
| `FUN_005ecf10` | `—` | `0x5ecf10` | `0x5ee25c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eeed1` | FUN_005eee30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eefcb` | FUN_005eef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
