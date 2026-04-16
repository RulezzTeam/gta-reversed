# Function: `FUN_01468dd9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468dd9` |
| **Signature** | `undefined FUN_01468dd9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x1468dd9\n0x1468de5"]
    BB1["Block 1\n0x1468df5\n0x1468df7"]
    BB2["Block 2\n0x1468de7\n0x1468df4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468dd9 | 0x1468de5 | 0 | 2 |
| 1 | 0x1468df5 | 0x1468df7 | 1 | 0 |
| 2 | 0x1468de7 | 0x1468df4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3ba, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01468dd9["FUN_01468dd9"]
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> FUN_01468dd9
    None_callee[""]
    FUN_01468dd9 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014599cc` | `—` | `0x14599cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3ba, 4)` | `—` | `(const, 0x3ba, 4)` | `0x1468ddd` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459de0` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
