# Function: `FUN_005f3660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3660` |
| **Signature** | `undefined FUN_005f3660(void)` |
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
    BB0["Block 0\n0x5f3660\n0x5f3694"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3660 | 0x5f3694 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1670, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3660["FUN_005f3660"]
    FUN_00624b50_caller["FUN_00624b50"]
    FUN_00624b50_caller --> FUN_005f3660
    FUN_006544f0_caller["FUN_006544f0"]
    FUN_006544f0_caller --> FUN_005f3660
    FUN_00645910_caller["FUN_00645910"]
    FUN_00645910_caller --> FUN_005f3660
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_005f3660
    FUN_004b2ee0_caller["FUN_004b2ee0"]
    FUN_004b2ee0_caller --> FUN_005f3660
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3660 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1670_callee["FUN_005f1670"]
    FUN_005f3660 -->|"call"| FUN_005f1670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624b50` | `—` | `0x624b50` |
| `FUN_006544f0` | `—` | `0x6544f0` |
| `FUN_00645910` | `—` | `0x645910` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3673` | No | Yes | FUN_00403aa0 |
| `FUN_005f1670` | `—` | `0x5f1670` | `0x5f3688` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0cec` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2ff8` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624d0d` | FUN_00624b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64599e` | FUN_00645910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6578f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654546` | FUN_006544f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
