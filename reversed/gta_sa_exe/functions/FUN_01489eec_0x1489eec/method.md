# Function: `FUN_01489eec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489eec` |
| **Signature** | `undefined FUN_01489eec(void)` |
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
    BB0["Block 0\n0x1489eec\n0x1489f02"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489eec | 0x1489f02 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011090, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489eec["FUN_01489eec"]
    FUN_01489e7c_caller["FUN_01489e7c"]
    FUN_01489e7c_caller --> FUN_01489eec
    FUN_0148aefc_caller["FUN_0148aefc"]
    FUN_0148aefc_caller --> FUN_01489eec
    FUN_01489f0c_caller["FUN_01489f0c"]
    FUN_01489f0c_caller --> FUN_01489eec
    None_callee[""]
    FUN_01489eec --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01489e7c` | `—` | `0x1489e7c` |
| `FUN_0148aefc` | `—` | `0x148aefc` |
| `FUN_01489f0c` | `—` | `0x1489f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011090, 4)` | `—` | `(ram, 0x10011090, 4)` | `0x1489ef7` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148af08` | FUN_0148aefc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489eb9` | FUN_01489e7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489f37` | FUN_01489f0c | — | UNCONDITIONAL_CALL | Yes | Yes |
