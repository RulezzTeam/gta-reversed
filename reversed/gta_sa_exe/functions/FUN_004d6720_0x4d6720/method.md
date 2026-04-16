# Function: `FUN_004d6720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6720` |
| **Signature** | `undefined FUN_004d6720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6720\n0x4d6730"]
    BB1["Block 1\n0x4d6732\n0x4d6745"]
    BB2["Block 2\n0x4d674f\n0x4d6752"]
    BB3["Block 3\n0x4d6747\n0x4d674a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6720 | 0x4d6730 | 0 | 2 |
| 1 | 0x4d6732 | 0x4d6745 | 1 | 2 |
| 2 | 0x4d674f | 0x4d6752 | 2 | 0 |
| 3 | 0x4d6747 | 0x4d674a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x4d6510, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d66a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6720["FUN_004d6720"]
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_004d6720
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_004d6720
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_004d6720
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_004d6720
    FUN_004d3cc0_caller["FUN_004d3cc0"]
    FUN_004d3cc0_caller --> FUN_004d6720
    FUN_004ce220_caller["FUN_004ce220"]
    FUN_004ce220_caller --> FUN_004d6720
    FUN_00734820_callee["FUN_00734820"]
    FUN_004d6720 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004d6720 -->|"call"| FUN_007c7550_callee
    FUN_004d6510_callee["FUN_004d6510"]
    FUN_004d6720 -->|"call"| FUN_004d6510_callee
    FUN_004d66a0_callee["FUN_004d66a0"]
    FUN_004d6720 -->|"call"| FUN_004d66a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_005e4880` | `—` | `0x5e4880` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |
| `FUN_004c5140` | `—` | `0x4c5140` |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |
| `FUN_004ce220` | `—` | `0x4ce220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734820` | `—` | `0x734820` | `0x4d6726` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4d6736` | No | No |  |
| `FUN_004d6510` | `—` | `0x4d6510` | `0x4d674a` | No | No |  |
| `FUN_004d66a0` | `—` | `0x4d66a0` | `0x4d6752` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3d65` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4899` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c51bf` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce506` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce301` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ef2e` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1b37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
