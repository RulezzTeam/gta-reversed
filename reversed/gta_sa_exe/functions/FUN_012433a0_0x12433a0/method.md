# Function: `FUN_012433a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12433a0` |
| **Signature** | `undefined FUN_012433a0(void)` |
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
    BB0["Block 0\n0x12433a0\n0x12433c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12433a0 | 0x12433c7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243c40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012433a0["FUN_012433a0"]
    FUN_01241f80_caller["FUN_01241f80"]
    FUN_01241f80_caller --> FUN_012433a0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_012433a0
    FUN_01241b50_caller["FUN_01241b50"]
    FUN_01241b50_caller --> FUN_012433a0
    FUN_01244720_caller["FUN_01244720"]
    FUN_01244720_caller --> FUN_012433a0
    FUN_01243d00_caller["FUN_01243d00"]
    FUN_01243d00_caller --> FUN_012433a0
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> FUN_012433a0
    FUN_01243c40_callee["FUN_01243c40"]
    FUN_012433a0 -->|"call"| FUN_01243c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241f80` | `—` | `0x1241f80` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01241b50` | `—` | `0x1241b50` |
| `FUN_01244720` | `—` | `0x1244720` |
| `FUN_01243d00` | `—` | `0x1243d00` |
| `FUN_01241d50` | `—` | `0x1241d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243c40` | `—` | `0x1243c40` | `0x12433b4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243d76` | FUN_01243d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241b7d` | FUN_01241b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241de8` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241fb1` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242670` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244796` | FUN_01244720 | — | UNCONDITIONAL_CALL | Yes | Yes |
