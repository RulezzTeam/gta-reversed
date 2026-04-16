# Function: `__shift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826b7e` |
| **Signature** | `undefined __shift(void)` |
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
Library Function - Single Match
 __shift

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x826b7e\n0x826b83"]
    BB1["Block 1\n0x826b85\n0x826b96"]
    BB2["Block 2\n0x826b99\n0x826b9a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826b7e | 0x826b83 | 0 | 2 |
| 1 | 0x826b85 | 0x826b96 | 1 | 1 |
| 2 | 0x826b99 | 0x826b9a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `sVar1` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x822a20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __shift["__shift"]
    __cftoe2_caller["__cftoe2"]
    __cftoe2_caller --> __shift
    FUN_00826cbd_caller["FUN_00826cbd"]
    FUN_00826cbd_caller --> __shift
    _strlen_callee["_strlen"]
    __shift -->|"call"| _strlen_callee
    _memmove_callee["_memmove"]
    __shift -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftoe2` | `—` | `0x826b9b` |
| `FUN_00826cbd` | `—` | `0x826cbd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x826b86` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x826b91` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826bbe` | __cftoe2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826d02` | FUN_00826cbd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826d17` | FUN_00826cbd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826d40` | FUN_00826cbd | — | UNCONDITIONAL_CALL | Yes | Yes |
