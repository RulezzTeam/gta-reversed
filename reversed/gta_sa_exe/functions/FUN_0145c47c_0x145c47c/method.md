# Function: `FUN_0145c47c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c47c` |
| **Signature** | `undefined FUN_0145c47c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145c47c\n0x145c496"]
    BB1["Block 1\n0x145c498\n0x145c49b"]
    BB2["Block 2\n0x145c49e\n0x145c4b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c47c | 0x145c496 | 0 | 2 |
| 1 | 0x145c498 | 0x145c49b | 1 | 1 |
| 2 | 0x145c49e | 0x145c4b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c1ec, 8) |
| call_arg | callee: (ram, 0x145c42c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c47c["FUN_0145c47c"]
    FUN_0145c20c_caller["FUN_0145c20c"]
    FUN_0145c20c_caller --> FUN_0145c47c
    FUN_0145c1ec_callee["FUN_0145c1ec"]
    FUN_0145c47c -->|"call"| FUN_0145c1ec_callee
    FUN_0145c42c_callee["FUN_0145c42c"]
    FUN_0145c47c -->|"call"| FUN_0145c42c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c20c` | `—` | `0x145c20c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c1ec` | `—` | `0x145c1ec` | `0x145c488` | No | No |  |
| `FUN_0145c42c` | `—` | `0x145c42c` | `0x145c4ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c38f` | FUN_0145c20c | — | UNCONDITIONAL_CALL | Yes | Yes |
