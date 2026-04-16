# Function: `FUN_005a1d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1d70` |
| **Signature** | `undefined FUN_005a1d70(void)` |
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
    BB0["Block 0\n0x5a1d70\n0x5a1daa"]
    BB1["Block 1\n0x5a1dba\n0x5a1dc1"]
    BB2["Block 2\n0x5a1dac\n0x5a1db8"]
    BB3["Block 3\n0x5a1dc6\n0x5a1dde"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1d70 | 0x5a1daa | 0 | 2 |
| 1 | 0x5a1dba | 0x5a1dc1 | 1 | 1 |
| 2 | 0x5a1dac | 0x5a1db8 | 1 | 1 |
| 3 | 0x5a1dc6 | 0x5a1dde | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542260, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x532ae0, 8) |
| call_arg | callee: (ram, 0x533700, 8) |
| call_arg | callee: (ram, 0x59f840, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1d70["FUN_005a1d70"]
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_005a1d70
    FUN_005d4a40_caller["FUN_005d4a40"]
    FUN_005d4a40_caller --> FUN_005a1d70
    FUN_00556070_caller["FUN_00556070"]
    FUN_00556070_caller --> FUN_005a1d70
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_005a1d70
    FUN_005e4390_caller["FUN_005e4390"]
    FUN_005e4390_caller --> FUN_005a1d70
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_005a1d70
    FUN_006eaba0_caller["FUN_006eaba0"]
    FUN_006eaba0_caller --> FUN_005a1d70
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_005a1d70
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_005a1d70
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_005a1d70
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_005a1d70
    FUN_004567e0_caller["FUN_004567e0"]
    FUN_004567e0_caller --> FUN_005a1d70
    FUN_00550080_caller["FUN_00550080"]
    FUN_00550080_caller --> FUN_005a1d70
    FUN_00542260_callee["FUN_00542260"]
    FUN_005a1d70 -->|"call"| FUN_00542260_callee
    FUN_00532ae0_callee["FUN_00532ae0"]
    FUN_005a1d70 -->|"call"| FUN_00532ae0_callee
    FUN_00533700_callee["FUN_00533700"]
    FUN_005a1d70 -->|"call"| FUN_00533700_callee
    FUN_0059f840_callee["FUN_0059f840"]
    FUN_005a1d70 -->|"call"| FUN_0059f840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_005d4a40` | `—` | `0x5d4a40` |
| `FUN_00556070` | `—` | `0x556070` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_005e4390` | `—` | `0x5e4390` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006eaba0` | `—` | `0x6eaba0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_004567e0` | `—` | `0x4567e0` |
| `FUN_00550080` | `—` | `0x550080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542260` | `—` | `0x542260` | `0x5a1d8d` | No | No |  |
| `FUN_00532ae0` | `—` | `0x532ae0` | `0x5a1db3` | No | No |  |
| `FUN_00533700` | `—` | `0x533700` | `0x5a1dc1` | No | No |  |
| `FUN_0059f840` | `—` | `0x59f840` | `0x5a1dc8` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d4aec` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4426` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456861` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550117` | FUN_00550080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59369b` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462139` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46291c` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615852` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ead01` | FUN_006eaba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9ae7` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5560fb` | FUN_00556070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3384` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e426e` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717e3f` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717ede` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
