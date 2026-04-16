# Function: `FUN_005a2eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a2eb0` |
| **Signature** | `undefined FUN_005a2eb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5a2eb0\n0x5a2ed7"]
    BB1["Block 1\n0x5a2edf\n0x5a2eee"]
    BB2["Block 2\n0x5a2ef0\n0x5a2ef0"]
    BB3["Block 3\n0x5a2ef8\n0x5a2f79"]
    BB4["Block 4\n0x5a2ed9\n0x5a2edc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a2eb0 | 0x5a2ed7 | 0 | 2 |
| 1 | 0x5a2edf | 0x5a2eee | 1 | 2 |
| 2 | 0x5a2ef0 | 0x5a2ef0 | 1 | 1 |
| 3 | 0x5a2ef8 | 0x5a2f79 | 2 | 0 |
| 4 | 0x5a2ed9 | 0x5a2edc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float |
| parameter | param_11 | undefined4 |
| parameter | param_12 | undefined1 |
| parameter | param_13 | byte |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55d220, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000083, 4) |
| global_write | addr: (unique, 0x10000087, 4) |
| global_write | addr: (unique, 0x1000008b, 4) |
| global_write | addr: (unique, 0x1000008f, 4) |
| global_write | addr: (unique, 0x10000093, 4) |
| global_write | addr: (unique, 0x10000097, 4) |
| global_write | addr: (unique, 0x1000009b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009f, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (unique, 0x100000af, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a2eb0["FUN_005a2eb0"]
    FUN_005a3140_caller["FUN_005a3140"]
    FUN_005a3140_caller --> FUN_005a2eb0
    FUN_0055d220_callee["FUN_0055d220"]
    FUN_005a2eb0 -->|"call"| FUN_0055d220_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005a2eb0 -->|"call"| FUN_004c5940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a3140` | `—` | `0x5a3140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055d220` | `—` | `0x55d220` | `0x5a2ebd` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5a2ecd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a322d` | FUN_005a3140 | — | UNCONDITIONAL_CALL | Yes | Yes |
