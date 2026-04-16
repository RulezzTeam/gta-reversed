# Function: `FUN_004a93c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a93c0` |
| **Signature** | `undefined FUN_004a93c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a93c0\n0x4a93c6"]
    BB1["Block 1\n0x4a93cd\n0x4a93d5"]
    BB2["Block 2\n0x4a93c8\n0x4a93ca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a93c0 | 0x4a93c6 | 0 | 2 |
| 1 | 0x4a93cd | 0x4a93d5 | 1 | 0 |
| 2 | 0x4a93c8 | 0x4a93ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a93c0["FUN_004a93c0"]
    FUN_004a258e_caller["FUN_004a258e"]
    FUN_004a258e_caller --> FUN_004a93c0
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_004a93c0 -->|"call"| FUN_004a8e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a258e` | `—` | `0x4a258e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x4a93d0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a258e` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a25b6` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
