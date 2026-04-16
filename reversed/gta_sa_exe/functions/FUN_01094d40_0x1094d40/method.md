# Function: `FUN_01094d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094d40` |
| **Signature** | `undefined FUN_01094d40(void)` |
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
    BB0["Block 0\n0x1094d40\n0x1094d4a"]
    BB1["Block 1\n0x1094d53\n0x1094d93"]
    BB2["Block 2\n0x1094d99\n0x1094d99"]
    BB3["Block 3\n0x1094d95\n0x1094d97"]
    BB4["Block 4\n0x1094d4c\n0x1094d51"]
    BB5["Block 5\n0x1094d9e\n0x1094da1"]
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
| 0 | 0x1094d40 | 0x1094d4a | 0 | 2 |
| 1 | 0x1094d53 | 0x1094d93 | 1 | 2 |
| 2 | 0x1094d99 | 0x1094d99 | 1 | 1 |
| 3 | 0x1094d95 | 0x1094d97 | 1 | 1 |
| 4 | 0x1094d4c | 0x1094d51 | 1 | 1 |
| 5 | 0x1094d9e | 0x1094da1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_18` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (ram, 0x1094db0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094d40["FUN_01094d40"]
    FUN_01094080_caller["FUN_01094080"]
    FUN_01094080_caller --> FUN_01094d40
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094d40 -->|"call"| FUN_010948f0_callee
    FUN_01094db0_callee["FUN_01094db0"]
    FUN_01094d40 -->|"call"| FUN_01094db0_callee
    None_callee[""]
    FUN_01094d40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094080` | `—` | `0x1094080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094d59` | No | No |  |
| `FUN_01094db0` | `—` | `0x1094db0` | `0x1094d71` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094d89` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094094` | FUN_01094080 | — | UNCONDITIONAL_CALL | Yes | Yes |
