# Function: `FUN_007dc9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc9b0` |
| **Signature** | `undefined FUN_007dc9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc9b0\n0x7dc9c5"]
    BB1["Block 1\n0x7dc9c7\n0x7dc9d7"]
    BB2["Block 2\n0x7dc9d8\n0x7dca2f"]
    BB3["Block 3\n0x7dca36\n0x7dca6a"]
    BB4["Block 4\n0x7dca6d\n0x7dcaa5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc9b0 | 0x7dc9c5 | 0 | 2 |
| 1 | 0x7dc9c7 | 0x7dc9d7 | 1 | 0 |
| 2 | 0x7dc9d8 | 0x7dca2f | 1 | 2 |
| 3 | 0x7dca36 | 0x7dca6a | 2 | 2 |
| 4 | 0x7dca6d | 0x7dcaa5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 12 |
| `param_2` | param | 11 |
| `param_3` | param | 12 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dc9b0["FUN_007dc9b0"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dc9b0
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dc9b0 -->|"call"| FUN_007d3510_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc9b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc9b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dc9b0 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc9b0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc9b0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc9b0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc9b0 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc9cd` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dca03` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dca10` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dca16` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dca23` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dca52` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dca5f` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dca9a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0068` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
