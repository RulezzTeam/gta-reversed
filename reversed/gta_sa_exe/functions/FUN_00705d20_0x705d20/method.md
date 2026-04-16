# Function: `FUN_00705d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705d20` |
| **Signature** | `undefined FUN_00705d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x705d20\n0x705d2b"]
    BB1["Block 1\n0x705d31\n0x705d61"]
    BB2["Block 2\n0x705d6c\n0x705d77"]
    BB3["Block 3\n0x705d7d\n0x705dfb"]
    BB4["Block 4\n0x705e01\n0x705e0e"]
    BB5["Block 5\n0x705e10\n0x705e94"]
    BB6["Block 6\n0x705e9a\n0x705edc"]
    BB7["Block 7\n0x705edd\n0x705ee5"]
    BB8["Block 8\n0x705d63\n0x705d6b"]
    BB9["Block 9\n0x705d2d\n0x705d30"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705d20 | 0x705d2b | 0 | 2 |
| 1 | 0x705d31 | 0x705d61 | 1 | 2 |
| 2 | 0x705d6c | 0x705d77 | 1 | 2 |
| 3 | 0x705d7d | 0x705dfb | 1 | 2 |
| 4 | 0x705e01 | 0x705e0e | 1 | 1 |
| 5 | 0x705e10 | 0x705e94 | 2 | 2 |
| 6 | 0x705e9a | 0x705edc | 2 | 1 |
| 7 | 0x705edd | 0x705ee5 | 2 | 0 |
| 8 | 0x705d63 | 0x705d6b | 1 | 0 |
| 9 | 0x705d2d | 0x705d30 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 18 |
| `fStack_18` | local | 18 |
| `fStack_1c` | local | 18 |
| `fStack_2c` | local | 18 |
| `fStack_34` | local | 18 |
| `fVar5` | local | 1 |
| `iStack_48` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `uStack_14` | local | 18 |
| `uStack_28` | local | 19 |
| `uStack_30` | local | 18 |
| `uStack_38` | local | 18 |
| `uStack_c` | local | 18 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x734ec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705d20["FUN_00705d20"]
    FUN_007067c0_caller["FUN_007067c0"]
    FUN_007067c0_caller --> FUN_00705d20
    FUN_00706870_caller["FUN_00706870"]
    FUN_00706870_caller --> FUN_00705d20
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00705d20 -->|"call"| FUN_007ee190_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00705d20 -->|"call"| FUN_00821b40_callee
    FUN_00734ec0_callee["FUN_00734ec0"]
    FUN_00705d20 -->|"call"| FUN_00734ec0_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705d20 --->|"indirect"| None_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00705d20 -->|"call"| FUN_007ee180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007067c0` | `—` | `0x7067c0` |
| `FUN_00706870` | `—` | `0x706870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x705d6d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705d88` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705d94` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705da1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705dae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705dba` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705dc7` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x705e14` | No | No |  |
| `FUN_00734ec0` | `—` | `0x734ec0` | `0x705e79` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705ea4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705eb0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705ebd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705eca` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x705ed4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70683c` | FUN_007067c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706963` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
