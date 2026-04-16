# Function: `FUN_005b40c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b40c0` |
| **Signature** | `undefined FUN_005b40c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5b40c0\n0x5b412c"]
    BB1["Block 1\n0x5b4135\n0x5b4184"]
    BB2["Block 2\n0x5b418c\n0x5b418c"]
    BB3["Block 3\n0x5b4186\n0x5b418a"]
    BB4["Block 4\n0x5b4190\n0x5b41a0"]
    BB5["Block 5\n0x5b41a2\n0x5b41a2"]
    BB6["Block 6\n0x5b41a2\n0x5b41a2"]
    BB7["Block 7\n0x5b41a4\n0x5b41a6"]
    BB8["Block 8\n0x5b41a8\n0x5b41a8"]
    BB9["Block 9\n0x5b41ac\n0x5b41b4"]
    BB10["Block 10\n0x5b412e\n0x5b4134"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b40c0 | 0x5b412c | 0 | 2 |
| 1 | 0x5b4135 | 0x5b4184 | 1 | 2 |
| 2 | 0x5b418c | 0x5b418c | 1 | 1 |
| 3 | 0x5b4186 | 0x5b418a | 1 | 1 |
| 4 | 0x5b4190 | 0x5b41a0 | 2 | 1 |
| 5 | 0x5b41a2 | 0x5b41a2 | 2 | 2 |
| 6 | 0x5b41a2 | 0x5b41a2 | 1 | 2 |
| 7 | 0x5b41a4 | 0x5b41a6 | 2 | 2 |
| 8 | 0x5b41a8 | 0x5b41a8 | 1 | 1 |
| 9 | 0x5b41ac | 0x5b41b4 | 2 | 0 |
| 10 | 0x5b412e | 0x5b4134 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `extraout_EDX` | local | 1 |
| `iStack_48` | local | 7 |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `pcVar3` | local | 3 |
| `pcVar4` | local | 3 |
| `piVar2` | local | 1 |
| `uStack_31` | local | 7 |
| `uStack_33` | local | 7 |
| `uStack_37` | local | 7 |
| `uStack_3b` | local | 7 |
| `uStack_3c` | local | 7 |
| `uStack_40` | local | 7 |
| `uStack_4c` | local | 7 |
| `unaff_EBX` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c6740, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5b3ad0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b40c0["FUN_005b40c0"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b40c0
    _sscanf_callee["_sscanf"]
    FUN_005b40c0 -->|"call"| _sscanf_callee
    FUN_004c6740_callee["FUN_004c6740"]
    FUN_005b40c0 -->|"call"| FUN_004c6740_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b40c0 -->|"call"| FUN_0053cf30_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_005b40c0 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_005b40c0 --->|"indirect"| None_callee
    FUN_005b3ad0_callee["FUN_005b3ad0"]
    FUN_005b40c0 -->|"call"| FUN_005b3ad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4121` | No | No |  |
| `FUN_004c6740` | `—` | `0x4c6740` | `0x5b413b` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b4147` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x5b4159` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b416e` | Yes | No |  |
| `FUN_005b3ad0` | `—` | `0x5b3ad0` | `0x5b4179` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8644` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
