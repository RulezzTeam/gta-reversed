# Function: `FUN_00607068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607068` |
| **Signature** | `undefined FUN_00607068(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x607068\n0x60707e"]
    BB1["Block 1\n0x607080\n0x607088"]
    BB2["Block 2\n0x607096\n0x6070ba"]
    BB3["Block 3\n0x6070c0\n0x6070cf"]
    BB4["Block 4\n0x6070d1\n0x6070d9"]
    BB5["Block 5\n0x6070da\n0x6070de"]
    BB6["Block 6\n0x60708a\n0x60708d"]
    BB7["Block 7\n0x60708f\n0x607093"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607068 | 0x60707e | 0 | 2 |
| 1 | 0x607080 | 0x607088 | 2 | 2 |
| 2 | 0x607096 | 0x6070ba | 1 | 1 |
| 3 | 0x6070c0 | 0x6070cf | 2 | 2 |
| 4 | 0x6070d1 | 0x6070d9 | 1 | 1 |
| 5 | 0x6070da | 0x6070de | 2 | 0 |
| 6 | 0x60708a | 0x60708d | 1 | 2 |
| 7 | 0x60708f | 0x607093 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 2 |
| `param_6` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined1 |
| parameter | param_5 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00607068["FUN_00607068"]
    FUN_00406a7c_caller["FUN_00406a7c"]
    FUN_00406a7c_caller --> FUN_00607068
    FUN_006006b0_callee["FUN_006006b0"]
    FUN_00607068 -->|"call"| FUN_006006b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406a7c` | `—` | `0x406a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x6070c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406a81` | FUN_00406a7c | — | UNCONDITIONAL_CALL | Yes | Yes |
