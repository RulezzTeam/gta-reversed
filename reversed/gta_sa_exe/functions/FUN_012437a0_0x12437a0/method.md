# Function: `FUN_012437a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12437a0` |
| **Signature** | `undefined FUN_012437a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x12437a0\n0x12437c3"]
    BB1["Block 1\n0x12437c5\n0x1243808"]
    BB2["Block 2\n0x124380b\n0x124380e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12437a0 | 0x12437c3 | 0 | 2 |
| 1 | 0x12437c5 | 0x1243808 | 1 | 1 |
| 2 | 0x124380b | 0x124380e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012437a0["FUN_012437a0"]
    FUN_01242df0_caller["FUN_01242df0"]
    FUN_01242df0_caller --> FUN_012437a0
    FUN_01243110_caller["FUN_01243110"]
    FUN_01243110_caller --> FUN_012437a0
    None_callee[""]
    FUN_012437a0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_012437a0 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_012437a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012437a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242df0` | `—` | `0x1242df0` |
| `FUN_01243110` | `—` | `0x1243110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12437b9` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x12437c9` | No | Yes | operator_new |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12437f0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1243808` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242e54` | FUN_01242df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243174` | FUN_01243110 | — | UNCONDITIONAL_CALL | Yes | Yes |
