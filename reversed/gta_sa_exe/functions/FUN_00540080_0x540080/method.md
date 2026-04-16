# Function: `FUN_00540080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540080` |
| **Signature** | `undefined FUN_00540080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x540080\n0x540088"]
    BB1["Block 1\n0x54008a\n0x540096"]
    BB2["Block 2\n0x5400a2\n0x5400b2"]
    BB3["Block 3\n0x54009d\n0x5400a1"]
    BB4["Block 4\n0x5400b3\n0x5400b6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540080 | 0x540088 | 0 | 2 |
| 1 | 0x54008a | 0x540096 | 1 | 3 |
| 2 | 0x5400a2 | 0x5400b2 | 1 | 0 |
| 3 | 0x54009d | 0x5400a1 | 1 | 0 |
| 4 | 0x5400b3 | 0x5400b6 | 2 | 0 |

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
    FUN_00540080["FUN_00540080"]
    FUN_0063a380_caller["FUN_0063a380"]
    FUN_0063a380_caller --> FUN_00540080
    FUN_00500710_caller["FUN_00500710"]
    FUN_00500710_caller --> FUN_00540080
    FUN_00500f50_caller["FUN_00500f50"]
    FUN_00500f50_caller --> FUN_00540080
    FUN_006cb4f9_caller["FUN_006cb4f9"]
    FUN_006cb4f9_caller --> FUN_00540080
    FUN_0067eb90_caller["FUN_0067eb90"]
    FUN_0067eb90_caller --> FUN_00540080
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_00540080
    FUN_00500ab0_caller["FUN_00500ab0"]
    FUN_00500ab0_caller --> FUN_00540080
    FUN_006ad690_caller["FUN_006ad690"]
    FUN_006ad690_caller --> FUN_00540080
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_00540080
    FUN_004f5080_caller["FUN_004f5080"]
    FUN_004f5080_caller --> FUN_00540080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063a380` | `—` | `0x63a380` |
| `FUN_00500710` | `—` | `0x500710` |
| `FUN_00500f50` | `—` | `0x500f50` |
| `FUN_006cb4f9` | `—` | `0x6cb4f9` |
| `FUN_0067eb90` | `—` | `0x67eb90` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00500ab0` | `—` | `0x500ab0` |
| `FUN_006ad690` | `—` | `0x6ad690` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_004f5080` | `—` | `0x4f5080` |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a4b0` | FUN_0063a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51c9` | FUN_004f5080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6447d5` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6448fd` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500a0a` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500a41` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500bba` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500bce` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500beb` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5010f2` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5010ff` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666e90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ed33` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67edc8` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad9a5` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adb03` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adb52` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be6f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be774` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be7cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4855` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb302` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb61e` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb644` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb66f` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb6c5` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0a38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f87df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f880f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8842` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8de6` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d98fa` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9cfb` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f423` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
