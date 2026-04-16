# Function: `FUN_01242b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242b50` |
| **Signature** | `undefined FUN_01242b50(void)` |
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
    BB0["Block 0\n0x1242b50\n0x1242b70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242b50 | 0x1242b70 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12434a0, 8) |
| call_arg | callee: (ram, 0x1243940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242b50["FUN_01242b50"]
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_01242b50
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01242b50
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> FUN_01242b50
    FUN_01241b50_caller["FUN_01241b50"]
    FUN_01241b50_caller --> FUN_01242b50
    FUN_01244720_caller["FUN_01244720"]
    FUN_01244720_caller --> FUN_01242b50
    FUN_012434c0_caller["FUN_012434c0"]
    FUN_012434c0_caller --> FUN_01242b50
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_01242b50
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_01242b50
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> FUN_01242b50
    FUN_00cc0a00_caller["FUN_00cc0a00"]
    FUN_00cc0a00_caller --> FUN_01242b50
    FUN_01241f80_caller["FUN_01241f80"]
    FUN_01241f80_caller --> FUN_01242b50
    FUN_01243b70_caller["FUN_01243b70"]
    FUN_01243b70_caller --> FUN_01242b50
    FUN_01243d00_caller["FUN_01243d00"]
    FUN_01243d00_caller --> FUN_01242b50
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_01242b50 -->|"call"| FUN_012434a0_callee
    FUN_01243940_callee["FUN_01243940"]
    FUN_01242b50 -->|"call"| FUN_01243940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_01241b50` | `—` | `0x1241b50` |
| `FUN_01244720` | `—` | `0x1244720` |
| `FUN_012434c0` | `—` | `0x12434c0` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_01241d50` | `—` | `0x1241d50` |
| `FUN_00cc0a00` | `—` | `0xcc0a00` |
| `FUN_01241f80` | `—` | `0x1241f80` |
| `FUN_01243b70` | `—` | `0x1243b70` |
| `FUN_01243d00` | `—` | `0x1243d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x1242b5a` | No | No |  |
| `FUN_01243940` | `—` | `0x1243940` | `0x1242b65` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0a10` | FUN_00cc0a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0a50` | FUN_00cc0a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0837` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e3f` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242c67` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12434df` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243d10` | FUN_01243d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243d50` | FUN_01243d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241b68` | FUN_01241b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241dd0` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241f9c` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241fe1` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12425e1` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243aac` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b8f` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244730` | FUN_01244720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244770` | FUN_01244720 | — | UNCONDITIONAL_CALL | Yes | Yes |
