# Function: `_isspace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cde2` |
| **Signature** | `int _isspace(int _C)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _isspace

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x115cde2\n0x115cde9"]
    BB1["Block 1\n0x115cdf9\n0x115ce0a"]
    BB2["Block 2\n0x115cdeb\n0x115cdf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115cde2 | 0x115cde9 | 0 | 2 |
| 1 | 0x115cdf9 | 0x115ce0a | 1 | 0 |
| 2 | 0x115cdeb | 0x115cdf8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1160a50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _isspace["_isspace"]
    __input_caller["__input"]
    __input_caller --> _isspace
    __isctype_callee["__isctype"]
    _isspace -->|"call"| __isctype_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__input` | `—` | `0x12ac1ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isctype` | `—` | `0x1160a50` | `0x115cdf1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ac27f` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac2a3` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac4a2` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14cafa4` | — | _isspace | — | READ | Yes | Yes |
