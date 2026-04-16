# Function: `FUN_007ef520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef520` |
| **Signature** | `undefined FUN_007ef520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef520\n0x7ef533"]
    BB1["Block 1\n0x7ef539\n0x7ef541"]
    BB2["Block 2\n0x7ef545\n0x7ef545"]
    BB3["Block 3\n0x7ef547\n0x7ef54e"]
    BB4["Block 4\n0x7ef545\n0x7ef545"]
    BB5["Block 5\n0x7ef535\n0x7ef538"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef520 | 0x7ef533 | 0 | 2 |
| 1 | 0x7ef539 | 0x7ef541 | 1 | 1 |
| 2 | 0x7ef545 | 0x7ef545 | 2 | 2 |
| 3 | 0x7ef547 | 0x7ef54e | 1 | 0 |
| 4 | 0x7ef545 | 0x7ef545 | 1 | 1 |
| 5 | 0x7ef535 | 0x7ef538 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ef520["FUN_007ef520"]
    FUN_00710cc0_caller["FUN_00710cc0"]
    FUN_00710cc0_caller --> FUN_007ef520
    FUN_00722150_caller["FUN_00722150"]
    FUN_00722150_caller --> FUN_007ef520
    FUN_004a1410_caller["FUN_004a1410"]
    FUN_004a1410_caller --> FUN_007ef520
    FUN_006f0712_caller["FUN_006f0712"]
    FUN_006f0712_caller --> FUN_007ef520
    FUN_00710d50_caller["FUN_00710d50"]
    FUN_00710d50_caller --> FUN_007ef520
    FUN_00724890_caller["FUN_00724890"]
    FUN_00724890_caller --> FUN_007ef520
    FUN_007086b0_caller["FUN_007086b0"]
    FUN_007086b0_caller --> FUN_007ef520
    FUN_006ed9a0_caller["FUN_006ed9a0"]
    FUN_006ed9a0_caller --> FUN_007ef520
    FUN_006fbaa0_caller["FUN_006fbaa0"]
    FUN_006fbaa0_caller --> FUN_007ef520
    FUN_00723c10_caller["FUN_00723c10"]
    FUN_00723c10_caller --> FUN_007ef520
    FUN_006e7680_caller["FUN_006e7680"]
    FUN_006e7680_caller --> FUN_007ef520
    FUN_00708300_caller["FUN_00708300"]
    FUN_00708300_caller --> FUN_007ef520
    FUN_0071ae30_caller["FUN_0071ae30"]
    FUN_0071ae30_caller --> FUN_007ef520
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_007ef520
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_007ef520
    FUN_00707800_caller["FUN_00707800"]
    FUN_00707800_caller --> FUN_007ef520
    FUN_0060ba80_caller["FUN_0060ba80"]
    FUN_0060ba80_caller --> FUN_007ef520
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00710cc0` | `—` | `0x710cc0` |
| `FUN_00722150` | `—` | `0x722150` |
| `FUN_004a1410` | `—` | `0x4a1410` |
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
| `FUN_00716380` | `—` | `0x716380` |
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
| `FUN_00716c90` | `—` | `0x716c90` |
| `FUN_00459f00` | `—` | `0x459f00` |
| `FUN_0071aed0` | `—` | `0x71aed0` |
| `FUN_006e7760` | `—` | `0x6e7760` |
| `FUN_007221c0` | `—` | `0x7221c0` |
| `FUN_0072af70` | `—` | `0x72af70` |
| `FUN_006ea260` | `—` | `0x6ea260` |
| `FUN_004a1605` | `—` | `0x4a1605` |
| `FUN_00556800` | `—` | `0x556800` |
| `FUN_0071ada0` | `—` | `0x71ada0` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_00721f70` | `—` | `0x721f70` |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7099d9` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a27` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556934` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea2f0` | FUN_006ea260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edd84` | FUN_006ed9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae4a` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b03a` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b089` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b6aa` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707836` | FUN_00707800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5569af` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72956e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a15d8` | FUN_004a1410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1636` | FUN_004a1605 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e13d0` | FUN_006e0e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f07e4` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f08fe` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726640` | FUN_00726090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c053` | FUN_0060ba80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c62b0` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7a90` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7b02` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef8b4` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f00a1` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e76c1` | FUN_006e7680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc110` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708474` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7084c2` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70865a` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71113d` | FUN_00710d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710d33` | FUN_00710cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72218f` | FUN_00722150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715b3e` | FUN_007154b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716aa2` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716af5` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717043` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71709d` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7172b5` | FUN_00717180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ae07` | FUN_0071ada0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aea8` | FUN_0071ae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71af48` | FUN_0071aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208d1` | FUN_00720640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726436` | FUN_00726090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723f4f` | FUN_00723c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722111` | FUN_00721f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724704` | FUN_007241c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724b02` | FUN_00724890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7221ff` | FUN_007221c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b5c5` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714634` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f5c` | FUN_00459f00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c078` | — | FUN_007ef520 | — | READ | Yes | Yes |
