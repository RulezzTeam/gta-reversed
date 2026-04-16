# Function: `FUN_004af890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af890` |
| **Signature** | `undefined FUN_004af890(void)` |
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
    BB0["Block 0\n0x4af890\n0x4af8c3"]
    BB1["Block 1\n0x4af8c5\n0x4af8c6"]
    BB2["Block 2\n0x4af8cb\n0x4af8e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af890 | 0x4af8c3 | 0 | 2 |
| 1 | 0x4af8c5 | 0x4af8c6 | 1 | 1 |
| 2 | 0x4af8cb | 0x4af8e0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004af890["FUN_004af890"]
    FUN_005ff3a0_caller["FUN_005ff3a0"]
    FUN_005ff3a0_caller --> FUN_004af890
    FUN_004b6300_caller["FUN_004b6300"]
    FUN_004b6300_caller --> FUN_004af890
    FUN_00420f30_caller["FUN_00420f30"]
    FUN_00420f30_caller --> FUN_004af890
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_004af890
    FUN_00670100_caller["FUN_00670100"]
    FUN_00670100_caller --> FUN_004af890
    FUN_005ff1b0_caller["FUN_005ff1b0"]
    FUN_005ff1b0_caller --> FUN_004af890
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004af890
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_004af890
    FUN_005ff2c0_caller["FUN_005ff2c0"]
    FUN_005ff2c0_caller --> FUN_004af890
    FUN_005ff030_caller["FUN_005ff030"]
    FUN_005ff030_caller --> FUN_004af890
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_004af890
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_004af890
    FUN_00439c70_caller["FUN_00439c70"]
    FUN_00439c70_caller --> FUN_004af890
    FUN_005ff0f0_caller["FUN_005ff0f0"]
    FUN_005ff0f0_caller --> FUN_004af890
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_004af890
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004af890 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ff3a0` | `—` | `0x5ff3a0` |
| `FUN_004b6300` | `—` | `0x4b6300` |
| `FUN_00420f30` | `—` | `0x420f30` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_00670100` | `—` | `0x670100` |
| `FUN_005ff1b0` | `—` | `0x5ff1b0` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_005ff2c0` | `—` | `0x5ff2c0` |
| `FUN_005ff030` | `—` | `0x5ff030` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_00439c70` | `—` | `0x439c70` |
| `FUN_005ff0f0` | `—` | `0x5ff0f0` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4af8c6` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x420f36` | FUN_00420f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff036` | FUN_005ff030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff0f6` | FUN_005ff0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff3a6` | FUN_005ff3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff1b6` | FUN_005ff1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff2c6` | FUN_005ff2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e85f7` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612c60` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6304` | FUN_004b6300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6702a1` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f09f` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604cde` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604ed7` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606e3b` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672874` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dee9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dfc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e46c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c72d` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439c45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439d53` | FUN_00439c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
