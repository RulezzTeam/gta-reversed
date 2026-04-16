# Function: `__trandisp1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828cc0` |
| **Signature** | `undefined __trandisp1(void)` |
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
 __trandisp1

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x828cc0\n0x828cc4"]
    BB1["Block 1\n0x828cd7\n0x828cd7"]
    BB2["Block 2\n0x828cc6\n0x828cd5"]
    BB3["Block 3\n0x828cdb\n0x828d25"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828cc0 | 0x828cc4 | 0 | 2 |
| 1 | 0x828cd7 | 0x828cd7 | 1 | 1 |
| 2 | 0x828cc6 | 0x828cd5 | 1 | 1 |
| 3 | 0x828cdb | 0x828d25 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fVar1` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ST0` | local | 1 |
| `uVar3` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __trandisp1["__trandisp1"]
    __cintrindisp1_caller["__cintrindisp1"]
    __cintrindisp1_caller --> __trandisp1
    __ctrandisp1_caller["__ctrandisp1"]
    __ctrandisp1_caller --> __trandisp1
    None_callee[""]
    __trandisp1 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cintrindisp1` | `—` | `0x8312fe` |
| `__ctrandisp1` | `—` | `0x8314d1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x828d25` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x831318` | __cintrindisp1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8314f7` | __ctrandisp1 | — | UNCONDITIONAL_CALL | Yes | Yes |
