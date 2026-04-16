# Function: `FUN_0061c3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c3d0` |
| **Signature** | `undefined FUN_0061c3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x61c3d0\n0x61c3de"]
    BB1["Block 1\n0x61c3e0\n0x61c3ee"]
    BB2["Block 2\n0x61c3f0\n0x61c3f5"]
    BB3["Block 3\n0x61c3f7\n0x61c405"]
    BB4["Block 4\n0x61c407\n0x61c40c"]
    BB5["Block 5\n0x61c40e\n0x61c413"]
    BB6["Block 6\n0x61c418\n0x61c41d"]
    BB7["Block 7\n0x61c415\n0x61c417"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c3d0 | 0x61c3de | 0 | 2 |
| 1 | 0x61c3e0 | 0x61c3ee | 1 | 2 |
| 2 | 0x61c3f0 | 0x61c3f5 | 1 | 2 |
| 3 | 0x61c3f7 | 0x61c405 | 1 | 2 |
| 4 | 0x61c407 | 0x61c40c | 1 | 2 |
| 5 | 0x61c40e | 0x61c413 | 1 | 2 |
| 6 | 0x61c418 | 0x61c41d | 6 | 0 |
| 7 | 0x61c415 | 0x61c417 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c3d0["FUN_0061c3d0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0061c3d0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061c3d0
    FUN_00624f30_caller["FUN_00624f30"]
    FUN_00624f30_caller --> FUN_0061c3d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00624f30` | `—` | `0x624f30` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685d95` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686812` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624ff7` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6251b1` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
