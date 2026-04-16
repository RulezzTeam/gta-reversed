# Function: `FUN_01487cec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487cec` |
| **Signature** | `undefined FUN_01487cec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1487cec\n0x1487d02"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487cec | 0x1487d02 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011078, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487cec["FUN_01487cec"]
    FUN_01487c6c_caller["FUN_01487c6c"]
    FUN_01487c6c_caller --> FUN_01487cec
    FUN_01489e5c_caller["FUN_01489e5c"]
    FUN_01489e5c_caller --> FUN_01487cec
    None_callee[""]
    FUN_01487cec --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487c6c` | `—` | `0x1487c6c` |
| `FUN_01489e5c` | `—` | `0x1489e5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011078, 4)` | `—` | `(ram, 0x10011078, 4)` | `0x1487cf7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487cd5` | FUN_01487c6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489e66` | FUN_01489e5c | — | UNCONDITIONAL_CALL | Yes | Yes |
