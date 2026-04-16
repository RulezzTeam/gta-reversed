# Function: `AtlHresultFromLastError`

> **Qualified Name:** `ATL::AtlHresultFromLastError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148503c` |
| **Signature** | `long AtlHresultFromLastError(void)` |
| **Return Type** | `long` |
| **Namespace** | `ATL` |
| **Class** | `ATL` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 long __cdecl ATL::AtlHresultFromLastError(void)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148503c\n0x148504f"]
    BB1["Block 1\n0x1485059\n0x148506e"]
    BB2["Block 2\n0x1485071\n0x1485077"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148503c | 0x148504f | 0 | 2 |
| 1 | 0x1485059 | 0x148506e | 1 | 1 |
| 2 | 0x1485071 | 0x1485077 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001104c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    AtlHresultFromLastError["AtlHresultFromLastError"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> AtlHresultFromLastError
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> AtlHresultFromLastError
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> AtlHresultFromLastError
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> AtlHresultFromLastError
    None_callee[""]
    AtlHresultFromLastError --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `FUN_01484acc` | `—` | `0x1484acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1485042` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484b9a` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485822` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485853` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485883` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488dd5` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b1ea` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ATL`

```mermaid
classDiagram
    class ATL {
        AtlHresultFromLastError()
        AtlCallTermFunc()
        _AtlRaiseException()
        InlineIsEqualUnknown()
    }
    note "No inheritance relations found"
```

