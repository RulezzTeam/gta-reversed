# Function: `FUN_0148993c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148993c` |
| **Signature** | `undefined FUN_0148993c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x148993c\n0x148994c"]
    BB1["Block 1\n0x1489957\n0x1489960"]
    BB2["Block 2\n0x1489962\n0x1489981"]
    BB3["Block 3\n0x148998d\n0x1489990"]
    BB4["Block 4\n0x148994e\n0x1489988"]
    BB5["Block 5\n0x148998a\n0x1489990"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148993c | 0x148994c | 0 | 1 |
| 1 | 0x1489957 | 0x1489960 | 2 | 2 |
| 2 | 0x1489962 | 0x1489981 | 1 | 2 |
| 3 | 0x148998d | 0x1489990 | 1 | 0 |
| 4 | 0x148994e | 0x1489988 | 1 | 1 |
| 5 | 0x148998a | 0x1489990 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148999c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148993c["FUN_0148993c"]
    FUN_014895ec_caller["FUN_014895ec"]
    FUN_014895ec_caller --> FUN_0148993c
    FUN_0148999c_callee["FUN_0148999c"]
    FUN_0148993c -->|"call"| FUN_0148999c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014895ec` | `—` | `0x14895ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148999c` | `—` | `0x148999c` | `0x1489974` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14895fc` | FUN_014895ec | — | UNCONDITIONAL_CALL | Yes | Yes |
