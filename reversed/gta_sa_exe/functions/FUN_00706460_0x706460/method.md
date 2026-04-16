# Function: `FUN_00706460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706460` |
| **Signature** | `undefined FUN_00706460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x706460\n0x706475"]
    BB1["Block 1\n0x706480\n0x7064cc"]
    BB2["Block 2\n0x7064df\n0x7064f6"]
    BB3["Block 3\n0x7064f8\n0x706504"]
    BB4["Block 4\n0x706506\n0x706518"]
    BB5["Block 5\n0x7064ce\n0x7064dc"]
    BB6["Block 6\n0x706477\n0x70647d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706460 | 0x706475 | 0 | 2 |
| 1 | 0x706480 | 0x7064cc | 1 | 2 |
| 2 | 0x7064df | 0x7064f6 | 1 | 2 |
| 3 | 0x7064f8 | 0x706504 | 1 | 2 |
| 4 | 0x706506 | 0x706518 | 2 | 0 |
| 5 | 0x7064ce | 0x7064dc | 2 | 0 |
| 6 | 0x706477 | 0x70647d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 10 |
| `uStack_4` | local | 10 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 10 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x752110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x705b60, 8) |
| call_arg | callee: (ram, 0x705990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x705b60, 8) |
| call_arg | callee: (ram, 0x705520, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00706460["FUN_00706460"]
    FUN_007067c0_caller["FUN_007067c0"]
    FUN_007067c0_caller --> FUN_00706460
    FUN_00752110_callee["FUN_00752110"]
    FUN_00706460 -->|"call"| FUN_00752110_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00706460 -->|"call"| FUN_00751a90_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_00706460 -->|"call"| FUN_007f0410_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_00706460 -->|"call"| FUN_00804ef0_callee
    FUN_00705b60_callee["FUN_00705b60"]
    FUN_00706460 -->|"call"| FUN_00705b60_callee
    FUN_00705990_callee["FUN_00705990"]
    FUN_00706460 -->|"call"| FUN_00705990_callee
    FUN_00705b60_callee["FUN_00705b60"]
    FUN_00706460 -->|"call"| FUN_00705b60_callee
    FUN_00705520_callee["FUN_00705520"]
    FUN_00706460 -->|"call"| FUN_00705520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007067c0` | `—` | `0x7067c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00752110` | `—` | `0x752110` | `0x706468` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x7064a7` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x7064ac` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x7064b6` | No | No |  |
| `FUN_00705b60` | `—` | `0x705b60` | `0x7064c5` | No | No |  |
| `FUN_00705990` | `—` | `0x705990` | `0x7064d0` | No | No |  |
| `FUN_00705b60` | `—` | `0x705b60` | `0x7064fd` | No | No |  |
| `FUN_00705520` | `—` | `0x705520` | `0x70650c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706819` | FUN_007067c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
