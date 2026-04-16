# Function: `FUN_01472b7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472b7c` |
| **Signature** | `undefined FUN_01472b7c(void)` |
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
    BB0["Block 0\n0x1472b7c\n0x1472bb3"]
    BB1["Block 1\n0x1472bb5\n0x1472bc4"]
    BB2["Block 2\n0x1472bcd\n0x1472be7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472b7c | 0x1472bb3 | 0 | 2 |
| 1 | 0x1472bb5 | 0x1472bc4 | 1 | 1 |
| 2 | 0x1472bcd | 0x1472be7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145be4c, 8) |
| call_arg | callee: (ram, 0x1471b8c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01472b7c["FUN_01472b7c"]
    FUN_01472a8c_caller["FUN_01472a8c"]
    FUN_01472a8c_caller --> FUN_01472b7c
    FUN_0145be4c_callee["FUN_0145be4c"]
    FUN_01472b7c -->|"call"| FUN_0145be4c_callee
    FUN_01471b8c_callee["FUN_01471b8c"]
    FUN_01472b7c -->|"call"| FUN_01471b8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01472a8c` | `—` | `0x1472a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145be4c` | `—` | `0x145be4c` | `0x1472b9d` | No | No |  |
| `FUN_01471b8c` | `—` | `0x1471b8c` | `0x1472bbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472a9b` | FUN_01472a8c | — | UNCONDITIONAL_CALL | Yes | Yes |
