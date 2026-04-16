# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b01e8` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_free` @ `0x14b02bc` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14b01e8\n0x14b02c3"]
    BB1["Block 1\n0x14b02c5\n0x14b02ec"]
    BB2["Block 2\n0x14b02f2\n0x14b02f3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b01e8 | 0x14b02c3 | 0 | 2 |
| 1 | 0x14b02c5 | 0x14b02ec | 1 | 1 |
| 2 | 0x14b02f2 | 0x14b02f3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x245cd8ff, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    FUN_014aad5c_caller["FUN_014aad5c"]
    FUN_014aad5c_caller --> _free
    FUN_014b0f91_caller["FUN_014b0f91"]
    FUN_014b0f91_caller --> _free
    FUN_014aae0c_caller["FUN_014aae0c"]
    FUN_014aae0c_caller --> _free
    FUN_014a197c_caller["FUN_014a197c"]
    FUN_014a197c_caller --> _free
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> _free
    FUN_014b6220_caller["FUN_014b6220"]
    FUN_014b6220_caller --> _free
    FUN_014aba0c_caller["FUN_014aba0c"]
    FUN_014aba0c_caller --> _free
    deallocate_caller["deallocate"]
    deallocate_caller --> _free
    FUN_014b0fc2_caller["FUN_014b0fc2"]
    FUN_014b0fc2_caller --> _free
    None_callee[""]
    _free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aad5c` | `—` | `0x14aad5c` |
| `FUN_014b0f91` | `—` | `0x14b0f91` |
| `FUN_014aae0c` | `—` | `0x14aae0c` |
| `FUN_014a197c` | `—` | `0x14a197c` |
| `FUN_014a86ac` | `—` | `0x14a86ac` |
| `FUN_014b6220` | `—` | `0x14b6220` |
| `FUN_014aba0c` | `—` | `0x14aba0c` |
| `deallocate` | `—` | `0x14ab24c` |
| `FUN_014b0fc2` | `—` | `0x14b0fc2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x245cd8ff, 4)` | `—` | `(const, 0x245cd8ff, 4)` | `0x14b02ec` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1a81` | FUN_014a197c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a8904` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a8a34` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a8a52` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab257` | deallocate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0e12` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x14aad77` | FUN_014aad5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aae27` | FUN_014aae0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aba27` | FUN_014aba0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0fa1` | FUN_014b0f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0fd2` | FUN_014b0fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b6230` | FUN_014b6220 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14b02bc` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
