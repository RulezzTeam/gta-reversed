# Function: `FUN_0145eefc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145eefc` |
| **Signature** | `undefined FUN_0145eefc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145eefc\n0x145ef0c"]
    BB1["Block 1\n0x145ef17\n0x145ef2c"]
    BB2["Block 2\n0x145ef0e\n0x145ef15"]
    BB3["Block 3\n0x145ef2f\n0x145ef35"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145eefc | 0x145ef0c | 0 | 2 |
| 1 | 0x145ef17 | 0x145ef2c | 1 | 1 |
| 2 | 0x145ef0e | 0x145ef15 | 1 | 1 |
| 3 | 0x145ef2f | 0x145ef35 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145eefc["FUN_0145eefc"]
    FUN_0145e8ec_caller["FUN_0145e8ec"]
    FUN_0145e8ec_caller --> FUN_0145eefc
    None_callee[""]
    FUN_0145eefc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e8ec` | `—` | `0x145e8ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145ef29` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e931` | FUN_0145e8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
