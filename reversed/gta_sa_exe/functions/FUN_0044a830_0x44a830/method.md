# Function: `FUN_0044a830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a830` |
| **Signature** | `undefined FUN_0044a830(void)` |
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
    BB0["Block 0\n0x44a830\n0x44a841"]
    BB1["Block 1\n0x44a97f\n0x44a982"]
    BB2["Block 2\n0x44a847\n0x44a851"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a830 | 0x44a841 | 0 | 2 |
| 1 | 0x44a97f | 0x44a982 | 1 | 0 |
| 2 | 0x44a847 | 0x44a851 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x40214c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a830["FUN_0044a830"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_0044a830
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044a830 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044a830 -->|"call"| FUN_0056e0d0_callee
    FUN_0040214c_callee["FUN_0040214c"]
    FUN_0044a830 -->|"call"| FUN_0040214c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44a837` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44a84b` | No | No |  |
| `FUN_0040214c` | `—` | `0x40214c` | `0x44a851` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44b42f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bb2c` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ac5f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
