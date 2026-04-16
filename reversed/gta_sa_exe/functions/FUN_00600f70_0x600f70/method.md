# Function: `FUN_00600f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600f70` |
| **Signature** | `undefined FUN_00600f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x600f70\n0x600f7f"]
    BB1["Block 1\n0x600f81\n0x600f96"]
    BB2["Block 2\n0x600fa3\n0x600fa6"]
    BB3["Block 3\n0x600f98\n0x600fa2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600f70 | 0x600f7f | 0 | 2 |
| 1 | 0x600f81 | 0x600f96 | 1 | 2 |
| 2 | 0x600fa3 | 0x600fa6 | 2 | 0 |
| 3 | 0x600f98 | 0x600fa2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `piVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00600f70["FUN_00600f70"]
    FUN_004b3fc0_caller["FUN_004b3fc0"]
    FUN_004b3fc0_caller --> FUN_00600f70
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00600f70
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_00600f70
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_00600f70
    FUN_00601390_caller["FUN_00601390"]
    FUN_00601390_caller --> FUN_00600f70
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00600f70
    FUN_00540250_caller["FUN_00540250"]
    FUN_00540250_caller --> FUN_00600f70
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00600f70
    FUN_00692100_caller["FUN_00692100"]
    FUN_00692100_caller --> FUN_00600f70
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> FUN_00600f70
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00600f70
    FUN_0061e200_caller["FUN_0061e200"]
    FUN_0061e200_caller --> FUN_00600f70
    FUN_00694390_caller["FUN_00694390"]
    FUN_00694390_caller --> FUN_00600f70
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00600f70
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_00600f70
    FUN_005408b0_caller["FUN_005408b0"]
    FUN_005408b0_caller --> FUN_00600f70
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_00600f70
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600f70 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600f70 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00600f70 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600f70 -->|"call"| FUN_00681810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00688810` | `—` | `0x688810` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_00601390` | `—` | `0x601390` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00540250` | `—` | `0x540250` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_00692100` | `—` | `0x692100` |
| `FUN_0058e020` | `—` | `0x58e020` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_0061e200` | `—` | `0x61e200` |
| `FUN_00694390` | `—` | `0x694390` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_005408b0` | `—` | `0x5408b0` |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00540180` | `—` | `0x540180` |
| `FUN_0073db40` | `—` | `0x73db40` |
| `FUN_005e4c50` | `—` | `0x5e4c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x600f78` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x600f85` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x600f8e` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x600f9c` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523c17` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523c2a` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523c40` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523c52` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ad83` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521562` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521571` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5401af` | FUN_00540180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0409` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c041c` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b40ad` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dcf8` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fc49` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4edc` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2603` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2612` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2624` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60140d` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dbd3` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dbe2` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dbf8` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685b11` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685b20` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6860de` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686e89` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fb1` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68705b` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68706f` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870ce` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54027f` | FUN_00540250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694428` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694438` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686420` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e235` | FUN_0061e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866be` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ec04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ec17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f577` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6252a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62541e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cf4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f7f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f808` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668a68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668bd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888b4` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888c3` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6888d5` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c30` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68829b` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6882ae` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688317` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692305` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692315` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5408e0` | FUN_005408b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e14c` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e15b` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
