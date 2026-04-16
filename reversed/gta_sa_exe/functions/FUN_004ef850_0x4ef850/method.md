# Function: `FUN_004ef850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef850` |
| **Signature** | `undefined FUN_004ef850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef850\n0x4ef869"]
    BB1["Block 1\n0x4ef86b\n0x4ef871"]
    BB2["Block 2\n0x4ef877\n0x4ef878"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef850 | 0x4ef869 | 0 | 2 |
| 1 | 0x4ef86b | 0x4ef871 | 1 | 1 |
| 2 | 0x4ef877 | 0x4ef878 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef850["FUN_004ef850"]
    FUN_004da2c0_caller["FUN_004da2c0"]
    FUN_004da2c0_caller --> FUN_004ef850
    FUN_004e3fba_caller["FUN_004e3fba"]
    FUN_004e3fba_caller --> FUN_004ef850
    FUN_004da320_caller["FUN_004da320"]
    FUN_004da320_caller --> FUN_004ef850
    FUN_004e4e80_caller["FUN_004e4e80"]
    FUN_004e4e80_caller --> FUN_004ef850
    FUN_004f99d0_caller["FUN_004f99d0"]
    FUN_004f99d0_caller --> FUN_004ef850
    FUN_004e6e00_caller["FUN_004e6e00"]
    FUN_004e6e00_caller --> FUN_004ef850
    FUN_005034e0_caller["FUN_005034e0"]
    FUN_005034e0_caller --> FUN_004ef850
    FUN_004e1120_caller["FUN_004e1120"]
    FUN_004e1120_caller --> FUN_004ef850
    FUN_004f2960_caller["FUN_004f2960"]
    FUN_004f2960_caller --> FUN_004ef850
    FUN_004fb8c0_caller["FUN_004fb8c0"]
    FUN_004fb8c0_caller --> FUN_004ef850
    FUN_004f2cb7_caller["FUN_004f2cb7"]
    FUN_004f2cb7_caller --> FUN_004ef850
    FUN_004e1180_caller["FUN_004e1180"]
    FUN_004e1180_caller --> FUN_004ef850
    FUN_004e6e90_caller["FUN_004e6e90"]
    FUN_004e6e90_caller --> FUN_004ef850
    FUN_004e6dc0_caller["FUN_004e6dc0"]
    FUN_004e6dc0_caller --> FUN_004ef850
    FUN_004f2b80_caller["FUN_004f2b80"]
    FUN_004f2b80_caller --> FUN_004ef850
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ef850 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004da2c0` | `—` | `0x4da2c0` |
| `FUN_004e3fba` | `—` | `0x4e3fba` |
| `FUN_004da320` | `—` | `0x4da320` |
| `FUN_004e4e80` | `—` | `0x4e4e80` |
| `FUN_004f99d0` | `—` | `0x4f99d0` |
| `FUN_004e6e00` | `—` | `0x4e6e00` |
| `FUN_005034e0` | `—` | `0x5034e0` |
| `FUN_004e1120` | `—` | `0x4e1120` |
| `FUN_004f2960` | `—` | `0x4f2960` |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` |
| `FUN_004f2cb7` | `—` | `0x4f2cb7` |
| `FUN_004e1180` | `—` | `0x4e1180` |
| `FUN_004e6e90` | `—` | `0x4e6e90` |
| `FUN_004e6dc0` | `—` | `0x4e6dc0` |
| `FUN_004f2b80` | `—` | `0x4f2b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ef86c` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2bbd` | FUN_004f2b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2bd2` | FUN_004f2b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2970` | FUN_004f2960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2985` | FUN_004f2960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e112d` | FUN_004e1120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1146` | FUN_004e1120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e115f` | FUN_004e1120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb9d7` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb9ec` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fba01` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2ce5` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2cf4` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da340` | FUN_004da320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6e4e` | FUN_004e6e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6eab` | FUN_004e6e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da2f6` | FUN_004da2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4023` | FUN_004e3fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4eb6` | FUN_004e4e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5034ed` | FUN_005034e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9a3e` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9b54` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9c48` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9da4` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9e79` | FUN_004f99d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e12f8` | FUN_004e1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcaee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcb6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcb82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd01d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eca49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecac9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecc65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecc9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504bd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504c4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504c71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504cec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504d22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504d5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504d8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4def06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5067ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6de3` | FUN_004e6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
