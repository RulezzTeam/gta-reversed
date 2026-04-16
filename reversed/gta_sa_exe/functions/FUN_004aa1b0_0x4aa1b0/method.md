# Function: `FUN_004aa1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa1b0` |
| **Signature** | `undefined FUN_004aa1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa1b0\n0x4aa1bc"]
    BB1["Block 1\n0x4aa1c2\n0x4aa1d0"]
    BB2["Block 2\n0x4aa1e3\n0x4aa1e8"]
    BB3["Block 3\n0x4aa1d2\n0x4aa1d9"]
    BB4["Block 4\n0x4aa1db\n0x4aa1e0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa1b0 | 0x4aa1bc | 0 | 2 |
| 1 | 0x4aa1c2 | 0x4aa1d0 | 2 | 2 |
| 2 | 0x4aa1e3 | 0x4aa1e8 | 1 | 0 |
| 3 | 0x4aa1d2 | 0x4aa1d9 | 1 | 2 |
| 4 | 0x4aa1db | 0x4aa1e0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa1b0["FUN_004aa1b0"]
    FUN_004a9400_caller["FUN_004a9400"]
    FUN_004a9400_caller --> FUN_004aa1b0
    None_callee[""]
    FUN_004aa1b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9400` | `—` | `0x4a9400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aa1cb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a942a` | FUN_004a9400 | — | UNCONDITIONAL_CALL | Yes | Yes |
