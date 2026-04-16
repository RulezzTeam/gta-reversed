# Function: `FUN_0043f4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f4b0` |
| **Signature** | `undefined FUN_0043f4b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x43f4b0\n0x43f543"]
    BB1["Block 1\n0x43f550\n0x43f55e"]
    BB2["Block 2\n0x43f560\n0x43f560"]
    BB3["Block 3\n0x43f564\n0x43f568"]
    BB4["Block 4\n0x43f56a\n0x43f5a4"]
    BB5["Block 5\n0x43f5a6\n0x43f5ac"]
    BB6["Block 6\n0x43f5b0\n0x43f5b2"]
    BB7["Block 7\n0x43f5b4\n0x43f5b6"]
    BB8["Block 8\n0x43f5b8\n0x43f5fb"]
    BB9["Block 9\n0x43f5fc\n0x43f621"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f4b0 | 0x43f543 | 0 | 2 |
| 1 | 0x43f550 | 0x43f55e | 2 | 2 |
| 2 | 0x43f560 | 0x43f560 | 1 | 1 |
| 3 | 0x43f564 | 0x43f568 | 2 | 2 |
| 4 | 0x43f56a | 0x43f5a4 | 1 | 2 |
| 5 | 0x43f5a6 | 0x43f5ac | 1 | 1 |
| 6 | 0x43f5b0 | 0x43f5b2 | 3 | 2 |
| 7 | 0x43f5b4 | 0x43f5b6 | 1 | 2 |
| 8 | 0x43f5b8 | 0x43f5fb | 1 | 0 |
| 9 | 0x43f5fc | 0x43f621 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `iVar3` | local | 2 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `param_3` | param | 1 |
| `piStack_28` | local | 4 |
| `piVar1` | local | 1 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5528c0, 8) |
| call_arg | callee: (ram, 0x552400, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x552400, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043f4b0["FUN_0043f4b0"]
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> FUN_0043f4b0
    FUN_005528c0_callee["FUN_005528c0"]
    FUN_0043f4b0 -->|"call"| FUN_005528c0_callee
    FUN_00552400_callee["FUN_00552400"]
    FUN_0043f4b0 -->|"call"| FUN_00552400_callee
    FUN_00552400_callee["FUN_00552400"]
    FUN_0043f4b0 -->|"call"| FUN_00552400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533bf0` | `—` | `0x533bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005528c0` | `—` | `0x5528c0` | `0x43f536` | No | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x43f5e3` | No | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x43f608` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 94 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533ccb` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471562` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4750ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475875` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
