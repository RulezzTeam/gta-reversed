# Function: `FUN_00e3c930`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c930` |
| **Signature** | `undefined FUN_00e3c930(void)` |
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
    BB0["Block 0\n0xe3c930\n0xe3c953"]
    BB1["Block 1\n0xe3c955\n0xe3c998"]
    BB2["Block 2\n0xe3c99b\n0xe3c99e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c930 | 0xe3c953 | 0 | 2 |
| 1 | 0xe3c955 | 0xe3c998 | 1 | 1 |
| 2 | 0xe3c99b | 0xe3c99e | 2 | 0 |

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
    FUN_00e3c930["FUN_00e3c930"]
    FUN_00e3bdb0_caller["FUN_00e3bdb0"]
    FUN_00e3bdb0_caller --> FUN_00e3c930
    FUN_00e3be40_caller["FUN_00e3be40"]
    FUN_00e3be40_caller --> FUN_00e3c930
    FUN_00e3bc00_caller["FUN_00e3bc00"]
    FUN_00e3bc00_caller --> FUN_00e3c930
    FUN_00e3bac0_caller["FUN_00e3bac0"]
    FUN_00e3bac0_caller --> FUN_00e3c930
    FUN_00e3bb70_caller["FUN_00e3bb70"]
    FUN_00e3bb70_caller --> FUN_00e3c930
    FUN_00e3bed0_caller["FUN_00e3bed0"]
    FUN_00e3bed0_caller --> FUN_00e3c930
    FUN_00e3c380_caller["FUN_00e3c380"]
    FUN_00e3c380_caller --> FUN_00e3c930
    FUN_00e3cbb0_caller["FUN_00e3cbb0"]
    FUN_00e3cbb0_caller --> FUN_00e3c930
    FUN_00e3c0e0_caller["FUN_00e3c0e0"]
    FUN_00e3c0e0_caller --> FUN_00e3c930
    None_callee[""]
    FUN_00e3c930 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00e3c930 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00e3c930 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3c930 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` |
| `FUN_00e3be40` | `—` | `0xe3be40` |
| `FUN_00e3bc00` | `—` | `0xe3bc00` |
| `FUN_00e3bac0` | `—` | `0xe3bac0` |
| `FUN_00e3bb70` | `—` | `0xe3bb70` |
| `FUN_00e3bed0` | `—` | `0xe3bed0` |
| `FUN_00e3c380` | `—` | `0xe3c380` |
| `FUN_00e3cbb0` | `—` | `0xe3cbb0` |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c949` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0xe3c959` | No | Yes | operator_new |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c980` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c998` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bb2f` | FUN_00e3bac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3be1f` | FUN_00e3bdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bbd0` | FUN_00e3bb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bc60` | FUN_00e3bc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bea0` | FUN_00e3be40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bf30` | FUN_00e3bed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c14f` | FUN_00e3c0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c3e0` | FUN_00e3c380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cc10` | FUN_00e3cbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
