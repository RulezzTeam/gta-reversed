# Function: `FUN_004998a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4998a0` |
| **Signature** | `undefined FUN_004998a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4998a0\n0x4998ca"]
    BB1["Block 1\n0x4998d0\n0x4998e7"]
    BB2["Block 2\n0x4998f9\n0x4998f9"]
    BB3["Block 3\n0x4998e9\n0x4998f7"]
    BB4["Block 4\n0x4998fb\n0x499945"]
    BB5["Block 5\n0x499947\n0x499955"]
    BB6["Block 6\n0x499959\n0x499a41"]
    BB7["Block 7\n0x499a66\n0x499a68"]
    BB8["Block 8\n0x499a6a\n0x499a7c"]
    BB9["Block 9\n0x499a43\n0x499a63"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4998a0 | 0x4998ca | 0 | 2 |
| 1 | 0x4998d0 | 0x4998e7 | 1 | 2 |
| 2 | 0x4998f9 | 0x4998f9 | 1 | 1 |
| 3 | 0x4998e9 | 0x4998f7 | 1 | 1 |
| 4 | 0x4998fb | 0x499945 | 2 | 2 |
| 5 | 0x499947 | 0x499955 | 1 | 1 |
| 6 | 0x499959 | 0x499a41 | 2 | 2 |
| 7 | 0x499a66 | 0x499a68 | 1 | 1 |
| 8 | 0x499a6a | 0x499a7c | 2 | 0 |
| 9 | 0x499a43 | 0x499a63 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_68` | local | 10 |
| `cVar1` | local | 1 |
| `fStack_30` | local | 7 |
| `fStack_40` | local | 6 |
| `fStack_44` | local | 6 |
| `fStack_4c` | local | 6 |
| `fStack_50` | local | 6 |
| `fStack_54` | local | 10 |
| `fStack_58` | local | 9 |
| `fStack_5c` | local | 9 |
| `fVar4` | local | 1 |
| `iStack_64` | local | 11 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `uStack_3c` | local | 6 |
| `uStack_4` | local | 14 |
| `uStack_48` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407c50, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x568b80, 8) |
| call_arg | callee: (ram, 0x6d2330, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004998a0["FUN_004998a0"]
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> FUN_004998a0
    FUN_00407c50_callee["FUN_00407c50"]
    FUN_004998a0 -->|"call"| FUN_00407c50_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_004998a0 -->|"call"| FUN_006e2d50_callee
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_004998a0 -->|"call"| FUN_006b0a90_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_004998a0 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_004998a0 --->|"indirect"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004998a0 -->|"call"| FUN_0059c910_callee
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_004998a0 -->|"call"| FUN_00568b80_callee
    FUN_006d2330_callee["FUN_006d2330"]
    FUN_004998a0 -->|"call"| FUN_006d2330_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_004998a0 -->|"call"| FUN_00563220_callee
    None_callee[""]
    FUN_004998a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00499a80` | `—` | `0x499a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407c50` | `—` | `0x407c50` | `0x4998bc` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x4998d5` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x4998f0` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x49993b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49994b` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x499998` | No | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x499a30` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x499a43` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x499a49` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x499a68` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499bc7` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499c03` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499e97` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499fff` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a567` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a6b8` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a7da` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a92b` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004998a0 | — | READ | Yes | Yes |
