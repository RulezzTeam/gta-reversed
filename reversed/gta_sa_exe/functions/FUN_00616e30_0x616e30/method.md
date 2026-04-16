# Function: `FUN_00616e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616e30` |
| **Signature** | `undefined FUN_00616e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x616e30\n0x616e45"]
    BB1["Block 1\n0x616e6a\n0x616e79"]
    BB2["Block 2\n0x616e7f\n0x616ee1"]
    BB3["Block 3\n0x616f08\n0x616f17"]
    BB4["Block 4\n0x616f3e\n0x616f52"]
    BB5["Block 5\n0x616f58\n0x616fd8"]
    BB6["Block 6\n0x616fda\n0x61703e"]
    BB7["Block 7\n0x617040\n0x617044"]
    BB8["Block 8\n0x616f19\n0x616f3b"]
    BB9["Block 9\n0x616ee3\n0x616f05"]
    BB10["Block 10\n0x616e47\n0x616e67"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616e30 | 0x616e45 | 0 | 2 |
| 1 | 0x616e6a | 0x616e79 | 1 | 2 |
| 2 | 0x616e7f | 0x616ee1 | 1 | 2 |
| 3 | 0x616f08 | 0x616f17 | 1 | 2 |
| 4 | 0x616f3e | 0x616f52 | 1 | 2 |
| 5 | 0x616f58 | 0x616fd8 | 1 | 1 |
| 6 | 0x616fda | 0x61703e | 2 | 1 |
| 7 | 0x617040 | 0x617044 | 2 | 0 |
| 8 | 0x616f19 | 0x616f3b | 1 | 0 |
| 9 | 0x616ee3 | 0x616f05 | 1 | 0 |
| 10 | 0x616e47 | 0x616e67 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 2 |
| `fStack_20` | local | 2 |
| `fStack_24` | local | 2 |
| `fStack_28` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar2` | local | 4 |
| `fVar3` | local | 2 |
| `iStack_4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar1` | local | 4 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |
| `uStack_38` | local | 2 |
| `uStack_3c` | local | 2 |
| `uStack_40` | local | 2 |
| `uStack_44` | local | 2 |
| `uStack_48` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7ec220, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616e30["FUN_00616e30"]
    FUN_006184b0_caller["FUN_006184b0"]
    FUN_006184b0_caller --> FUN_00616e30
    FUN_007ec220_callee["FUN_007ec220"]
    FUN_00616e30 -->|"call"| FUN_007ec220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006184b0` | `—` | `0x6184b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ec220` | `—` | `0x7ec220` | `0x616eca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61850b` | FUN_006184b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
