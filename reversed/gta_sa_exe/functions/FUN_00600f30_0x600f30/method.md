# Function: `FUN_00600f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600f30` |
| **Signature** | `undefined FUN_00600f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x600f30\n0x600f3f"]
    BB1["Block 1\n0x600f63\n0x600f66"]
    BB2["Block 2\n0x600f41\n0x600f51"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600f30 | 0x600f3f | 0 | 2 |
| 1 | 0x600f63 | 0x600f66 | 1 | 0 |
| 2 | 0x600f41 | 0x600f51 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x406471, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00600f30["FUN_00600f30"]
    FUN_004b3fc0_caller["FUN_004b3fc0"]
    FUN_004b3fc0_caller --> FUN_00600f30
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00600f30
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_00600f30
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00600f30
    FUN_004b3a60_caller["FUN_004b3a60"]
    FUN_004b3a60_caller --> FUN_00600f30
    FUN_004ad610_caller["FUN_004ad610"]
    FUN_004ad610_caller --> FUN_00600f30
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00600f30
    FUN_0156cae0_caller["FUN_0156cae0"]
    FUN_0156cae0_caller --> FUN_00600f30
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00600f30
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00600f30
    FUN_00620910_caller["FUN_00620910"]
    FUN_00620910_caller --> FUN_00600f30
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_00600f30
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00600f30
    FUN_00621100_caller["FUN_00621100"]
    FUN_00621100_caller --> FUN_00600f30
    FUN_004b9470_caller["FUN_004b9470"]
    FUN_004b9470_caller --> FUN_00600f30
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_00600f30
    FUN_005e4c50_caller["FUN_005e4c50"]
    FUN_005e4c50_caller --> FUN_00600f30
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600f30 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600f30 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00600f30 --->|"indirect"| None_callee
    FUN_00406471_callee["FUN_00406471"]
    FUN_00600f30 -->|"call"| FUN_00406471_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00688810` | `—` | `0x688810` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_004b3a60` | `—` | `0x4b3a60` |
| `FUN_004ad610` | `—` | `0x4ad610` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_0156cae0` | `—` | `0x156cae0` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_00620910` | `—` | `0x620910` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00621100` | `—` | `0x621100` |
| `FUN_004b9470` | `—` | `0x4b9470` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_005e4c50` | `—` | `0x5e4c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x600f38` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x600f45` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x600f4e` | Yes | No |  |
| `FUN_00406471` | `—` | `0x406471` | `0x600f51` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52743b` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ad70` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521730` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521f31` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3b1e` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4099` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b94fd` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad67d` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad690` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad6a5` | FUN_004ad610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4eeb` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620934` | FUN_00620910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621115` | FUN_00621100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc04` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc29` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f4d` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68613a` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f72` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f9f` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687164` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156caf8` | FUN_0156cae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61de1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68884f` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68885e` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688893` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687543` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570528` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
