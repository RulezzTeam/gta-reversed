# Function: `FUN_007898e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7898e8` |
| **Signature** | `undefined FUN_007898e8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7898e8\n0x7898ed"]
    BB1["Block 1\n0x7898ef\n0x7898fc"]
    BB2["Block 2\n0x7898fe\n0x789900"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7898e8 | 0x7898ed | 0 | 2 |
| 1 | 0x7898ef | 0x7898fc | 2 | 2 |
| 2 | 0x7898fe | 0x789900 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007898e8["FUN_007898e8"]
    FUN_0078c910_caller["FUN_0078c910"]
    FUN_0078c910_caller --> FUN_007898e8
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_007898e8
    FUN_00791bfb_caller["FUN_00791bfb"]
    FUN_00791bfb_caller --> FUN_007898e8
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_007898e8
    FUN_0078a54c_caller["FUN_0078a54c"]
    FUN_0078a54c_caller --> FUN_007898e8
    FUN_0079142a_caller["FUN_0079142a"]
    FUN_0079142a_caller --> FUN_007898e8
    FUN_0078c614_caller["FUN_0078c614"]
    FUN_0078c614_caller --> FUN_007898e8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078c910` | `—` | `0x78c910` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_00791bfb` | `—` | `0x791bfb` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0078a54c` | `—` | `0x78a54c` |
| `FUN_0079142a` | `—` | `0x79142a` |
| `FUN_0078c614` | `—` | `0x78c614` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78a55b` | FUN_0078a54c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a7dd` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c75d` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c935` | FUN_0078c910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7909ac` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7914a6` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791d23` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
