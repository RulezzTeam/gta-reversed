# Function: `FUN_0145c1ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c1ec` |
| **Signature** | `undefined FUN_0145c1ec(void)` |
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
    BB0["Block 0\n0x145c1ec\n0x145c1fa"]
    BB1["Block 1\n0x145c200\n0x145c206"]
    BB2["Block 2\n0x145c1fc\n0x145c1fe"]
    BB3["Block 3\n0x145c208\n0x145c20b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c1ec | 0x145c1fa | 0 | 2 |
| 1 | 0x145c200 | 0x145c206 | 1 | 1 |
| 2 | 0x145c1fc | 0x145c1fe | 1 | 1 |
| 3 | 0x145c208 | 0x145c20b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c1ec["FUN_0145c1ec"]
    FUN_0145c4ec_caller["FUN_0145c4ec"]
    FUN_0145c4ec_caller --> FUN_0145c1ec
    FUN_0145c20c_caller["FUN_0145c20c"]
    FUN_0145c20c_caller --> FUN_0145c1ec
    FUN_0145c47c_caller["FUN_0145c47c"]
    FUN_0145c47c_caller --> FUN_0145c1ec
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c4ec` | `—` | `0x145c4ec` |
| `FUN_0145c20c` | `—` | `0x145c20c` |
| `FUN_0145c47c` | `—` | `0x145c47c` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c3a6` | FUN_0145c20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c488` | FUN_0145c47c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c4f8` | FUN_0145c4ec | — | UNCONDITIONAL_CALL | Yes | Yes |
