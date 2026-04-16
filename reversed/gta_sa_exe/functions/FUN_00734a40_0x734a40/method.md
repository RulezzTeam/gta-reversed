# Function: `FUN_00734a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734a40` |
| **Signature** | `undefined FUN_00734a40(void)` |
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
    BB0["Block 0\n0x734a40\n0x734a64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734a40 | 0x734a64 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00734a40["FUN_00734a40"]
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_00734a40
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_00734a40
    FUN_005f02c0_caller["FUN_005f02c0"]
    FUN_005f02c0_caller --> FUN_00734a40
    FUN_00618370_caller["FUN_00618370"]
    FUN_00618370_caller --> FUN_00734a40
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_00734a40
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_00734a40
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_00734a40
    FUN_0073ec40_caller["FUN_0073ec40"]
    FUN_0073ec40_caller --> FUN_00734a40
    FUN_00532b4f_caller["FUN_00532b4f"]
    FUN_00532b4f_caller --> FUN_00734a40
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> FUN_00734a40
    FUN_005e4280_caller["FUN_005e4280"]
    FUN_005e4280_caller --> FUN_00734a40
    FUN_00627cc0_caller["FUN_00627cc0"]
    FUN_00627cc0_caller --> FUN_00734a40
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00734a40
    FUN_004aa400_caller["FUN_004aa400"]
    FUN_004aa400_caller --> FUN_00734a40
    FUN_004c7170_caller["FUN_004c7170"]
    FUN_004c7170_caller --> FUN_00734a40
    FUN_0059ecd0_caller["FUN_0059ecd0"]
    FUN_0059ecd0_caller --> FUN_00734a40
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_00734a40
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00734a40 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_005f02c0` | `—` | `0x5f02c0` |
| `FUN_00618370` | `—` | `0x618370` |
| `FUN_005fdc00` | `—` | `0x5fdc00` |
| `FUN_004d6510` | `—` | `0x4d6510` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |
| `FUN_0073ec40` | `—` | `0x73ec40` |
| `FUN_00532b4f` | `—` | `0x532b4f` |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_005e4280` | `—` | `0x5e4280` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_004aa400` | `—` | `0x4aa400` |
| `FUN_004c7170` | `—` | `0x4c7170` |
| `FUN_0059ecd0` | `—` | `0x59ecd0` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_004d6450` | `—` | `0x4d6450` |
| `FUN_00617ca0` | `—` | `0x617ca0` |
| `FUN_00512ef0` | `—` | `0x512ef0` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_00732f30` | `—` | `0x732f30` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0059ec40` | `—` | `0x59ec40` |
| `FUN_006184b0` | `—` | `0x6184b0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005e01c0` | `—` | `0x5e01c0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x734a58` | No | No |  |

## Reference Graph

**Incoming:** 48 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5f97` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6558` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7199` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6db5` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532b55` | FUN_00532b4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6fa4` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e42ad` | FUN_005e4280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6462` | FUN_004d6450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627ceb` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ebe2` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51306d` | FUN_00512ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fcc9` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e01ed` | FUN_005e01c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f538` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f627` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ec65` | FUN_0059ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ecf6` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8d5d` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df587` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6184bc` | FUN_006184b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6183b3` | FUN_00618370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617cba` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59eeea` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d134` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679d9c` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679f22` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e692a` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e71c4` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f02e4` | FUN_005f02c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe110` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73eca5` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f1e3` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e788e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f6c9` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fdab` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc3f` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdce4` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b084` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa40d` | FUN_004aa400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ac84` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ae11` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6941dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694280` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1304` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b13ae` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601ad5` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b803e` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732fe7` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
