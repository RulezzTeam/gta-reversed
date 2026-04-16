# Function: `__shift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11615b3` |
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
    BB0["Block 0\n0x11615b3\n0x11615b8"]
    BB1["Block 1\n0x11615ba\n0x11615cb"]
    BB2["Block 2\n0x11615ce\n0x11615cf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11615b3 | 0x11615b8 | 0 | 2 |
| 1 | 0x11615ba | 0x11615cb | 1 | 1 |
| 2 | 0x11615ce | 0x11615cf | 2 | 0 |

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
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115be10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __shift["__shift"]
    __cftoe_caller["__cftoe"]
    __cftoe_caller --> __shift
    __cftof_caller["__cftof"]
    __cftof_caller --> __shift
    _strlen_callee["_strlen"]
    __shift -->|"call"| _strlen_callee
    _memmove_callee["_memmove"]
    __shift -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftoe` | `—` | `0x11615d0` |
| `__cftof` | `—` | `0x11616c1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x11615bb` | No | No |  |
| `_memmove` | `—` | `0x115be10` | `0x11615c6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11615ff` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116173f` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161756` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161786` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
