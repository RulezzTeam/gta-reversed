# Function: `thunk_FUN_0156e100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ac10` |
| **Signature** | `undefined thunk_FUN_0156e100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e100` @ `0x156e100` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46ac10\n0x156e1ab"]
    BB1["Block 1\n0x156e1ad\n0x156e1ae"]
    BB2["Block 2\n0x156e1b3\n0x156e1c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ac10 | 0x156e1ab | 0 | 2 |
| 1 | 0x156e1ad | 0x156e1ae | 1 | 1 |
| 2 | 0x156e1b3 | 0x156e1c5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | byte |
| parameter | param_8 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000097, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e100["thunk_FUN_0156e100"]
    FUN_00628a76_caller["FUN_00628a76"]
    FUN_00628a76_caller --> thunk_FUN_0156e100
    FUN_0068d916_caller["FUN_0068d916"]
    FUN_0068d916_caller --> thunk_FUN_0156e100
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> thunk_FUN_0156e100
    FUN_00626ac0_caller["FUN_00626ac0"]
    FUN_00626ac0_caller --> thunk_FUN_0156e100
    FUN_0046ef50_caller["FUN_0046ef50"]
    FUN_0046ef50_caller --> thunk_FUN_0156e100
    FUN_005f99f0_caller["FUN_005f99f0"]
    FUN_005f99f0_caller --> thunk_FUN_0156e100
    FUN_006642c0_caller["FUN_006642c0"]
    FUN_006642c0_caller --> thunk_FUN_0156e100
    FUN_00695c20_caller["FUN_00695c20"]
    FUN_00695c20_caller --> thunk_FUN_0156e100
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_0156e100
    FUN_00629080_caller["FUN_00629080"]
    FUN_00629080_caller --> thunk_FUN_0156e100
    FUN_00695d30_caller["FUN_00695d30"]
    FUN_00695d30_caller --> thunk_FUN_0156e100
    FUN_00628da0_caller["FUN_00628da0"]
    FUN_00628da0_caller --> thunk_FUN_0156e100
    FUN_0068cf80_caller["FUN_0068cf80"]
    FUN_0068cf80_caller --> thunk_FUN_0156e100
    FUN_004c1910_caller["FUN_004c1910"]
    FUN_004c1910_caller --> thunk_FUN_0156e100
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    thunk_FUN_0156e100 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_0156e100 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00628a76` | `—` | `0x628a76` |
| `FUN_0068d916` | `—` | `0x68d916` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_0046ef50` | `—` | `0x46ef50` |
| `FUN_005f99f0` | `—` | `0x5f99f0` |
| `FUN_006642c0` | `—` | `0x6642c0` |
| `FUN_00695c20` | `—` | `0x695c20` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00629080` | `—` | `0x629080` |
| `FUN_00695d30` | `—` | `0x695d30` |
| `FUN_00628da0` | `—` | `0x628da0` |
| `FUN_0068cf80` | `—` | `0x68cf80` |
| `FUN_004c1910` | `—` | `0x4c1910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x156e11e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x156e1ae` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c1974` | FUN_004c1910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9a5f` | FUN_005f99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46efab` | FUN_0046ef50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628eb1` | FUN_00628da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628bd1` | FUN_00628a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629220` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664353` | FUN_006642c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695ce4` | FUN_00695c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695d90` | FUN_00695d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b6a8` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49822d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626d00` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627188` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627382` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c530` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c5d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cab7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664455` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d163` | FUN_0068cf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68da2b` | FUN_0068d916 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696010` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490adc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e100` | FUN_0156e100 | thunk_FUN_0156e100 | — | UNCONDITIONAL_JUMP | No | Yes |
