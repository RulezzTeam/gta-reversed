# Function: `FUN_00e3cc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cc80` |
| **Signature** | `undefined FUN_00e3cc80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3cc80\n0xe3cc9a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3cc80 | 0xe3cc9a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12443a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cc80["FUN_00e3cc80"]
    FUN_00e3c4e0_caller["FUN_00e3c4e0"]
    FUN_00e3c4e0_caller --> FUN_00e3cc80
    FUN_00e3bc00_caller["FUN_00e3bc00"]
    FUN_00e3bc00_caller --> FUN_00e3cc80
    FUN_00e3bd50_caller["FUN_00e3bd50"]
    FUN_00e3bd50_caller --> FUN_00e3cc80
    FUN_01243110_caller["FUN_01243110"]
    FUN_01243110_caller --> FUN_00e3cc80
    FUN_00e3bd70_caller["FUN_00e3bd70"]
    FUN_00e3bd70_caller --> FUN_00e3cc80
    FUN_00e3be40_caller["FUN_00e3be40"]
    FUN_00e3be40_caller --> FUN_00e3cc80
    FUN_00e3bf80_caller["FUN_00e3bf80"]
    FUN_00e3bf80_caller --> FUN_00e3cc80
    FUN_00e3bb70_caller["FUN_00e3bb70"]
    FUN_00e3bb70_caller --> FUN_00e3cc80
    FUN_01242df0_caller["FUN_01242df0"]
    FUN_01242df0_caller --> FUN_00e3cc80
    FUN_00e3bed0_caller["FUN_00e3bed0"]
    FUN_00e3bed0_caller --> FUN_00e3cc80
    FUN_00e3c380_caller["FUN_00e3c380"]
    FUN_00e3c380_caller --> FUN_00e3cc80
    FUN_00e3c4b0_caller["FUN_00e3c4b0"]
    FUN_00e3c4b0_caller --> FUN_00e3cc80
    FUN_00e3cbb0_caller["FUN_00e3cbb0"]
    FUN_00e3cbb0_caller --> FUN_00e3cc80
    FUN_00e3c410_caller["FUN_00e3c410"]
    FUN_00e3c410_caller --> FUN_00e3cc80
    FUN_00f47cf0_caller["FUN_00f47cf0"]
    FUN_00f47cf0_caller --> FUN_00e3cc80
    FUN_00e3bcb0_caller["FUN_00e3bcb0"]
    FUN_00e3bcb0_caller --> FUN_00e3cc80
    FUN_01243070_caller["FUN_01243070"]
    FUN_01243070_caller --> FUN_00e3cc80
    FUN_012443a0_callee["FUN_012443a0"]
    FUN_00e3cc80 -->|"call"| FUN_012443a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c4e0` | `—` | `0xe3c4e0` |
| `FUN_00e3bc00` | `—` | `0xe3bc00` |
| `FUN_00e3bd50` | `—` | `0xe3bd50` |
| `FUN_01243110` | `—` | `0x1243110` |
| `FUN_00e3bd70` | `—` | `0xe3bd70` |
| `FUN_00e3be40` | `—` | `0xe3be40` |
| `FUN_00e3bf80` | `—` | `0xe3bf80` |
| `FUN_00e3bb70` | `—` | `0xe3bb70` |
| `FUN_01242df0` | `—` | `0x1242df0` |
| `FUN_00e3bed0` | `—` | `0xe3bed0` |
| `FUN_00e3c380` | `—` | `0xe3c380` |
| `FUN_00e3c4b0` | `—` | `0xe3c4b0` |
| `FUN_00e3cbb0` | `—` | `0xe3cbb0` |
| `FUN_00e3c410` | `—` | `0xe3c410` |
| `FUN_00f47cf0` | `—` | `0xf47cf0` |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` |
| `FUN_01243070` | `—` | `0x1243070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012443a0` | `—` | `0x12443a0` | `0xe3cc92` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bbdc` | FUN_00e3bb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bc88` | FUN_00e3bc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bd09` | FUN_00e3bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bd5e` | FUN_00e3bd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bd93` | FUN_00e3bd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3beac` | FUN_00e3be40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bf58` | FUN_00e3bed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bfd9` | FUN_00e3bf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c3ec` | FUN_00e3c380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c469` | FUN_00e3c410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cc38` | FUN_00e3cbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c4c6` | FUN_00e3c4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c4f6` | FUN_00e3c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xf47d62` | FUN_00f47cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xf47df4` | FUN_00f47cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242e60` | FUN_01242df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12430c9` | FUN_01243070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124319c` | FUN_01243110 | — | UNCONDITIONAL_CALL | Yes | Yes |
