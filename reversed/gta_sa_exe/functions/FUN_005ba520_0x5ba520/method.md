# Function: `FUN_005ba520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba520` |
| **Signature** | `undefined FUN_005ba520(void)` |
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
    BB0["Block 0\n0x5ba520\n0x5ba52a"]
    BB1["Block 1\n0x5ba688\n0x5ba68e"]
    BB2["Block 2\n0x5ba530\n0x5ba61c"]
    BB3["Block 3\n0x5ba620\n0x5ba67d"]
    BB4["Block 4\n0x5ba67f\n0x5ba687"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba520 | 0x5ba52a | 0 | 2 |
| 1 | 0x5ba688 | 0x5ba68e | 1 | 0 |
| 2 | 0x5ba530 | 0x5ba61c | 1 | 1 |
| 3 | 0x5ba620 | 0x5ba67d | 2 | 2 |
| 4 | 0x5ba67f | 0x5ba687 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |
| `uStack_10` | local | 19 |
| `uStack_14` | local | 11 |
| `uStack_18` | local | 11 |
| `uStack_1c` | local | 11 |
| `uStack_8` | local | 19 |
| `uStack_c` | local | 19 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x752110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x752110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x751a70, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x751910, 8) |
| call_arg | callee: (ram, 0x751910, 8) |
| call_arg | callee: (ram, 0x752110, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x751a70, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x751910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba520["FUN_005ba520"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_005ba520
    FUN_00752110_callee["FUN_00752110"]
    FUN_005ba520 -->|"call"| FUN_00752110_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_005ba520 -->|"call"| FUN_00751a90_callee
    FUN_00752110_callee["FUN_00752110"]
    FUN_005ba520 -->|"call"| FUN_00752110_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_005ba520 -->|"call"| FUN_00751a90_callee
    FUN_00751a70_callee["FUN_00751a70"]
    FUN_005ba520 -->|"call"| FUN_00751a70_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_005ba520 -->|"call"| FUN_007f0410_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_005ba520 -->|"call"| FUN_00804ef0_callee
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_005ba520 -->|"call"| FUN_007f1010_callee
    FUN_00751910_callee["FUN_00751910"]
    FUN_005ba520 -->|"call"| FUN_00751910_callee
    FUN_00751910_callee["FUN_00751910"]
    FUN_005ba520 -->|"call"| FUN_00751910_callee
    FUN_00752110_callee["FUN_00752110"]
    FUN_005ba520 -->|"call"| FUN_00752110_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_005ba520 -->|"call"| FUN_00751a90_callee
    FUN_00751a70_callee["FUN_00751a70"]
    FUN_005ba520 -->|"call"| FUN_00751a70_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_005ba520 -->|"call"| FUN_007f0410_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_005ba520 -->|"call"| FUN_00804ef0_callee
    FUN_00751910_callee["FUN_00751910"]
    FUN_005ba520 -->|"call"| FUN_00751910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00752110` | `—` | `0x752110` | `0x5ba534` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x5ba566` | No | No |  |
| `FUN_00752110` | `—` | `0x752110` | `0x5ba56d` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x5ba59e` | No | No |  |
| `FUN_00751a70` | `—` | `0x751a70` | `0x5ba5af` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x5ba5b4` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x5ba5c3` | No | No |  |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x5ba5ed` | No | No |  |
| `FUN_00751910` | `—` | `0x751910` | `0x5ba5fa` | No | No |  |
| `FUN_00751910` | `—` | `0x751910` | `0x5ba60a` | No | No |  |
| `FUN_00752110` | `—` | `0x752110` | `0x5ba622` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x5ba64d` | No | No |  |
| `FUN_00751a70` | `—` | `0x751a70` | `0x5ba65a` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x5ba65f` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x5ba668` | No | No |  |
| `FUN_00751910` | `—` | `0x751910` | `0x5ba671` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd760` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
