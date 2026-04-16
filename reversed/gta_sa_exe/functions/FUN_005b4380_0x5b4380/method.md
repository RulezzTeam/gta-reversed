# Function: `FUN_005b4380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4380` |
| **Signature** | `undefined FUN_005b4380(void)` |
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
    BB0["Block 0\n0x5b4380\n0x5b43fd"]
    BB1["Block 1\n0x5b44ad\n0x5b4529"]
    BB2["Block 2\n0x5b4403\n0x5b44ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4380 | 0x5b43fd | 0 | 2 |
| 1 | 0x5b44ad | 0x5b4529 | 1 | 0 |
| 2 | 0x5b4403 | 0x5b44ac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar10` | local | 2 |
| `fVar11` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 7 |
| `pcVar8` | local | 5 |
| `puVar9` | local | 4 |
| `sVar1` | local | 3 |
| `uStack_1c` | local | 10 |
| `uStack_20` | local | 10 |
| `uStack_24` | local | 10 |
| `uStack_28` | local | 10 |
| `uStack_2c` | local | 4 |
| `uStack_30` | local | 12 |
| `uStack_34` | local | 12 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 10 |
| `uVar12` | local | 8 |
| `uVar13` | local | 10 |
| `uVar2` | local | 8 |
| `uVar3` | local | 8 |
| `uVar4` | local | 2 |
| `uVar5` | local | 1 |
| `uVar6` | local | 8 |
| `uVar7` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x44d2f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x44d2c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b4380["FUN_005b4380"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b4380
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b4380
    _sscanf_callee["_sscanf"]
    FUN_005b4380 -->|"call"| _sscanf_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_0044d2f0_callee["FUN_0044d2f0"]
    FUN_005b4380 -->|"call"| FUN_0044d2f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b4380 -->|"call"| FUN_00821b40_callee
    FUN_0044d2c0_callee["FUN_0044d2c0"]
    FUN_005b4380 -->|"call"| FUN_0044d2c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b43df` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4405` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4449` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4464` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b447c` | No | No |  |
| `FUN_0044d2f0` | `—` | `0x44d2f0` | `0x5b44a3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b44ad` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b44f1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b44fb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4505` | No | No |  |
| `FUN_0044d2c0` | `—` | `0x44d2c0` | `0x5b4520` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b869c` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b89d0` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
