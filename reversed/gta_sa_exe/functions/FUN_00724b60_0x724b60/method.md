# Function: `FUN_00724b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724b60` |
| **Signature** | `undefined FUN_00724b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x724b60\n0x724b6b"]
    BB1["Block 1\n0x724b71\n0x724b78"]
    BB2["Block 2\n0x724b7f\n0x724b7f"]
    BB3["Block 3\n0x724b7a\n0x724b7d"]
    BB4["Block 4\n0x724b84\n0x724bc5"]
    BB5["Block 5\n0x724bcb\n0x724cc0"]
    BB6["Block 6\n0x724cc2\n0x724d20"]
    BB7["Block 7\n0x724d26\n0x724d29"]
    BB8["Block 8\n0x724d30\n0x724d32"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724b60 | 0x724b6b | 0 | 2 |
| 1 | 0x724b71 | 0x724b78 | 1 | 2 |
| 2 | 0x724b7f | 0x724b7f | 1 | 1 |
| 3 | 0x724b7a | 0x724b7d | 1 | 1 |
| 4 | 0x724b84 | 0x724bc5 | 2 | 2 |
| 5 | 0x724bcb | 0x724cc0 | 1 | 2 |
| 6 | 0x724cc2 | 0x724d20 | 1 | 1 |
| 7 | 0x724d26 | 0x724d29 | 2 | 1 |
| 8 | 0x724d30 | 0x724d32 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_20` | param | 1 |
| `param_21` | param | 1 |
| `param_22` | param | 1 |
| `param_23` | param | 1 |
| `param_24` | param | 1 |
| `param_25` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar4` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_18 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_20 | undefined4 |
| parameter | param_21 | undefined1 |
| parameter | param_14 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_22 | undefined1 |
| parameter | param_23 | undefined1 |
| parameter | param_24 | undefined1 |
| parameter | param_25 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_1 | float |
| parameter | param_10 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000216, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00724b60["FUN_00724b60"]
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_00724b60
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724b60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724b60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00724b60 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049dab0` | `—` | `0x49dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724ce3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724cff` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x724d1b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49e3d0` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e5c4` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
