# Function: `FUN_004d3990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3990` |
| **Signature** | `undefined FUN_004d3990(void)` |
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
    BB0["Block 0\n0x4d3990\n0x4d399f"]
    BB1["Block 1\n0x4d39a5\n0x4d39ad"]
    BB2["Block 2\n0x4d39a1\n0x4d39a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3990 | 0x4d399f | 0 | 2 |
| 1 | 0x4d39a5 | 0x4d39ad | 1 | 0 |
| 2 | 0x4d39a1 | 0x4d39a4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3990["FUN_004d3990"]
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> FUN_004d3990
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_004d3990
    FUN_006825b0_caller["FUN_006825b0"]
    FUN_006825b0_caller --> FUN_004d3990
    FUN_005980fd_caller["FUN_005980fd"]
    FUN_005980fd_caller --> FUN_004d3990
    FUN_0065fb67_caller["FUN_0065fb67"]
    FUN_0065fb67_caller --> FUN_004d3990
    FUN_00631f80_caller["FUN_00631f80"]
    FUN_00631f80_caller --> FUN_004d3990
    FUN_00685750_caller["FUN_00685750"]
    FUN_00685750_caller --> FUN_004d3990
    FUN_00660ee0_caller["FUN_00660ee0"]
    FUN_00660ee0_caller --> FUN_004d3990
    FUN_00661720_caller["FUN_00661720"]
    FUN_00661720_caller --> FUN_004d3990
    FUN_0065ebb0_caller["FUN_0065ebb0"]
    FUN_0065ebb0_caller --> FUN_004d3990
    FUN_005980f0_caller["FUN_005980f0"]
    FUN_005980f0_caller --> FUN_004d3990
    FUN_005a8120_caller["FUN_005a8120"]
    FUN_005a8120_caller --> FUN_004d3990
    FUN_015624d0_caller["FUN_015624d0"]
    FUN_015624d0_caller --> FUN_004d3990
    FUN_004217c0_caller["FUN_004217c0"]
    FUN_004217c0_caller --> FUN_004d3990
    FUN_00631730_caller["FUN_00631730"]
    FUN_00631730_caller --> FUN_004d3990
    FUN_006823c0_caller["FUN_006823c0"]
    FUN_006823c0_caller --> FUN_004d3990
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_004d3990
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_004d3990 -->|"call"| thunk_FUN_004017fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595290` | `—` | `0x595290` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_006825b0` | `—` | `0x6825b0` |
| `FUN_005980fd` | `—` | `0x5980fd` |
| `FUN_0065fb67` | `—` | `0x65fb67` |
| `FUN_00631f80` | `—` | `0x631f80` |
| `FUN_00685750` | `—` | `0x685750` |
| `FUN_00660ee0` | `—` | `0x660ee0` |
| `FUN_00661720` | `—` | `0x661720` |
| `FUN_0065ebb0` | `—` | `0x65ebb0` |
| `FUN_005980f0` | `—` | `0x5980f0` |
| `FUN_005a8120` | `—` | `0x5a8120` |
| `FUN_015624d0` | `—` | `0x15624d0` |
| `FUN_004217c0` | `—` | `0x4217c0` |
| `FUN_00631730` | `—` | `0x631730` |
| `FUN_006823c0` | `—` | `0x6823c0` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_005950d0` | `—` | `0x5950d0` |
| `FUN_0061b580` | `—` | `0x61b580` |
| `FUN_0065df30` | `—` | `0x65df30` |
| `FUN_015623f0` | `—` | `0x15623f0` |
| `FUN_004c76d0` | `—` | `0x4c76d0` |
| `FUN_0064f860` | `—` | `0x64f860` |
| `FUN_00660d80` | `—` | `0x660d80` |
| `FUN_00660ab0` | `—` | `0x660ab0` |
| `FUN_004c5250` | `—` | `0x4c5250` |
| `FUN_00683a40` | `—` | `0x683a40` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_006314a0` | `—` | `0x6314a0` |
| `FUN_00474800` | `—` | `0x474800` |
| `FUN_0065ff60` | `—` | `0x65ff60` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_00660310` | `—` | `0x660310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x4d3995` | No | Yes | FUN_004017fa |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x660f17` | FUN_00660ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660357` | FUN_00660310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fbce` | FUN_0065fb67 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ffa7` | FUN_0065ff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683a9d` | FUN_00683a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ae7` | FUN_00660ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15624e4` | FUN_015624d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59517e` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5951a2` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5951c6` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f878` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f884` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a812f` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a813b` | FUN_005a8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47481c` | FUN_00474800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d63e` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685784` | FUN_00685750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421876` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562404` | FUN_015623f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b8fa` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb8b` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5950ea` | FUN_005950d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5950fd` | FUN_005950d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595110` | FUN_005950d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c525d` | FUN_004c5250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c76e0` | FUN_004c76d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631ffc` | FUN_00631f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632016` | FUN_00631f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b65a` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6314d7` | FUN_006314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631746` | FUN_00631730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65df67` | FUN_0065df30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ebf6` | FUN_0065ebb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6600d6` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66011d` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d9b` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ddf` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661757` | FUN_00661720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5980fd` | FUN_005980fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598121` | FUN_005980f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598145` | FUN_005980f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6823d7` | FUN_006823c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68241d` | FUN_006823c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6825c7` | FUN_006825b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68260d` | FUN_006825b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c364` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c3e8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66062c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660673` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6619e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661a3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662e42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662e8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663830` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663877` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664fea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665043` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682334` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682394` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
