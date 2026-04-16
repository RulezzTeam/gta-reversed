# Function: `FUN_0050ad90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ad90` |
| **Signature** | `undefined FUN_0050ad90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x50ad90\n0x50ada6"]
    BB1["Block 1\n0x50ada8\n0x50adae"]
    BB2["Block 2\n0x50adaf\n0x50adcc"]
    BB3["Block 3\n0x50adce\n0x50add4"]
    BB4["Block 4\n0x50add5\n0x50add7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ad90 | 0x50ada6 | 0 | 2 |
| 1 | 0x50ada8 | 0x50adae | 1 | 0 |
| 2 | 0x50adaf | 0x50adcc | 1 | 2 |
| 3 | 0x50adce | 0x50add4 | 1 | 0 |
| 4 | 0x50add5 | 0x50add7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ad90["FUN_0050ad90"]
    FUN_005b04d0_caller["FUN_005b04d0"]
    FUN_005b04d0_caller --> FUN_0050ad90
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_0050ad90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b04d0` | `—` | `0x5b04d0` |
| `FUN_005b1720` | `—` | `0x5b1720` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b04df` | FUN_005b04d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1919` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
