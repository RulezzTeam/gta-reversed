# Function: `FUN_007f18b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f18b0` |
| **Signature** | `undefined FUN_007f18b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f18b0\n0x7f18d9"]
    BB1["Block 1\n0x7f18ed\n0x7f18ef"]
    BB2["Block 2\n0x7f1905\n0x7f191e"]
    BB3["Block 3\n0x7f18f1\n0x7f18fc"]
    BB4["Block 4\n0x7f18fe\n0x7f18fe"]
    BB5["Block 5\n0x7f1900\n0x7f1904"]
    BB6["Block 6\n0x7f18fe\n0x7f18fe"]
    BB7["Block 7\n0x7f18db\n0x7f18e4"]
    BB8["Block 8\n0x7f18e6\n0x7f18e6"]
    BB9["Block 9\n0x7f18e8\n0x7f18ec"]
    BB10["Block 10\n0x7f18e6\n0x7f18e6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f18b0 | 0x7f18d9 | 0 | 2 |
| 1 | 0x7f18ed | 0x7f18ef | 1 | 2 |
| 2 | 0x7f1905 | 0x7f191e | 1 | 0 |
| 3 | 0x7f18f1 | 0x7f18fc | 1 | 1 |
| 4 | 0x7f18fe | 0x7f18fe | 2 | 2 |
| 5 | 0x7f1900 | 0x7f1904 | 1 | 0 |
| 6 | 0x7f18fe | 0x7f18fe | 1 | 1 |
| 7 | 0x7f18db | 0x7f18e4 | 1 | 1 |
| 8 | 0x7f18e6 | 0x7f18e6 | 2 | 2 |
| 9 | 0x7f18e8 | 0x7f18ec | 1 | 0 |
| 10 | 0x7f18e6 | 0x7f18e6 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `puVar5` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f18b0["FUN_007f18b0"]
    FUN_008097d0_caller["FUN_008097d0"]
    FUN_008097d0_caller --> FUN_007f18b0
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_007f18b0
    FUN_00809850_caller["FUN_00809850"]
    FUN_00809850_caller --> FUN_007f18b0
    FUN_00761a10_caller["FUN_00761a10"]
    FUN_00761a10_caller --> FUN_007f18b0
    FUN_00814270_caller["FUN_00814270"]
    FUN_00814270_caller --> FUN_007f18b0
    FUN_00764a70_caller["FUN_00764a70"]
    FUN_00764a70_caller --> FUN_007f18b0
    FUN_007649d0_caller["FUN_007649d0"]
    FUN_007649d0_caller --> FUN_007f18b0
    FUN_005914d0_caller["FUN_005914d0"]
    FUN_005914d0_caller --> FUN_007f18b0
    FUN_00616cd0_caller["FUN_00616cd0"]
    FUN_00616cd0_caller --> FUN_007f18b0
    FUN_004aa8c0_caller["FUN_004aa8c0"]
    FUN_004aa8c0_caller --> FUN_007f18b0
    FUN_00764b50_caller["FUN_00764b50"]
    FUN_00764b50_caller --> FUN_007f18b0
    FUN_00809550_caller["FUN_00809550"]
    FUN_00809550_caller --> FUN_007f18b0
    FUN_00809700_caller["FUN_00809700"]
    FUN_00809700_caller --> FUN_007f18b0
    FUN_007c51d0_caller["FUN_007c51d0"]
    FUN_007c51d0_caller --> FUN_007f18b0
    FUN_004a9500_caller["FUN_004a9500"]
    FUN_004a9500_caller --> FUN_007f18b0
    FUN_00764960_caller["FUN_00764960"]
    FUN_00764960_caller --> FUN_007f18b0
    FUN_004aaad0_caller["FUN_004aaad0"]
    FUN_004aaad0_caller --> FUN_007f18b0
    None_callee[""]
    FUN_007f18b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008097d0` | `—` | `0x8097d0` |
| `FUN_004aaf70` | `—` | `0x4aaf70` |
| `FUN_00809850` | `—` | `0x809850` |
| `FUN_00761a10` | `—` | `0x761a10` |
| `FUN_00814270` | `—` | `0x814270` |
| `FUN_00764a70` | `—` | `0x764a70` |
| `FUN_007649d0` | `—` | `0x7649d0` |
| `FUN_005914d0` | `—` | `0x5914d0` |
| `FUN_00616cd0` | `—` | `0x616cd0` |
| `FUN_004aa8c0` | `—` | `0x4aa8c0` |
| `FUN_00764b50` | `—` | `0x764b50` |
| `FUN_00809550` | `—` | `0x809550` |
| `FUN_00809700` | `—` | `0x809700` |
| `FUN_007c51d0` | `—` | `0x7c51d0` |
| `FUN_004a9500` | `—` | `0x4a9500` |
| `FUN_00764960` | `—` | `0x764960` |
| `FUN_004aaad0` | `—` | `0x4aaad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f190c` | Yes | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a955b` | FUN_004a9500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5337` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c553c` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c586f` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5a63` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5acc` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809818` | FUN_008097d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80987a` | FUN_00809850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591564` | FUN_005914d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59157a` | FUN_005914d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616e04` | FUN_00616cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761b04` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764aad` | FUN_00764a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764b0f` | FUN_00764a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764bec` | FUN_00764b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764c02` | FUN_00764b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764c23` | FUN_00764b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764989` | FUN_00764960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764a01` | FUN_007649d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764a14` | FUN_007649d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764a35` | FUN_007649d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8095f5` | FUN_00809550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80972b` | FUN_00809700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8143bd` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814412` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa8e6` | FUN_004aa8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3f6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3f94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4112` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a413a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a437d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a439d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aafc7` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aab0b` | FUN_004aaad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc979bc` | — | FUN_007f18b0 | — | READ | Yes | Yes |
