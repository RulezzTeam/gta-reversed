# Function: `FUN_006509b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6509b0` |
| **Signature** | `undefined FUN_006509b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6509b0\n0x6509d4"]
    BB1["Block 1\n0x6509d6\n0x6509d6"]
    BB2["Block 2\n0x6509d9\n0x650a66"]
    BB3["Block 3\n0x650a68\n0x650a6c"]
    BB4["Block 4\n0x650a75\n0x650a7b"]
    BB5["Block 5\n0x650a6e\n0x650a74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6509b0 | 0x6509d4 | 0 | 2 |
| 1 | 0x6509d6 | 0x6509d6 | 1 | 1 |
| 2 | 0x6509d9 | 0x650a66 | 2 | 2 |
| 3 | 0x650a68 | 0x650a6c | 1 | 2 |
| 4 | 0x650a75 | 0x650a7b | 2 | 0 |
| 5 | 0x650a6e | 0x650a74 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_30` | local | 2 |
| `fStack_34` | local | 2 |
| `fStack_38` | local | 2 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006509b0["FUN_006509b0"]
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_006509b0
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_006509b0 -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006510d0` | `—` | `0x6510d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x650a5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6511ed` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
