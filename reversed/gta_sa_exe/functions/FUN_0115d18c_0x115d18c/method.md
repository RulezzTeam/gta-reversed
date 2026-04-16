# Function: `FUN_0115d18c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d18c` |
| **Signature** | `undefined FUN_0115d18c(void)` |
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
    BB0["Block 0\n0x115d18c\n0x115d1ae"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d18c | 0x115d1ae | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115d18c["FUN_0115d18c"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_0115d18c
    FUN_011d1f50_caller["FUN_011d1f50"]
    FUN_011d1f50_caller --> FUN_0115d18c
    FUN_011d1dc0_caller["FUN_011d1dc0"]
    FUN_011d1dc0_caller --> FUN_0115d18c
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> FUN_0115d18c
    FUN_01170e8c_caller["FUN_01170e8c"]
    FUN_01170e8c_caller --> FUN_0115d18c
    FUN_012a5280_caller["FUN_012a5280"]
    FUN_012a5280_caller --> FUN_0115d18c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_011d1f50` | `—` | `0x11d1f50` |
| `FUN_011d1dc0` | `—` | `0x11d1dc0` |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_01170e8c` | `—` | `0x1170e8c` |
| `FUN_012a5280` | `—` | `0x12a5280` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1016159` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133a4e` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133b4c` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a52a9` | FUN_012a5280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1170ec3` | FUN_01170e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1e38` | FUN_011d1dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1e45` | FUN_011d1dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1f8a` | FUN_011d1f50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14caf74` | — | FUN_0115d18c | — | READ | Yes | Yes |
