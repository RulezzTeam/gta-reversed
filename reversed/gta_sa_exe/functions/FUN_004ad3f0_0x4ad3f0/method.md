# Function: `FUN_004ad3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad3f0` |
| **Signature** | `undefined FUN_004ad3f0(void)` |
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
    BB0["Block 0\n0x4ad3f0\n0x4ad414"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad3f0 | 0x4ad414 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000010, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad3f0["FUN_004ad3f0"]
    FUN_00653f90_caller["FUN_00653f90"]
    FUN_00653f90_caller --> FUN_004ad3f0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004ad3f0
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_004ad3f0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_004ad3f0
    FUN_006296d0_caller["FUN_006296d0"]
    FUN_006296d0_caller --> FUN_004ad3f0
    FUN_006333d0_caller["FUN_006333d0"]
    FUN_006333d0_caller --> FUN_004ad3f0
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_004ad3f0
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004ad3f0
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_004ad3f0
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_004ad3f0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004ad3f0
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004ad3f0
    FUN_006d82f0_caller["FUN_006d82f0"]
    FUN_006d82f0_caller --> FUN_004ad3f0
    FUN_00438ff0_caller["FUN_00438ff0"]
    FUN_00438ff0_caller --> FUN_004ad3f0
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_004ad3f0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004ad3f0
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_004ad3f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `FUN_006333d0` | `—` | `0x6333d0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_006d82f0` | `—` | `0x6d82f0` |
| `FUN_00438ff0` | `—` | `0x438ff0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba08a` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c00` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0ed7` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56806e` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568226` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a571` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439019` | FUN_00438ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2f74` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3039` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653fd8` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c8b9` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685fdd` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6341` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b652d` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9260` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a949f` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbe40` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d83b6` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604966` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604a56` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6297a5` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633431` | FUN_006333d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6568e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b415` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db2ce` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481387` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
