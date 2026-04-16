# Function: `FUN_007273d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7273d0` |
| **Signature** | `undefined FUN_007273d0(void)` |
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
    BB0["Block 0\n0x7273d0\n0x7273d7"]
    BB1["Block 1\n0x7273d9\n0x727411"]
    BB2["Block 2\n0x72741b\n0x72741b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7273d0 | 0x7273d7 | 0 | 2 |
| 1 | 0x7273d9 | 0x727411 | 1 | 1 |
| 2 | 0x72741b | 0x72741b | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734ea0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007273d0["FUN_007273d0"]
    FUN_00719840_caller["FUN_00719840"]
    FUN_00719840_caller --> FUN_007273d0
    FUN_00728200_caller["FUN_00728200"]
    FUN_00728200_caller --> FUN_007273d0
    None_callee[""]
    FUN_007273d0 --->|"indirect"| None_callee
    thunk_FUN_00403927_callee["thunk_FUN_00403927"]
    FUN_007273d0 -->|"call"| thunk_FUN_00403927_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00719840` | `—` | `0x719840` |
| `FUN_00728200` | `—` | `0x728200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7273e2` | Yes | No |  |
| `thunk_FUN_00403927` | `—` | `0x734ea0` | `0x7273ff` | No | Yes | FUN_00403927 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x719b2b` | FUN_00719840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7282ae` | FUN_00728200 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8045c` | — | FUN_007273d0 | — | READ | Yes | Yes |
