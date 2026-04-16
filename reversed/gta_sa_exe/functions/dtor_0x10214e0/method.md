# Function: `~<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10214e0` |
| **Signature** | `undefined ~<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x10214e0\n0x10214f5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10214e0 | 0x10214f5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11696e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___["~<>"]
    FUN_011696e0_callee["FUN_011696e0"]
    ___ -->|"call"| FUN_011696e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x10214ed` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10215b2` | FUN_01021580 | — | DATA | No | Yes |
| `0x1021477` | FUN_01021470 | — | DATA | No | Yes |
