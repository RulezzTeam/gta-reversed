# Function: `FUN_005403f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5403f0` |
| **Signature** | `undefined FUN_005403f0(void)` |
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
    BB0["Block 0\n0x5403f0\n0x5403f8"]
    BB1["Block 1\n0x5403fa\n0x540406"]
    BB2["Block 2\n0x540412\n0x540424"]
    BB3["Block 3\n0x54040d\n0x540411"]
    BB4["Block 4\n0x540425\n0x540428"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5403f0 | 0x5403f8 | 0 | 2 |
| 1 | 0x5403fa | 0x540406 | 1 | 3 |
| 2 | 0x540412 | 0x540424 | 1 | 0 |
| 3 | 0x54040d | 0x540411 | 1 | 0 |
| 4 | 0x540425 | 0x540428 | 2 | 0 |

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
    FUN_005403f0["FUN_005403f0"]
    FUN_0063a380_caller["FUN_0063a380"]
    FUN_0063a380_caller --> FUN_005403f0
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_005403f0
    FUN_00500710_caller["FUN_00500710"]
    FUN_00500710_caller --> FUN_005403f0
    FUN_00500f50_caller["FUN_00500f50"]
    FUN_00500f50_caller --> FUN_005403f0
    FUN_006cb4f9_caller["FUN_006cb4f9"]
    FUN_006cb4f9_caller --> FUN_005403f0
    FUN_0067eb90_caller["FUN_0067eb90"]
    FUN_0067eb90_caller --> FUN_005403f0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_005403f0
    FUN_00500ab0_caller["FUN_00500ab0"]
    FUN_00500ab0_caller --> FUN_005403f0
    FUN_006ad690_caller["FUN_006ad690"]
    FUN_006ad690_caller --> FUN_005403f0
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_005403f0
    FUN_004f5080_caller["FUN_004f5080"]
    FUN_004f5080_caller --> FUN_005403f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063a380` | `—` | `0x63a380` |
| `FUN_006b4800` | `—` | `0x6b4800` |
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

**Incoming:** 35 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a49e` | FUN_0063a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51ba` | FUN_004f5080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64478f` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6448b7` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500a00` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500a2f` | FUN_00500710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500bb3` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500be4` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500bf2` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5010e8` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501108` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666e81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ed45` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67edda` | FUN_0067eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad992` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adad7` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adb2b` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be6e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be748` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be7a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c484b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb2ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb6db` | FUN_006cb4f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce961` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0ac9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f87d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8827` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f885c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5011` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50e2` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8ddc` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d98f0` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9cf1` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5714f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f401` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
