# Function: `FUN_004ad830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad830` |
| **Signature** | `undefined FUN_004ad830(void)` |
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
    BB0["Block 0\n0x4ad830\n0x4ad832"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad830 | 0x4ad832 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407825, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad830["FUN_004ad830"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_004ad830
    FUN_00653f90_caller["FUN_00653f90"]
    FUN_00653f90_caller --> FUN_004ad830
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004ad830
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_004ad830
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_004ad830
    FUN_006296d0_caller["FUN_006296d0"]
    FUN_006296d0_caller --> FUN_004ad830
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_004ad830
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_004ad830
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004ad830
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_004ad830
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_004ad830
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004ad830
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004ad830
    FUN_006d82f0_caller["FUN_006d82f0"]
    FUN_006d82f0_caller --> FUN_004ad830
    FUN_00438ff0_caller["FUN_00438ff0"]
    FUN_00438ff0_caller --> FUN_004ad830
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_004ad830
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004ad830
    FUN_00407825_callee["FUN_00407825"]
    FUN_004ad830 -->|"call"| FUN_00407825_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |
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

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407825` | `—` | `0x407825` | `0x4ad832` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba058` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5be9` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c39` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0f0d` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5680a3` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56825c` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a5ac` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43903c` | FUN_00438ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6081e5` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2f3f` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3008` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65400d` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c8ed` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686021` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6360` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6552` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9285` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a94c7` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbe63` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d83e3` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60499c` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604a8b` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6297ec` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6336e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65691a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b440` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db2f6` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4813b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
