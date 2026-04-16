# Function: `FUN_005df150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df150` |
| **Signature** | `undefined FUN_005df150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5df150\n0x5df158"]
    BB1["Block 1\n0x5df15a\n0x5df15b"]
    BB2["Block 2\n0x5df15d\n0x5df15e"]
    BB3["Block 3\n0x5df163\n0x5df165"]
    BB4["Block 4\n0x5df160\n0x5df162"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df150 | 0x5df158 | 0 | 2 |
| 1 | 0x5df15a | 0x5df15b | 1 | 2 |
| 2 | 0x5df15d | 0x5df15e | 1 | 2 |
| 3 | 0x5df163 | 0x5df165 | 2 | 0 |
| 4 | 0x5df160 | 0x5df162 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005df150["FUN_005df150"]
    FUN_00409d10_caller["FUN_00409d10"]
    FUN_00409d10_caller --> FUN_005df150
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409d10` | `—` | `0x409d10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409dd8` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
