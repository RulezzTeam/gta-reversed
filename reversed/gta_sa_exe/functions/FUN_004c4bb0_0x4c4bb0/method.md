# Function: `FUN_004c4bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4bb0` |
| **Signature** | `undefined FUN_004c4bb0(void)` |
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
    BB0["Block 0\n0x4c4bb0\n0x4c4bbf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4bb0 | 0x4c4bbf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x731a30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4bb0["FUN_004c4bb0"]
    FUN_005e3990_caller["FUN_005e3990"]
    FUN_005e3990_caller --> FUN_004c4bb0
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_004c4bb0
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_004c4bb0
    FUN_00533fb0_caller["FUN_00533fb0"]
    FUN_00533fb0_caller --> FUN_004c4bb0
    FUN_0073a380_caller["FUN_0073a380"]
    FUN_0073a380_caller --> FUN_004c4bb0
    FUN_006d3300_caller["FUN_006d3300"]
    FUN_006d3300_caller --> FUN_004c4bb0
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_004c4bb0
    FUN_0061bdf0_caller["FUN_0061bdf0"]
    FUN_0061bdf0_caller --> FUN_004c4bb0
    FUN_0067e600_caller["FUN_0067e600"]
    FUN_0067e600_caller --> FUN_004c4bb0
    FUN_006d34d0_caller["FUN_006d34d0"]
    FUN_006d34d0_caller --> FUN_004c4bb0
    FUN_004c4530_caller["FUN_004c4530"]
    FUN_004c4530_caller --> FUN_004c4bb0
    FUN_0043d7a8_caller["FUN_0043d7a8"]
    FUN_0043d7a8_caller --> FUN_004c4bb0
    FUN_004c44d0_caller["FUN_004c44d0"]
    FUN_004c44d0_caller --> FUN_004c4bb0
    FUN_005df179_caller["FUN_005df179"]
    FUN_005df179_caller --> FUN_004c4bb0
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_004c4bb0
    FUN_007226d0_caller["FUN_007226d0"]
    FUN_007226d0_caller --> FUN_004c4bb0
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_004c4bb0 -->|"call"| FUN_00731a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e3990` | `—` | `0x5e3990` |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_0059f660` | `—` | `0x59f660` |
| `FUN_00533fb0` | `—` | `0x533fb0` |
| `FUN_0073a380` | `—` | `0x73a380` |
| `FUN_006d3300` | `—` | `0x6d3300` |
| `FUN_00534030` | `—` | `0x534030` |
| `FUN_0061bdf0` | `—` | `0x61bdf0` |
| `FUN_0067e600` | `—` | `0x67e600` |
| `FUN_006d34d0` | `—` | `0x6d34d0` |
| `FUN_004c4530` | `—` | `0x4c4530` |
| `FUN_0043d7a8` | `—` | `0x43d7a8` |
| `FUN_004c44d0` | `—` | `0x4c44d0` |
| `FUN_005df179` | `—` | `0x5df179` |
| `FUN_004c5140` | `—` | `0x4c5140` |
| `FUN_007226d0` | `—` | `0x7226d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a30` | `—` | `0x731a30` | `0x4c4bb9` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5340ac` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f754` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df188` | FUN_005df179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3a08` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a39f` | FUN_0073a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a3c0` | FUN_0073a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408cd7` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408d51` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533fc6` | FUN_00533fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4562` | FUN_004c4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c51f3` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be32` | FUN_0061bdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be4e` | FUN_0061bdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e63c` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3362` | FUN_006d3300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3408` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d34fa` | FUN_006d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7226e0` | FUN_007226d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4514` | FUN_004c44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d7dd` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d8a8` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
