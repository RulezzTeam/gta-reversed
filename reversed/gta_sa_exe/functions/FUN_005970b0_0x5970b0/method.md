# Function: `FUN_005970b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5970b0` |
| **Signature** | `undefined FUN_005970b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5970b0\n0x5970eb"]
    BB1["Block 1\n0x5970f0\n0x597116"]
    BB2["Block 2\n0x597118\n0x59711c"]
    BB3["Block 3\n0x597120\n0x597146"]
    BB4["Block 4\n0x597148\n0x59723b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5970b0 | 0x5970eb | 0 | 2 |
| 1 | 0x5970f0 | 0x597116 | 2 | 2 |
| 2 | 0x597118 | 0x59711c | 2 | 2 |
| 3 | 0x597120 | 0x597146 | 2 | 2 |
| 4 | 0x597148 | 0x59723b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 1 |
| `iVar6` | local | 6 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar11` | local | 3 |
| `puVar12` | local | 3 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar13` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x596930, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005970b0["FUN_005970b0"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_005970b0
    FUN_00591700_callee["FUN_00591700"]
    FUN_005970b0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005970b0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005970b0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005970b0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005970b0 -->|"call"| FUN_00591700_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_005970b0 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_005970b0 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_005970b0 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_005970b0 -->|"call"| FUN_00591d20_callee
    FUN_00591220_callee["FUN_00591220"]
    FUN_005970b0 -->|"call"| FUN_00591220_callee
    FUN_00596930_callee["FUN_00596930"]
    FUN_005970b0 -->|"call"| FUN_00596930_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_005970b0 -->|"call"| FUN_005911e0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005970b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005970b0 -->|"call"| FUN_00821b40_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_005970b0 -->|"call"| FUN_00592aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591700` | `—` | `0x591700` | `0x5970ce` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5970fc` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59710e` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59712d` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59713e` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x597152` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x597160` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59716e` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59717b` | No | No |  |
| `FUN_00591220` | `—` | `0x591220` | `0x597192` | No | No |  |
| `FUN_00596930` | `—` | `0x596930` | `0x59719f` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x5971b8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5971fa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597226` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x59722f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d38` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
