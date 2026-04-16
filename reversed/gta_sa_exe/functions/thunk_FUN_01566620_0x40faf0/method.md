# Function: `thunk_FUN_01566620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40faf0` |
| **Signature** | `undefined thunk_FUN_01566620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566620` @ `0x1566620` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40faf0\n0x156667f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40faf0 | 0x156667f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566620["thunk_FUN_01566620"]
    FUN_00537ee0_caller["FUN_00537ee0"]
    FUN_00537ee0_caller --> thunk_FUN_01566620
    FUN_00537570_caller["FUN_00537570"]
    FUN_00537570_caller --> thunk_FUN_01566620
    FUN_005b2ab0_caller["FUN_005b2ab0"]
    FUN_005b2ab0_caller --> thunk_FUN_01566620
    FUN_00537ae0_caller["FUN_00537ae0"]
    FUN_00537ae0_caller --> thunk_FUN_01566620
    FUN_00537550_caller["FUN_00537550"]
    FUN_00537550_caller --> thunk_FUN_01566620
    FUN_00537560_caller["FUN_00537560"]
    FUN_00537560_caller --> thunk_FUN_01566620
    FUN_0156c690_caller["FUN_0156c690"]
    FUN_0156c690_caller --> thunk_FUN_01566620
    FUN_00537ce0_caller["FUN_00537ce0"]
    FUN_00537ce0_caller --> thunk_FUN_01566620
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537ee0` | `—` | `0x537ee0` |
| `FUN_00537570` | `—` | `0x537570` |
| `FUN_005b2ab0` | `—` | `0x5b2ab0` |
| `FUN_00537ae0` | `—` | `0x537ae0` |
| `FUN_00537550` | `—` | `0x537550` |
| `FUN_00537560` | `—` | `0x537560` |
| `FUN_0156c690` | `—` | `0x156c690` |
| `FUN_00537ce0` | `—` | `0x537ce0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c693` | FUN_0156c690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537ceb` | FUN_00537ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537eea` | FUN_00537ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537aeb` | FUN_00537ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537553` | FUN_00537550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537563` | FUN_00537560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537573` | FUN_00537570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2ab3` | FUN_005b2ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566620` | FUN_01566620 | thunk_FUN_01566620 | — | UNCONDITIONAL_JUMP | No | Yes |
