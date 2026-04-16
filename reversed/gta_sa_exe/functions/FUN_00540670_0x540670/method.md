# Function: `FUN_00540670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540670` |
| **Signature** | `undefined FUN_00540670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x540670\n0x540678"]
    BB1["Block 1\n0x54067a\n0x540688"]
    BB2["Block 2\n0x540698\n0x5406a0"]
    BB3["Block 3\n0x54068a\n0x54068d"]
    BB4["Block 4\n0x54068f\n0x540697"]
    BB5["Block 5\n0x5406a1\n0x5406a3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540670 | 0x540678 | 0 | 2 |
| 1 | 0x54067a | 0x540688 | 1 | 2 |
| 2 | 0x540698 | 0x5406a0 | 1 | 0 |
| 3 | 0x54068a | 0x54068d | 1 | 2 |
| 4 | 0x54068f | 0x540697 | 1 | 0 |
| 5 | 0x5406a1 | 0x5406a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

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
    FUN_00540670["FUN_00540670"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00540670
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_00540670
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00540670
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_00540670
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00540670
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00540670
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00540670
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_00540670
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_00540670
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_00540670
    FUN_0067eb90_caller["FUN_0067eb90"]
    FUN_0067eb90_caller --> FUN_00540670
    FUN_00458de0_caller["FUN_00458de0"]
    FUN_00458de0_caller --> FUN_00540670
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_00540670
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_00540670
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_0067eb90` | `—` | `0x67eb90` |
| `FUN_00458de0` | `—` | `0x458de0` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_006883d7` | `—` | `0x6883d7` |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x529c00` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b27c` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685aba` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685bac` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c03` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685cd4` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e1e` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686899` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ebe` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68630a` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68644f` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f551` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625cae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a04b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68870f` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b1c0` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ea6d` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67edf5` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ee3b` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6876e7` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6877c8` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688047` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e36b4` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a470` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458f07` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b32` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5702b6` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
