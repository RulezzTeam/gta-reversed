# Function: `FUN_00734650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734650` |
| **Signature** | `undefined FUN_00734650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x734650\n0x734747"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734650 | 0x734747 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00734650["FUN_00734650"]
    FUN_006ef650_caller["FUN_006ef650"]
    FUN_006ef650_caller --> FUN_00734650
    FUN_00556800_caller["FUN_00556800"]
    FUN_00556800_caller --> FUN_00734650
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00734650
    FUN_006ef673_caller["FUN_006ef673"]
    FUN_006ef673_caller --> FUN_00734650
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> FUN_00734650
    FUN_00726090_caller["FUN_00726090"]
    FUN_00726090_caller --> FUN_00734650
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00734650
    FUN_0053d7a0_caller["FUN_0053d7a0"]
    FUN_0053d7a0_caller --> FUN_00734650
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00734650 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef650` | `—` | `0x6ef650` |
| `FUN_00556800` | `—` | `0x556800` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_00727140` | `—` | `0x727140` |
| `FUN_00726090` | `—` | `0x726090` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0053d7a0` | `—` | `0x53d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734659` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734666` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734673` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73467f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73468c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734699` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7346a5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7346b2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7346c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7346d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7346de` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73470f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73471b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734728` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734735` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734741` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55688c` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ea8e` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d80d` | FUN_0053d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef669` | FUN_006ef650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7260b7` | FUN_00726090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271d9` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e81a` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f00be` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00734650 | — | READ | Yes | Yes |
