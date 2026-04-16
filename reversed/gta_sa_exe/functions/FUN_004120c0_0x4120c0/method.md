# Function: `FUN_004120c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4120c0` |
| **Signature** | `undefined FUN_004120c0(void)` |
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
    BB0["Block 0\n0x4120c0\n0x4120d4"]
    BB1["Block 1\n0x4120d6\n0x4120e3"]
    BB2["Block 2\n0x4120e5\n0x4120f3"]
    BB3["Block 3\n0x4120f5\n0x412103"]
    BB4["Block 4\n0x412105\n0x412113"]
    BB5["Block 5\n0x412115\n0x412123"]
    BB6["Block 6\n0x412128\n0x41212a"]
    BB7["Block 7\n0x412125\n0x412127"]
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
| 0 | 0x4120c0 | 0x4120d4 | 0 | 2 |
| 1 | 0x4120d6 | 0x4120e3 | 1 | 2 |
| 2 | 0x4120e5 | 0x4120f3 | 1 | 2 |
| 3 | 0x4120f5 | 0x412103 | 1 | 2 |
| 4 | 0x412105 | 0x412113 | 1 | 2 |
| 5 | 0x412115 | 0x412123 | 1 | 2 |
| 6 | 0x412128 | 0x41212a | 6 | 0 |
| 7 | 0x412125 | 0x412127 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004120c0["FUN_004120c0"]
    FUN_006b3f70_caller["FUN_006b3f70"]
    FUN_006b3f70_caller --> FUN_004120c0
    FUN_00565228_caller["FUN_00565228"]
    FUN_00565228_caller --> FUN_004120c0
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_004120c0
    FUN_005dcd80_caller["FUN_005dcd80"]
    FUN_005dcd80_caller --> FUN_004120c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3f70` | `—` | `0x6b3f70` |
| `FUN_00565228` | `—` | `0x565228` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_005dcd80` | `—` | `0x5dcd80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4186da` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4187b9` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b41aa` | FUN_006b3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dce90` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5652c3` | FUN_00565228 | — | UNCONDITIONAL_CALL | Yes | Yes |
