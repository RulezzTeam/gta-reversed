# Function: `FUN_00633830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633830` |
| **Signature** | `undefined FUN_00633830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x633830\n0x633860"]
    BB1["Block 1\n0x633865\n0x633869"]
    BB2["Block 2\n0x63386b\n0x63386f"]
    BB3["Block 3\n0x633871\n0x633875"]
    BB4["Block 4\n0x633877\n0x633897"]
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
| 0 | 0x633830 | 0x633860 | 0 | 1 |
| 1 | 0x633865 | 0x633869 | 2 | 2 |
| 2 | 0x63386b | 0x63386f | 1 | 1 |
| 3 | 0x633871 | 0x633875 | 2 | 2 |
| 4 | 0x633877 | 0x633897 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00633830["FUN_00633830"]
    FUN_00639330_caller["FUN_00639330"]
    FUN_00639330_caller --> FUN_00633830
    None_callee[""]
    FUN_00633830 --->|"indirect"| None_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00633830 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00639330` | `—` | `0x639330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63386f` | Yes | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x633881` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x639333` | FUN_00639330 | — | UNCONDITIONAL_CALL | Yes | Yes |
