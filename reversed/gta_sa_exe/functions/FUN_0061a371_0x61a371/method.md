# Function: `FUN_0061a371`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a371` |
| **Signature** | `undefined FUN_0061a371(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x61a371\n0x61a371"]
    BB1["Block 1\n0x61a373\n0x61a37f"]
    BB2["Block 2\n0x61a385\n0x61a388"]
    BB3["Block 3\n0x61a381\n0x61a384"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a371 | 0x61a371 | 0 | 2 |
| 1 | 0x61a373 | 0x61a37f | 1 | 2 |
| 2 | 0x61a385 | 0x61a388 | 2 | 0 |
| 3 | 0x61a381 | 0x61a384 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a371["FUN_0061a371"]
    FUN_004011af_caller["FUN_004011af"]
    FUN_004011af_caller --> FUN_0061a371
    None_callee[""]
    FUN_0061a371 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004011af` | `—` | `0x4011af` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a377` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4011b4` | FUN_004011af | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x61a385` | FUN_0061a371 | FUN_0061a371 | — | CONDITIONAL_JUMP | No | Yes |
