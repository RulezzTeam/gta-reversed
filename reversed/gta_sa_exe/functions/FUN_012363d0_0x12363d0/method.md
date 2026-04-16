# Function: `FUN_012363d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12363d0` |
| **Signature** | `undefined FUN_012363d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x12363d0\n0x12363d0"]
    BB1["Block 1\n0x1236540\n0x1236587"]
    BB2["Block 2\n0x1236589\n0x1236597"]
    BB3["Block 3\n0x123659b\n0x12365ec"]
    BB4["Block 4\n0x12365f0\n0x1236604"]
    BB5["Block 5\n0x1236606\n0x1236615"]
    BB6["Block 6\n0x1236617\n0x123661c"]
    BB7["Block 7\n0x123661f\n0x123661f"]
    BB8["Block 8\n0x123661d\n0x1236630"]
    BB9["Block 9\n0x1236632\n0x1236643"]
    BB10["Block 10\n0x12363d6\n0x123641d"]
    BB11["Block 11\n0x123641f\n0x123642d"]
    BB12["Block 12\n0x1236431\n0x123643f"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12363d0 | 0x12363d0 | 0 | 2 |
| 1 | 0x1236540 | 0x1236587 | 1 | 2 |
| 2 | 0x1236589 | 0x1236597 | 1 | 0 |
| 3 | 0x123659b | 0x12365ec | 1 | 1 |
| 4 | 0x12365f0 | 0x1236604 | 2 | 2 |
| 5 | 0x1236606 | 0x1236615 | 1 | 2 |
| 6 | 0x1236617 | 0x123661c | 1 | 2 |
| 7 | 0x123661f | 0x123661f | 1 | 0 |
| 8 | 0x123661d | 0x1236630 | 1 | 1 |
| 9 | 0x1236632 | 0x1236643 | 2 | 0 |
| 10 | 0x12363d6 | 0x123641d | 1 | 2 |
| 11 | 0x123641f | 0x123642d | 1 | 0 |
| 12 | 0x1236431 | 0x123643f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `extraout_CL` | local | 1 |
| `iVar3` | local | 1 |
| `in_SS` | local | 2 |
| `in_ZF` | local | 1 |
| `param_2` | param | 1 |
| `pbVar1` | local | 1 |
| `pcVar4` | local | 1 |
| `piVar6` | local | 3 |
| `sVar8` | local | 3 |
| `uStack_e` | local | 3 |
| `uStack_f` | local | 4 |
| `uVar2` | local | 1 |
| `uVar5` | local | 7 |
| `uVar9` | local | 5 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xe3c9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1773be52, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012363d0["FUN_012363d0"]
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> FUN_012363d0
    FUN_00e3c9d0_callee["FUN_00e3c9d0"]
    FUN_012363d0 -->|"call"| FUN_00e3c9d0_callee
    FUN_00e3c9d0_callee["FUN_00e3c9d0"]
    FUN_012363d0 -->|"call"| FUN_00e3c9d0_callee
    None_callee[""]
    FUN_012363d0 -->|"call"| None_callee
    None_callee[""]
    FUN_012363d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012363d0 -->|"call"| None_callee
    None_callee[""]
    FUN_012363d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241d50` | `—` | `0x1241d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` | `0x1236405` | No | No |  |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` | `0x123656f` | No | No |  |
| `0x1773be52` | `—` | `0x1773be52` | `0x12365b0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x123661d` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x123661f` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x123661f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241eb9` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1236540` | FUN_012363d0 | FUN_012363d0 | — | CONDITIONAL_JUMP | No | Yes |
