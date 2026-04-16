# Function: `__ioterm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14914c6` |
| **Signature** | `void __ioterm(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ioterm

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14914c6\n0x14914c7"]
    BB1["Block 1\n0x14914cc\n0x14914d0"]
    BB2["Block 2\n0x14914d2\n0x14914db"]
    BB3["Block 3\n0x14914dc\n0x14914e5"]
    BB4["Block 4\n0x14914e7\n0x14914e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14914c6 | 0x14914c7 | 0 | 1 |
| 1 | 0x14914cc | 0x14914d0 | 2 | 2 |
| 2 | 0x14914d2 | 0x14914db | 1 | 1 |
| 3 | 0x14914dc | 0x14914e5 | 2 | 2 |
| 4 | 0x14914e7 | 0x14914e8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148eb48, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ioterm["__ioterm"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __ioterm
    _free_callee["_free"]
    __ioterm -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x148eb48` | `0x14914d3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f4bf` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f4e8` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
