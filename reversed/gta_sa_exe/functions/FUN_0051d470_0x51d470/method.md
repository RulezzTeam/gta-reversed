# Function: `FUN_0051d470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51d470` |
| **Signature** | `undefined FUN_0051d470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x51d470\n0x51d483"]
    BB1["Block 1\n0x51d485\n0x51d485"]
    BB2["Block 2\n0x51d488\n0x51d5bc"]
    BB3["Block 3\n0x51d5be\n0x51d5c3"]
    BB4["Block 4\n0x51d5c9\n0x51d5f5"]
    BB5["Block 5\n0x51d5fb\n0x51d60a"]
    BB6["Block 6\n0x51d610\n0x51d645"]
    BB7["Block 7\n0x51d693\n0x51d6ca"]
    BB8["Block 8\n0x51d647\n0x51d691"]
    BB9["Block 9\n0x51d6cf\n0x51d6cf"]
    BB10["Block 10\n0x51d6d9\n0x51d6e0"]
    BB11["Block 11\n0x51d6e2\n0x51d73c"]
    BB12["Block 12\n0x51d73e\n0x51d74f"]
    BB13["Block 13\n0x51d758\n0x51d75f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51d470 | 0x51d483 | 0 | 2 |
| 1 | 0x51d485 | 0x51d485 | 1 | 1 |
| 2 | 0x51d488 | 0x51d5bc | 2 | 2 |
| 3 | 0x51d5be | 0x51d5c3 | 1 | 1 |
| 4 | 0x51d5c9 | 0x51d5f5 | 2 | 2 |
| 5 | 0x51d5fb | 0x51d60a | 1 | 2 |
| 6 | 0x51d610 | 0x51d645 | 1 | 2 |
| 7 | 0x51d693 | 0x51d6ca | 1 | 1 |
| 8 | 0x51d647 | 0x51d691 | 1 | 1 |
| 9 | 0x51d6cf | 0x51d6cf | 2 | 1 |
| 10 | 0x51d6d9 | 0x51d6e0 | 3 | 2 |
| 11 | 0x51d6e2 | 0x51d73c | 1 | 2 |
| 12 | 0x51d73e | 0x51d74f | 1 | 1 |
| 13 | 0x51d758 | 0x51d75f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fStack_18` | local | 18 |
| `fStack_1c` | local | 18 |
| `fStack_20` | local | 18 |
| `fStack_24` | local | 18 |
| `in_ECX` | local | 1 |
| `param_1` | param | 19 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar4` | local | 1 |
| `pfVar6` | local | 1 |
| `uStack_10` | local | 18 |
| `uStack_14` | local | 18 |
| `uStack_28` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x509ce0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0051d470["FUN_0051d470"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0051d470
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051d470 -->|"call"| FUN_0059c910_callee
    FUN_00509ce0_callee["FUN_00509ce0"]
    FUN_0051d470 -->|"call"| FUN_00509ce0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051d470 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0051d470 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051d470 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0051d470 -->|"call"| FUN_0059c730_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_0051d470 -->|"call"| FUN_006eb690_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0051d470 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0051d470 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0051d470 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0051d470 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0051d470 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0051d470 -->|"call"| FUN_00821b40_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051d470 -->|"call"| FUN_0056e0d0_callee
    FUN_0051a5d0_callee["FUN_0051a5d0"]
    FUN_0051d470 -->|"call"| FUN_0051a5d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51d4e3` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x51d502` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51d55f` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51d571` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51d57d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51d593` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x51d5eb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51d655` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51d667` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51d679` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51d69b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51d6ab` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51d6bb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51d709` | No | No |  |
| `FUN_0051a5d0` | `—` | `0x51a5d0` | `0x51d735` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527ad9` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
