# Function: `FUN_005ba8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba8c0` |
| **Signature** | `undefined FUN_005ba8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ba8c0\n0x5bb887"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba8c0 | 0x5bb887 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `uStack_10` | local | 104 |
| `uStack_14` | local | 104 |
| `uStack_18` | local | 104 |
| `uStack_4` | local | 154 |
| `uStack_8` | local | 154 |
| `uStack_c` | local | 154 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40f870, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40ef10, 8) |
| call_arg | callee: (ram, 0x40ef10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40f870, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba8c0["FUN_005ba8c0"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_005ba8c0
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01563af0_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01563af0_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01563af0_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01563af0_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01563af0_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01563af0_callee
    thunk_FUN_01561730_callee["thunk_FUN_01561730"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_01561730_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_005ba8c0 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_005ba8c0 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_005ba8c0 -->|"call"| FUN_0040fd10_callee
    thunk_FUN_0156d710_callee["thunk_FUN_0156d710"]
    FUN_005ba8c0 -->|"call"| thunk_FUN_0156d710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5ba8ec` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5ba930` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5ba958` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5ba99c` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5ba9c2` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5baa06` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5baa2c` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5baa70` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5baa96` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5baada` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bab00` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bab44` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bab5c` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bab8c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5babba` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5babe8` | No | No |  |
| `thunk_FUN_0156d710` | `—` | `0x40ef10` | `0x5bac16` | No | Yes | FUN_0156d710 |
| `thunk_FUN_0156d710` | `—` | `0x40ef10` | `0x5bac47` | No | Yes | FUN_0156d710 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bac6a` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bacae` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bacc6` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bacf6` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bad24` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bad52` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bad88` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5badbe` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5badf4` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bae2a` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bae5f` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bae94` | No | No |  |
| `thunk_FUN_0156d710` | `—` | `0x40ef10` | `0x5baec2` | No | Yes | FUN_0156d710 |
| `thunk_FUN_0156d710` | `—` | `0x40ef10` | `0x5baef3` | No | Yes | FUN_0156d710 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5baf16` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5baf5a` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5baf71` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bafa5` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bafd6` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb007` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb02b` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb06b` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bb082` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb0b6` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb0e7` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb118` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb149` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb169` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb1ad` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bb1c4` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb1f8` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb229` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb25a` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb28b` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb2ab` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb2ef` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bb306` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb33a` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb36b` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb39c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb3cd` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb3f1` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb435` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bb44c` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb480` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb4b1` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb4e2` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb513` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb537` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb57b` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bb592` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb5c2` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb5ef` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb60f` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb653` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bb66a` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb696` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb6c3` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb6e7` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb72b` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x5bb742` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb76e` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5bb79b` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x5bb7bf` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x5bb803` | No | Yes | FUN_01563af0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfa90` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
