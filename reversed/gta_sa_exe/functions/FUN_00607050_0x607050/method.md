# Function: `FUN_00607050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607050` |
| **Signature** | `undefined FUN_00607050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x607050\n0x607061"]
    BB1["Block 1\n0x607063\n0x607063"]
    BB2["Block 2\n0x60706f\n0x60707e"]
    BB3["Block 3\n0x607080\n0x607088"]
    BB4["Block 4\n0x60708a\n0x60708d"]
    BB5["Block 5\n0x60708f\n0x607093"]
    BB6["Block 6\n0x607096\n0x6070ba"]
    BB7["Block 7\n0x6070c0\n0x6070cf"]
    BB8["Block 8\n0x6070d1\n0x6070de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607050 | 0x607061 | 0 | 2 |
| 1 | 0x607063 | 0x607063 | 1 | 0 |
| 2 | 0x60706f | 0x60707e | 1 | 1 |
| 3 | 0x607080 | 0x607088 | 2 | 2 |
| 4 | 0x60708a | 0x60708d | 1 | 2 |
| 5 | 0x60708f | 0x607093 | 1 | 0 |
| 6 | 0x607096 | 0x6070ba | 1 | 1 |
| 7 | 0x6070c0 | 0x6070cf | 2 | 2 |
| 8 | 0x6070d1 | 0x6070de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406a7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00607050["FUN_00607050"]
    FUN_006070f0_caller["FUN_006070f0"]
    FUN_006070f0_caller --> FUN_00607050
    FUN_00607d36_caller["FUN_00607d36"]
    FUN_00607d36_caller --> FUN_00607050
    FUN_00406a7c_callee["FUN_00406a7c"]
    FUN_00607050 -->|"call"| FUN_00406a7c_callee
    FUN_006006b0_callee["FUN_006006b0"]
    FUN_00607050 -->|"call"| FUN_006006b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006070f0` | `—` | `0x6070f0` |
| `FUN_00607d36` | `—` | `0x607d36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406a7c` | `—` | `0x406a7c` | `0x607063` | No | No |  |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x6070c6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607d70` | FUN_00607d36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60710f` | FUN_006070f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607122` | FUN_006070f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607135` | FUN_006070f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
