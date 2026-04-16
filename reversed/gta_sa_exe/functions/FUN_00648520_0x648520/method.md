# Function: `FUN_00648520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648520` |
| **Signature** | `undefined FUN_00648520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x648520\n0x64856b"]
    BB1["Block 1\n0x648583\n0x648583"]
    BB2["Block 2\n0x64856d\n0x648581"]
    BB3["Block 3\n0x648585\n0x648597"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648520 | 0x64856b | 0 | 2 |
| 1 | 0x648583 | 0x648583 | 1 | 1 |
| 2 | 0x64856d | 0x648581 | 1 | 1 |
| 3 | 0x648585 | 0x648597 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x64fbb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00648520["FUN_00648520"]
    FUN_0064c8b0_caller["FUN_0064c8b0"]
    FUN_0064c8b0_caller --> FUN_00648520
    operator_new_callee["operator_new"]
    FUN_00648520 -->|"call"| operator_new_callee
    FUN_0064fbb0_callee["FUN_0064fbb0"]
    FUN_00648520 -->|"call"| FUN_0064fbb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c8b0` | `—` | `0x64c8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x648555` | No | No |  |
| `FUN_0064fbb0` | `—` | `0x64fbb0` | `0x64857c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64c8f1` | FUN_0064c8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
