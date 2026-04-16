# Function: `FUN_007887a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7887a3` |
| **Signature** | `undefined FUN_007887a3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7887a3\n0x7887b4"]
    BB1["Block 1\n0x7887ba\n0x7887c9"]
    BB2["Block 2\n0x7887d0\n0x7887ec"]
    BB3["Block 3\n0x7887f8\n0x7887fa"]
    BB4["Block 4\n0x7887ee\n0x7887f2"]
    BB5["Block 5\n0x7887f8\n0x7887fa"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7887a3 | 0x7887b4 | 0 | 2 |
| 1 | 0x7887ba | 0x7887c9 | 1 | 2 |
| 2 | 0x7887d0 | 0x7887ec | 2 | 2 |
| 3 | 0x7887f8 | 0x7887fa | 1 | 0 |
| 4 | 0x7887ee | 0x7887f2 | 1 | 2 |
| 5 | 0x7887f8 | 0x7887fa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x7887a3, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007887a3["FUN_007887a3"]
    FUN_007887a3_caller["FUN_007887a3"]
    FUN_007887a3_caller --> FUN_007887a3
    FUN_007887fd_caller["FUN_007887fd"]
    FUN_007887fd_caller --> FUN_007887a3
    FUN_007887a3_callee["FUN_007887a3"]
    FUN_007887a3 -->|"call"| FUN_007887a3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007887a3` | `—` | `0x7887a3` |
| `FUN_007887fd` | `—` | `0x7887fd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007887a3` | `—` | `0x7887a3` | `0x7887e5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7887e5` | FUN_007887a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78880d` | FUN_007887fd | — | UNCONDITIONAL_CALL | Yes | Yes |
