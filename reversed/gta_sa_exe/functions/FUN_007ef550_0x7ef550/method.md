# Function: `FUN_007ef550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef550` |
| **Signature** | `undefined FUN_007ef550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef550\n0x7ef564"]
    BB1["Block 1\n0x7ef668\n0x7ef685"]
    BB2["Block 2\n0x7ef56a\n0x7ef597"]
    BB3["Block 3\n0x7ef62a\n0x7ef648"]
    BB4["Block 4\n0x7ef5c6\n0x7ef5d8"]
    BB5["Block 5\n0x7ef5da\n0x7ef5ec"]
    BB6["Block 6\n0x7ef59e\n0x7ef5c1"]
    BB7["Block 7\n0x7ef616\n0x7ef628"]
    BB8["Block 8\n0x7ef5ee\n0x7ef608"]
    BB9["Block 9\n0x7ef60a\n0x7ef60e"]
    BB10["Block 10\n0x7ef60f\n0x7ef614"]
    BB11["Block 11\n0x7ef64b\n0x7ef65d"]
    BB12["Block 12\n0x7ef65f\n0x7ef667"]
    BB13["Block 13\n0x7ef688\n0x7ef68d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef550 | 0x7ef564 | 0 | 2 |
| 1 | 0x7ef668 | 0x7ef685 | 1 | 1 |
| 2 | 0x7ef56a | 0x7ef597 | 1 | 6 |
| 3 | 0x7ef62a | 0x7ef648 | 1 | 1 |
| 4 | 0x7ef5c6 | 0x7ef5d8 | 1 | 1 |
| 5 | 0x7ef5da | 0x7ef5ec | 1 | 1 |
| 6 | 0x7ef59e | 0x7ef5c1 | 1 | 1 |
| 7 | 0x7ef616 | 0x7ef628 | 1 | 1 |
| 8 | 0x7ef5ee | 0x7ef608 | 1 | 2 |
| 9 | 0x7ef60a | 0x7ef60e | 1 | 1 |
| 10 | 0x7ef60f | 0x7ef614 | 2 | 1 |
| 11 | 0x7ef64b | 0x7ef65d | 6 | 2 |
| 12 | 0x7ef65f | 0x7ef667 | 1 | 0 |
| 13 | 0x7ef688 | 0x7ef68d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 7 |
| `uStack_8` | local | 9 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x805710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ef550["FUN_007ef550"]
    FUN_00710cc0_caller["FUN_00710cc0"]
    FUN_00710cc0_caller --> FUN_007ef550
    FUN_00722150_caller["FUN_00722150"]
    FUN_00722150_caller --> FUN_007ef550
    FUN_006f0712_caller["FUN_006f0712"]
    FUN_006f0712_caller --> FUN_007ef550
    FUN_00710d50_caller["FUN_00710d50"]
    FUN_00710d50_caller --> FUN_007ef550
    FUN_00724890_caller["FUN_00724890"]
    FUN_00724890_caller --> FUN_007ef550
    FUN_007086b0_caller["FUN_007086b0"]
    FUN_007086b0_caller --> FUN_007ef550
    FUN_006ed9a0_caller["FUN_006ed9a0"]
    FUN_006ed9a0_caller --> FUN_007ef550
    FUN_006fbaa0_caller["FUN_006fbaa0"]
    FUN_006fbaa0_caller --> FUN_007ef550
    FUN_00723c10_caller["FUN_00723c10"]
    FUN_00723c10_caller --> FUN_007ef550
    FUN_006e7680_caller["FUN_006e7680"]
    FUN_006e7680_caller --> FUN_007ef550
    FUN_00708300_caller["FUN_00708300"]
    FUN_00708300_caller --> FUN_007ef550
    FUN_0071ae30_caller["FUN_0071ae30"]
    FUN_0071ae30_caller --> FUN_007ef550
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_007ef550
    FUN_00707800_caller["FUN_00707800"]
    FUN_00707800_caller --> FUN_007ef550
    FUN_0060ba80_caller["FUN_0060ba80"]
    FUN_0060ba80_caller --> FUN_007ef550
    FUN_006ef673_caller["FUN_006ef673"]
    FUN_006ef673_caller --> FUN_007ef550
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_007ef550
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ef550 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ef550 -->|"call"| FUN_00808820_callee
    FUN_00805710_callee["FUN_00805710"]
    FUN_007ef550 -->|"call"| FUN_00805710_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ef550 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ef550 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00710cc0` | `—` | `0x710cc0` |
| `FUN_00722150` | `—` | `0x722150` |
| `FUN_006f0712` | `—` | `0x6f0712` |
| `FUN_00710d50` | `—` | `0x710d50` |
| `FUN_00724890` | `—` | `0x724890` |
| `FUN_007086b0` | `—` | `0x7086b0` |
| `FUN_006ed9a0` | `—` | `0x6ed9a0` |
| `FUN_006fbaa0` | `—` | `0x6fbaa0` |
| `FUN_00723c10` | `—` | `0x723c10` |
| `FUN_006e7680` | `—` | `0x6e7680` |
| `FUN_00708300` | `—` | `0x708300` |
| `FUN_0071ae30` | `—` | `0x71ae30` |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_00707800` | `—` | `0x707800` |
| `FUN_0060ba80` | `—` | `0x60ba80` |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_006e0e20` | `—` | `0x6e0e20` |
| `FUN_00717180` | `—` | `0x717180` |
| `FUN_00726090` | `—` | `0x726090` |
| `FUN_007154b0` | `—` | `0x7154b0` |
| `FUN_00720640` | `—` | `0x720640` |
| `FUN_007241c0` | `—` | `0x7241c0` |
| `FUN_00459f00` | `—` | `0x459f00` |
| `FUN_0071aed0` | `—` | `0x71aed0` |
| `FUN_007221c0` | `—` | `0x7221c0` |
| `FUN_0072af70` | `—` | `0x72af70` |
| `FUN_006ea260` | `—` | `0x6ea260` |
| `FUN_00556800` | `—` | `0x556800` |
| `FUN_0071ada0` | `—` | `0x71ada0` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_00721f70` | `—` | `0x721f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ef635` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ef643` | No | No |  |
| `FUN_00805710` | `—` | `0x805710` | `0x7ef652` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ef672` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ef680` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7099d1` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a1f` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55692c` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5569a4` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea2e8` | FUN_006ea260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edd7c` | FUN_006ed9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae42` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b032` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b081` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b6a2` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70782e` | FUN_00707800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729566` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e13c8` | FUN_006e0e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f07dc` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f08f6` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726638` | FUN_00726090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c04b` | FUN_0060ba80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c62a8` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef8ac` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0099` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e76b9` | FUN_006e7680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc108` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70846c` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7084ba` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708652` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711135` | FUN_00710d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710d2b` | FUN_00710cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714625` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722187` | FUN_00722150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715b36` | FUN_007154b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7172ad` | FUN_00717180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71adff` | FUN_0071ada0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aea0` | FUN_0071ae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71af40` | FUN_0071aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208c9` | FUN_00720640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72642e` | FUN_00726090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723f47` | FUN_00723c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722109` | FUN_00721f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7246fc` | FUN_007241c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724afa` | FUN_00724890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7221f7` | FUN_007221c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b5bd` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f54` | FUN_00459f00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c078` | — | FUN_007ef550 | — | READ | Yes | Yes |
