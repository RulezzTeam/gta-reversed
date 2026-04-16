# Function: `FUN_004ef570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef570` |
| **Signature** | `undefined FUN_004ef570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef570\n0x4ef57f"]
    BB1["Block 1\n0x4ef581\n0x4ef58e"]
    BB2["Block 2\n0x4ef590\n0x4ef596"]
    BB3["Block 3\n0x4ef598\n0x4ef59b"]
    BB4["Block 4\n0x4ef59d\n0x4ef5a2"]
    BB5["Block 5\n0x4ef5bc\n0x4ef5c4"]
    BB6["Block 6\n0x4ef5a4\n0x4ef5a4"]
    BB7["Block 7\n0x4ef5a6\n0x4ef5ac"]
    BB8["Block 8\n0x4ef5ae\n0x4ef5b9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef570 | 0x4ef57f | 0 | 1 |
| 1 | 0x4ef581 | 0x4ef58e | 2 | 2 |
| 2 | 0x4ef590 | 0x4ef596 | 1 | 2 |
| 3 | 0x4ef598 | 0x4ef59b | 1 | 2 |
| 4 | 0x4ef59d | 0x4ef5a2 | 1 | 2 |
| 5 | 0x4ef5bc | 0x4ef5c4 | 1 | 0 |
| 6 | 0x4ef5a4 | 0x4ef5a4 | 1 | 1 |
| 7 | 0x4ef5a6 | 0x4ef5ac | 4 | 2 |
| 8 | 0x4ef5ae | 0x4ef5b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef570["FUN_004ef570"]
    FUN_004f6427_caller["FUN_004f6427"]
    FUN_004f6427_caller --> FUN_004ef570
    FUN_004dd470_caller["FUN_004dd470"]
    FUN_004dd470_caller --> FUN_004ef570
    FUN_004ec900_caller["FUN_004ec900"]
    FUN_004ec900_caller --> FUN_004ef570
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004ef570
    FUN_004dc860_caller["FUN_004dc860"]
    FUN_004dc860_caller --> FUN_004ef570
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004ef570
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004ef570
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004ef570
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004ef570
    FUN_004ec6d0_caller["FUN_004ec6d0"]
    FUN_004ec6d0_caller --> FUN_004ef570
    FUN_004dc9f0_caller["FUN_004dc9f0"]
    FUN_004dc9f0_caller --> FUN_004ef570
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f6427` | `—` | `0x4f6427` |
| `FUN_004dd470` | `—` | `0x4dd470` |
| `FUN_004ec900` | `—` | `0x4ec900` |
| `FUN_00503910` | `—` | `0x503910` |
| `FUN_004dc860` | `—` | `0x4dc860` |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` |
| `FUN_004dc9f0` | `—` | `0x4dc9f0` |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dd478` | FUN_004dd470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de279` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de970` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dea0a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4deaac` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4deb73` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec933` | FUN_004ec900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec707` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6925` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6db5` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5039de` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503a88` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6ef1` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6f92` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f703f` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f70ec` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f718d` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7228` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f72e7` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f72fd` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f73c7` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f73dd` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecfa8` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee435` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc892` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc8e3` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc8fc` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc932` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc98d` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc9a2` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2d14` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2db1` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50539e` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505482` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505509` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcaa7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcabc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcb23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcb38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcb76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dca0f` | FUN_004dc9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
