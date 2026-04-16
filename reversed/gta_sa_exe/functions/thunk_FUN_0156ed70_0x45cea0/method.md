# Function: `thunk_FUN_0156ed70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45cea0` |
| **Signature** | `undefined thunk_FUN_0156ed70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ed70` @ `0x156ed70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x45cea0\n0x156eda4"]
    BB1["Block 1\n0x156eda6\n0x156edb4"]
    BB2["Block 2\n0x156edba\n0x156edc3"]
    BB3["Block 3\n0x156edc5\n0x156edc7"]
    BB4["Block 4\n0x156edc9\n0x156edf0"]
    BB5["Block 5\n0x156edf3\n0x156ee02"]
    BB6["Block 6\n0x156ef4f\n0x156ef57"]
    BB7["Block 7\n0x156ee08\n0x156ee0d"]
    BB8["Block 8\n0x156ee75\n0x156ee77"]
    BB9["Block 9\n0x156ef5a\n0x156ef6c"]
    BB10["Block 10\n0x156ee7d\n0x156eecd"]
    BB11["Block 11\n0x156ee0f\n0x156ee3b"]
    BB12["Block 12\n0x156ee3d\n0x156ee47"]
    BB13["Block 13\n0x156ee49\n0x156ef4e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45cea0 | 0x156eda4 | 0 | 2 |
| 1 | 0x156eda6 | 0x156edb4 | 1 | 2 |
| 2 | 0x156edba | 0x156edc3 | 2 | 2 |
| 3 | 0x156edc5 | 0x156edc7 | 1 | 2 |
| 4 | 0x156edc9 | 0x156edf0 | 1 | 1 |
| 5 | 0x156edf3 | 0x156ee02 | 3 | 2 |
| 6 | 0x156ef4f | 0x156ef57 | 1 | 1 |
| 7 | 0x156ee08 | 0x156ee0d | 1 | 2 |
| 8 | 0x156ee75 | 0x156ee77 | 1 | 2 |
| 9 | 0x156ef5a | 0x156ef6c | 3 | 0 |
| 10 | 0x156ee7d | 0x156eecd | 1 | 0 |
| 11 | 0x156ee0f | 0x156ee3b | 1 | 2 |
| 12 | 0x156ee3d | 0x156ee47 | 1 | 1 |
| 13 | 0x156ee49 | 0x156ef4e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 21 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_AC` | local | 5 |
| `in_AF` | local | 5 |
| `in_ID` | local | 5 |
| `in_IF` | local | 5 |
| `in_NT` | local | 5 |
| `in_TF` | local | 5 |
| `in_VIF` | local | 5 |
| `in_VIP` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 16 |
| `uStack_1c` | local | 21 |
| `uStack_24` | local | 21 |
| `uStack_4` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x5e4730, 8) |
| call_arg | callee: (ram, 0x60d5b0, 8) |
| call_arg | callee: (ram, 0x45c7d0, 8) |
| call_arg | callee: (ram, 0x5a82c0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ed70["thunk_FUN_0156ed70"]
    FUN_0045d540_caller["FUN_0045d540"]
    FUN_0045d540_caller --> thunk_FUN_0156ed70
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> thunk_FUN_0156ed70
    None_callee[""]
    thunk_FUN_0156ed70 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156ed70 -->|"call"| None_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156ed70 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    thunk_FUN_0156ed70 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_005e4730_callee["FUN_005e4730"]
    thunk_FUN_0156ed70 -->|"call"| FUN_005e4730_callee
    FUN_0060d5b0_callee["FUN_0060d5b0"]
    thunk_FUN_0156ed70 -->|"call"| FUN_0060d5b0_callee
    FUN_0045c7d0_callee["FUN_0045c7d0"]
    thunk_FUN_0156ed70 -->|"call"| FUN_0045c7d0_callee
    FUN_005a82c0_callee["FUN_005a82c0"]
    thunk_FUN_0156ed70 -->|"call"| FUN_005a82c0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156ed70 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156ed70 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156ed70 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156ed70 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156ed70 -->|"call"| None_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    thunk_FUN_0156ed70 -->|"call"| FUN_0059ae70_callee
    FUN_005e47e0_callee["FUN_005e47e0"]
    thunk_FUN_0156ed70 -->|"call"| FUN_005e47e0_callee
    FUN_00563280_callee["FUN_00563280"]
    thunk_FUN_0156ed70 -->|"call"| FUN_00563280_callee
    FUN_00563220_callee["FUN_00563220"]
    thunk_FUN_0156ed70 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045d540` | `—` | `0x45d540` |
| `FUN_0045f59b` | `—` | `0x45f59b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156ede0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156ede0` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156ede4` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x156edeb` | No | Yes | FUN_0040ea15 |
| `FUN_005e4730` | `—` | `0x5e4730` | `0x156ee27` | No | No |  |
| `FUN_0060d5b0` | `—` | `0x60d5b0` | `0x156ee42` | No | No |  |
| `FUN_0045c7d0` | `—` | `0x45c7d0` | `0x156ee60` | No | No |  |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x156ee68` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156eea2` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156eea5` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156eea5` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156eec2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156eec2` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x156ef1f` | No | No |  |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x156ef28` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x156ef2e` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x156ef34` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156ef52` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 20 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45d5f7` | FUN_0045d540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fc60` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ed70` | FUN_0156ed70 | thunk_FUN_0156ed70 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
