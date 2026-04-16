# Function: `FUN_00600600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600600` |
| **Signature** | `undefined FUN_00600600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x600600\n0x60060a"]
    BB1["Block 1\n0x600610\n0x600614"]
    BB2["Block 2\n0x60061a\n0x60061c"]
    BB3["Block 3\n0x600620\n0x600624"]
    BB4["Block 4\n0x600626\n0x60062a"]
    BB5["Block 5\n0x60062c\n0x60062e"]
    BB6["Block 6\n0x600630\n0x600634"]
    BB7["Block 7\n0x60069b\n0x6006a2"]
    BB8["Block 8\n0x6006a8\n0x6006ab"]
    BB9["Block 9\n0x600636\n0x60063a"]
    BB10["Block 10\n0x60063c\n0x60063f"]
    BB11["Block 11\n0x600641\n0x600691"]
    BB12["Block 12\n0x600695\n0x600698"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB6
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600600 | 0x60060a | 0 | 1 |
| 1 | 0x600610 | 0x600614 | 2 | 2 |
| 2 | 0x60061a | 0x60061c | 1 | 1 |
| 3 | 0x600620 | 0x600624 | 2 | 2 |
| 4 | 0x600626 | 0x60062a | 1 | 2 |
| 5 | 0x60062c | 0x60062e | 1 | 1 |
| 6 | 0x600630 | 0x600634 | 2 | 2 |
| 7 | 0x60069b | 0x6006a2 | 3 | 2 |
| 8 | 0x6006a8 | 0x6006ab | 1 | 0 |
| 9 | 0x600636 | 0x60063a | 1 | 2 |
| 10 | 0x60063c | 0x60063f | 1 | 2 |
| 11 | 0x600641 | 0x600691 | 1 | 1 |
| 12 | 0x600695 | 0x600698 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x10000075, 4) |
| global_write | addr: (unique, 0x10000079, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600600["FUN_00600600"]
    FUN_006044c0_caller["FUN_006044c0"]
    FUN_006044c0_caller --> FUN_00600600
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00600600 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00600600 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00600600 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00600600 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006044c0` | `—` | `0x6044c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60064e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60065a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x600666` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x600672` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6044ea` | FUN_006044c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
