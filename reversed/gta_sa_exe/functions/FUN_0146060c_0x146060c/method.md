# Function: `FUN_0146060c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146060c` |
| **Signature** | `undefined FUN_0146060c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146060c\n0x1460616"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146060c | 0x1460616 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146060c["FUN_0146060c"]
    FUN_014604ec_caller["FUN_014604ec"]
    FUN_014604ec_caller --> FUN_0146060c
    FUN_01472a1c_caller["FUN_01472a1c"]
    FUN_01472a1c_caller --> FUN_0146060c
    FUN_0145b9dc_caller["FUN_0145b9dc"]
    FUN_0145b9dc_caller --> FUN_0146060c
    FUN_0145d17c_caller["FUN_0145d17c"]
    FUN_0145d17c_caller --> FUN_0146060c
    FUN_014606ec_caller["FUN_014606ec"]
    FUN_014606ec_caller --> FUN_0146060c
    FUN_014605cc_caller["FUN_014605cc"]
    FUN_014605cc_caller --> FUN_0146060c
    FUN_0145d21c_caller["FUN_0145d21c"]
    FUN_0145d21c_caller --> FUN_0146060c
    FUN_0145d42c_caller["FUN_0145d42c"]
    FUN_0145d42c_caller --> FUN_0146060c
    FUN_0145babc_caller["FUN_0145babc"]
    FUN_0145babc_caller --> FUN_0146060c
    FUN_0145bc5c_caller["FUN_0145bc5c"]
    FUN_0145bc5c_caller --> FUN_0146060c
    FUN_0146052c_caller["FUN_0146052c"]
    FUN_0146052c_caller --> FUN_0146060c
    FUN_014728cc_caller["FUN_014728cc"]
    FUN_014728cc_caller --> FUN_0146060c
    FUN_0145ba1c_caller["FUN_0145ba1c"]
    FUN_0145ba1c_caller --> FUN_0146060c
    FUN_014727ec_caller["FUN_014727ec"]
    FUN_014727ec_caller --> FUN_0146060c
    FUN_0145bb1c_caller["FUN_0145bb1c"]
    FUN_0145bb1c_caller --> FUN_0146060c
    FUN_0147282c_caller["FUN_0147282c"]
    FUN_0147282c_caller --> FUN_0146060c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014604ec` | `—` | `0x14604ec` |
| `FUN_01472a1c` | `—` | `0x1472a1c` |
| `FUN_0145b9dc` | `—` | `0x145b9dc` |
| `FUN_0145d17c` | `—` | `0x145d17c` |
| `FUN_014606ec` | `—` | `0x14606ec` |
| `FUN_014605cc` | `—` | `0x14605cc` |
| `FUN_0145d21c` | `—` | `0x145d21c` |
| `FUN_0145d42c` | `—` | `0x145d42c` |
| `FUN_0145babc` | `—` | `0x145babc` |
| `FUN_0145bc5c` | `—` | `0x145bc5c` |
| `FUN_0146052c` | `—` | `0x146052c` |
| `FUN_014728cc` | `—` | `0x14728cc` |
| `FUN_0145ba1c` | `—` | `0x145ba1c` |
| `FUN_014727ec` | `—` | `0x14727ec` |
| `FUN_0145bb1c` | `—` | `0x145bb1c` |
| `FUN_0147282c` | `—` | `0x147282c` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b9e8` | FUN_0145b9dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ba28` | FUN_0145ba1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bac8` | FUN_0145babc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bb28` | FUN_0145bb1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bc68` | FUN_0145bc5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d188` | FUN_0145d17c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d228` | FUN_0145d21c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d438` | FUN_0145d42c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14727f8` | FUN_014727ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472838` | FUN_0147282c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14728d8` | FUN_014728cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472a28` | FUN_01472a1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14604f8` | FUN_014604ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460538` | FUN_0146052c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14605d8` | FUN_014605cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14606f8` | FUN_014606ec | — | UNCONDITIONAL_CALL | Yes | Yes |
