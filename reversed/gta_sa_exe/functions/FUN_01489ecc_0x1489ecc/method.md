# Function: `FUN_01489ecc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489ecc` |
| **Signature** | `undefined FUN_01489ecc(void)` |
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
    BB0["Block 0\n0x1489ecc\n0x1489ee2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489ecc | 0x1489ee2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001108c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489ecc["FUN_01489ecc"]
    FUN_0148aebc_caller["FUN_0148aebc"]
    FUN_0148aebc_caller --> FUN_01489ecc
    FUN_01489e7c_caller["FUN_01489e7c"]
    FUN_01489e7c_caller --> FUN_01489ecc
    FUN_01489f0c_caller["FUN_01489f0c"]
    FUN_01489f0c_caller --> FUN_01489ecc
    None_callee[""]
    FUN_01489ecc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148aebc` | `—` | `0x148aebc` |
| `FUN_01489e7c` | `—` | `0x1489e7c` |
| `FUN_01489f0c` | `—` | `0x1489f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001108c, 4)` | `—` | `(ram, 0x1001108c, 4)` | `0x1489ed7` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148aeca` | FUN_0148aebc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489e86` | FUN_01489e7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489f18` | FUN_01489f0c | — | UNCONDITIONAL_CALL | Yes | Yes |
