# Function: `FUN_0072d9f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d9f8` |
| **Signature** | `undefined FUN_0072d9f8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x72d9f8\n0x72da04"]
    BB1["Block 1\n0x72da5a\n0x72da63"]
    BB2["Block 2\n0x72da06\n0x72da1b"]
    BB3["Block 3\n0x72da20\n0x72da37"]
    BB4["Block 4\n0x72da39\n0x72da3c"]
    BB5["Block 5\n0x72da40\n0x72da4c"]
    BB6["Block 6\n0x72da4e\n0x72da59"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d9f8 | 0x72da04 | 0 | 2 |
| 1 | 0x72da5a | 0x72da63 | 1 | 0 |
| 2 | 0x72da06 | 0x72da1b | 1 | 1 |
| 3 | 0x72da20 | 0x72da37 | 2 | 2 |
| 4 | 0x72da39 | 0x72da3c | 1 | 1 |
| 5 | 0x72da40 | 0x72da4c | 2 | 2 |
| 6 | 0x72da4e | 0x72da59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `psVar2` | local | 3 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072d9f8["FUN_0072d9f8"]
    FUN_004017ad_caller["FUN_004017ad"]
    FUN_004017ad_caller --> FUN_0072d9f8
    FUN_0072d850_callee["FUN_0072d850"]
    FUN_0072d9f8 -->|"call"| FUN_0072d850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004017ad` | `—` | `0x4017ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072d850` | `—` | `0x72d850` | `0x72da30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4017bd` | FUN_004017ad | — | UNCONDITIONAL_CALL | Yes | Yes |
