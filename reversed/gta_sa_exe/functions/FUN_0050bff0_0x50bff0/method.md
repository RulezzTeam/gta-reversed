# Function: `FUN_0050bff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bff0` |
| **Signature** | `undefined FUN_0050bff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x50bff0\n0x50bffb"]
    BB1["Block 1\n0x50bffd\n0x50c001"]
    BB2["Block 2\n0x50c003\n0x50c007"]
    BB3["Block 3\n0x50c009\n0x50c00d"]
    BB4["Block 4\n0x50c00f\n0x50c013"]
    BB5["Block 5\n0x50c015\n0x50c019"]
    BB6["Block 6\n0x50c01b\n0x50c01f"]
    BB7["Block 7\n0x50c024\n0x50c026"]
    BB8["Block 8\n0x50c021\n0x50c023"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50bff0 | 0x50bffb | 0 | 2 |
| 1 | 0x50bffd | 0x50c001 | 1 | 2 |
| 2 | 0x50c003 | 0x50c007 | 1 | 2 |
| 3 | 0x50c009 | 0x50c00d | 1 | 2 |
| 4 | 0x50c00f | 0x50c013 | 1 | 2 |
| 5 | 0x50c015 | 0x50c019 | 1 | 2 |
| 6 | 0x50c01b | 0x50c01f | 1 | 2 |
| 7 | 0x50c024 | 0x50c026 | 7 | 0 |
| 8 | 0x50c021 | 0x50c023 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050bff0["FUN_0050bff0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0050bff0
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_0050bff0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0050bff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_006859a0` | `—` | `0x6859a0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685ad5` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6868d2` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ef4` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f259` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68590a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c86` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
