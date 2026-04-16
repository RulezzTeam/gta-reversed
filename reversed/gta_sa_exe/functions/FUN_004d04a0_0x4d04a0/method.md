# Function: `FUN_004d04a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d04a0` |
| **Signature** | `undefined FUN_004d04a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4d04a0\n0x4d04ac"]
    BB1["Block 1\n0x4d04b3\n0x4d04cf"]
    BB2["Block 2\n0x4d04d1\n0x4d04dd"]
    BB3["Block 3\n0x4d04df\n0x4d04ea"]
    BB4["Block 4\n0x4d054f\n0x4d0561"]
    BB5["Block 5\n0x4d04ec\n0x4d04f2"]
    BB6["Block 6\n0x4d04f4\n0x4d0503"]
    BB7["Block 7\n0x4d050f\n0x4d0515"]
    BB8["Block 8\n0x4d0505\n0x4d050d"]
    BB9["Block 9\n0x4d0518\n0x4d052f"]
    BB10["Block 10\n0x4d0531\n0x4d053b"]
    BB11["Block 11\n0x4d053d\n0x4d053f"]
    BB12["Block 12\n0x4d0543\n0x4d054e"]
    BB13["Block 13\n0x4d04ae\n0x4d04b2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d04a0 | 0x4d04ac | 0 | 2 |
| 1 | 0x4d04b3 | 0x4d04cf | 1 | 2 |
| 2 | 0x4d04d1 | 0x4d04dd | 2 | 2 |
| 3 | 0x4d04df | 0x4d04ea | 1 | 2 |
| 4 | 0x4d054f | 0x4d0561 | 1 | 0 |
| 5 | 0x4d04ec | 0x4d04f2 | 1 | 1 |
| 6 | 0x4d04f4 | 0x4d0503 | 2 | 2 |
| 7 | 0x4d050f | 0x4d0515 | 1 | 1 |
| 8 | 0x4d0505 | 0x4d050d | 1 | 1 |
| 9 | 0x4d0518 | 0x4d052f | 2 | 2 |
| 10 | 0x4d0531 | 0x4d053b | 2 | 2 |
| 11 | 0x4d053d | 0x4d053f | 1 | 1 |
| 12 | 0x4d0543 | 0x4d054e | 2 | 0 |
| 13 | 0x4d04ae | 0x4d04b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |
| `sVar3` | local | 4 |
| `uVar5` | local | 5 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d04a0["FUN_004d04a0"]
    FUN_004d06c0_caller["FUN_004d06c0"]
    FUN_004d06c0_caller --> FUN_004d04a0
    FUN_004d0190_callee["FUN_004d0190"]
    FUN_004d04a0 -->|"call"| FUN_004d0190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d06c0` | `—` | `0x4d06c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d0190` | `—` | `0x4d0190` | `0x4d0543` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d070b` | FUN_004d06c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
