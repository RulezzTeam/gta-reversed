# Function: `~<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489e3c` |
| **Signature** | `undefined ~<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: __thiscall <lambda_399686a4a5619bf4b18c998976ba8b81>::~<lambda_399686a4a5619bf4b18c998976ba8b81>(void)
 public: __thiscall <lambda_9ab38a79c03e1e04423ad6818173354b>::~<lambda_9ab38a79c03e1e04423ad6818173354b>(void)

Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1489e3c\n0x1489e51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489e3c | 0x1489e51 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489e5c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___["~<>"]
    FUN_01489cdc_caller["FUN_01489cdc"]
    FUN_01489cdc_caller --> ___
    FUN_01489e5c_callee["FUN_01489e5c"]
    ___ -->|"call"| FUN_01489e5c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01489cdc` | `—` | `0x1489cdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01489e5c` | `—` | `0x1489e5c` | `0x1489e49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489d09` | FUN_01489cdc | — | UNCONDITIONAL_CALL | Yes | Yes |
