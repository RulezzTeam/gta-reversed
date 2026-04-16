# Function: `__IsZeroMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83298d` |
| **Signature** | `undefined __IsZeroMan(void)` |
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
 __IsZeroMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x83298d\n0x83298d"]
    BB1["Block 1\n0x83298f\n0x832997"]
    BB2["Block 2\n0x8329a3\n0x8329a5"]
    BB3["Block 3\n0x832999\n0x83299d"]
    BB4["Block 4\n0x83299f\n0x8329a2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83298d | 0x83298d | 0 | 1 |
| 1 | 0x83298f | 0x832997 | 2 | 2 |
| 2 | 0x8329a3 | 0x8329a5 | 1 | 0 |
| 3 | 0x832999 | 0x83299d | 1 | 2 |
| 4 | 0x83299f | 0x8329a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __IsZeroMan["__IsZeroMan"]
    __ld12cvt_caller["__ld12cvt"]
    __ld12cvt_caller --> __IsZeroMan
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ld12cvt` | `—` | `0x832a21` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832a6e` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
