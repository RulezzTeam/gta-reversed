# Function: `FUN_0146319c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146319c` |
| **Signature** | `undefined FUN_0146319c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x146319c\n0x14631a6"]
    BB1["Block 1\n0x14631af\n0x14631dd"]
    BB2["Block 2\n0x14631e3\n0x14631e3"]
    BB3["Block 3\n0x14631df\n0x14631e1"]
    BB4["Block 4\n0x14631a8\n0x14631ad"]
    BB5["Block 5\n0x14631e8\n0x14631eb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146319c | 0x14631a6 | 0 | 2 |
| 1 | 0x14631af | 0x14631dd | 1 | 2 |
| 2 | 0x14631e3 | 0x14631e3 | 1 | 1 |
| 3 | 0x14631df | 0x14631e1 | 1 | 1 |
| 4 | 0x14631a8 | 0x14631ad | 1 | 1 |
| 5 | 0x14631e8 | 0x14631eb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146319c["FUN_0146319c"]
    FUN_0146148c_caller["FUN_0146148c"]
    FUN_0146148c_caller --> FUN_0146319c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146319c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146319c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146148c` | `—` | `0x146148c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x14631b5` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x14631d3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14614b6` | FUN_0146148c | — | UNCONDITIONAL_CALL | Yes | Yes |
