# Function: `FUN_00645cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645cb0` |
| **Signature** | `undefined FUN_00645cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x645cb0\n0x645cb8"]
    BB1["Block 1\n0x645cbe\n0x645cc6"]
    BB2["Block 2\n0x645ccc\n0x645cd4"]
    BB3["Block 3\n0x645cd6\n0x645cd9"]
    BB4["Block 4\n0x645cdb\n0x645cdb"]
    BB5["Block 5\n0x645cdd\n0x645cf6"]
    BB6["Block 6\n0x645cf8\n0x645d1e"]
    BB7["Block 7\n0x645d22\n0x645d56"]
    BB8["Block 8\n0x645d5c\n0x645d67"]
    BB9["Block 9\n0x645d6d\n0x645e2a"]
    BB10["Block 10\n0x645e30\n0x645e33"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645cb0 | 0x645cb8 | 0 | 2 |
| 1 | 0x645cbe | 0x645cc6 | 1 | 2 |
| 2 | 0x645ccc | 0x645cd4 | 1 | 2 |
| 3 | 0x645cd6 | 0x645cd9 | 1 | 2 |
| 4 | 0x645cdb | 0x645cdb | 2 | 1 |
| 5 | 0x645cdd | 0x645cf6 | 2 | 2 |
| 6 | 0x645cf8 | 0x645d1e | 1 | 1 |
| 7 | 0x645d22 | 0x645d56 | 2 | 2 |
| 8 | 0x645d5c | 0x645d67 | 1 | 2 |
| 9 | 0x645d6d | 0x645e2a | 1 | 0 |
| 10 | 0x645e30 | 0x645e33 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `fStack_10` | local | 9 |
| `fStack_14` | local | 10 |
| `fStack_18` | local | 10 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 5 |
| `fStack_c` | local | 4 |
| `fVar2` | local | 1 |
| `fVar5` | local | 2 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00645cb0["FUN_00645cb0"]
    FUN_0064d6d0_caller["FUN_0064d6d0"]
    FUN_0064d6d0_caller --> FUN_00645cb0
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_00645cb0 -->|"call"| FUN_0041ccb0_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_00645cb0 -->|"call"| FUN_0041ccb0_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_00645cb0 -->|"call"| FUN_0041ccb0_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_00645cb0 -->|"call"| FUN_0041ccb0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00645cb0 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00645cb0 -->|"call"| FUN_0053cb50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064d6d0` | `—` | `0x64d6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x645d2e` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x645d74` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x645d80` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x645dd2` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x645e04` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x645e12` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64d6f6` | FUN_0064d6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
