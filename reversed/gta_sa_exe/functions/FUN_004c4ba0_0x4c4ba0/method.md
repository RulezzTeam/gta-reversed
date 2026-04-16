# Function: `FUN_004c4ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4ba0` |
| **Signature** | `undefined FUN_004c4ba0(void)` |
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
    BB0["Block 0\n0x4c4ba0\n0x4c4baf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4ba0 | 0x4c4baf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x731a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4ba0["FUN_004c4ba0"]
    FUN_0061b580_caller["FUN_0061b580"]
    FUN_0061b580_caller --> FUN_004c4ba0
    FUN_00722810_caller["FUN_00722810"]
    FUN_00722810_caller --> FUN_004c4ba0
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_004c4ba0
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_004c4ba0
    FUN_0059f330_caller["FUN_0059f330"]
    FUN_0059f330_caller --> FUN_004c4ba0
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> FUN_004c4ba0
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_004c4ba0
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_004c4ba0
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_004c4ba0
    FUN_0067b5c0_caller["FUN_0067b5c0"]
    FUN_0067b5c0_caller --> FUN_004c4ba0
    FUN_004c4530_caller["FUN_004c4530"]
    FUN_004c4530_caller --> FUN_004c4ba0
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_004c4ba0
    FUN_005e3a90_caller["FUN_005e3a90"]
    FUN_005e3a90_caller --> FUN_004c4ba0
    FUN_004c44d0_caller["FUN_004c44d0"]
    FUN_004c44d0_caller --> FUN_004c4ba0
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> FUN_004c4ba0
    FUN_0073b4a0_caller["FUN_0073b4a0"]
    FUN_0073b4a0_caller --> FUN_004c4ba0
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_004c4ba0
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_004c4ba0 -->|"call"| FUN_00731a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061b580` | `—` | `0x61b580` |
| `FUN_00722810` | `—` | `0x722810` |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_0059f330` | `—` | `0x59f330` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_006d3700` | `—` | `0x6d3700` |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_0067b5c0` | `—` | `0x67b5c0` |
| `FUN_004c4530` | `—` | `0x4c4530` |
| `FUN_00533ed0` | `—` | `0x533ed0` |
| `FUN_005e3a90` | `—` | `0x5e3a90` |
| `FUN_004c44d0` | `—` | `0x4c44d0` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_0073b4a0` | `—` | `0x73b4a0` |
| `FUN_004c5140` | `—` | `0x4c5140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a00` | `—` | `0x731a00` | `0x4c4ba9` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5f4c` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f8d` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f50` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fa6` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724ffc` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b52c` | FUN_0073b4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b53e` | FUN_0073b4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f342` | FUN_0059f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3893` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3726` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d358a` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4541` | FUN_004c4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5151` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e8e` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b5a1` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b5d0` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b5f7` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b626` | FUN_0061b580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44e5` | FUN_004c44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c499c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3ac2` | FUN_005e3a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b5f7` | FUN_0067b5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d550` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722846` | FUN_00722810 | — | UNCONDITIONAL_CALL | Yes | Yes |
