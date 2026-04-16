# Function: `FUN_00638ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638ae0` |
| **Signature** | `undefined FUN_00638ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x638ae0\n0x638b01"]
    BB1["Block 1\n0x638b07\n0x638b10"]
    BB2["Block 2\n0x638b20\n0x638b2d"]
    BB3["Block 3\n0x638b2f\n0x638b33"]
    BB4["Block 4\n0x638b34\n0x638b3e"]
    BB5["Block 5\n0x638b40\n0x638b46"]
    BB6["Block 6\n0x638b48\n0x638b63"]
    BB7["Block 7\n0x638b65\n0x638b7c"]
    BB8["Block 8\n0x638b7e\n0x638b83"]
    BB9["Block 9\n0x638b85\n0x638b8e"]
    BB10["Block 10\n0x638b90\n0x638ba8"]
    BB11["Block 11\n0x638bad\n0x638bb9"]
    BB12["Block 12\n0x638bc2\n0x638bc6"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638ae0 | 0x638b01 | 0 | 2 |
| 1 | 0x638b07 | 0x638b10 | 1 | 1 |
| 2 | 0x638b20 | 0x638b2d | 2 | 2 |
| 3 | 0x638b2f | 0x638b33 | 1 | 1 |
| 4 | 0x638b34 | 0x638b3e | 2 | 2 |
| 5 | 0x638b40 | 0x638b46 | 1 | 2 |
| 6 | 0x638b48 | 0x638b63 | 1 | 2 |
| 7 | 0x638b65 | 0x638b7c | 1 | 2 |
| 8 | 0x638b7e | 0x638b83 | 1 | 2 |
| 9 | 0x638b85 | 0x638b8e | 1 | 2 |
| 10 | 0x638b90 | 0x638ba8 | 1 | 1 |
| 11 | 0x638bad | 0x638bb9 | 7 | 2 |
| 12 | 0x638bc2 | 0x638bc6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `puVar3` | local | 2 |
| `uVar6` | local | 3 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fa840, 8) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ebe50, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6331f0, 8) |
| call_arg | callee: (ram, 0x6331f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00638ae0["FUN_00638ae0"]
    FUN_00638bd0_caller["FUN_00638bd0"]
    FUN_00638bd0_caller --> FUN_00638ae0
    FUN_006fa840_callee["FUN_006fa840"]
    FUN_00638ae0 -->|"call"| FUN_006fa840_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_00638ae0 -->|"call"| FUN_005ee190_callee
    FUN_005ebe50_callee["FUN_005ebe50"]
    FUN_00638ae0 -->|"call"| FUN_005ebe50_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00638ae0 -->|"call"| FUN_00681740_callee
    FUN_006331f0_callee["FUN_006331f0"]
    FUN_00638ae0 -->|"call"| FUN_006331f0_callee
    FUN_006331f0_callee["FUN_006331f0"]
    FUN_00638ae0 -->|"call"| FUN_006331f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00638bd0` | `—` | `0x638bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fa840` | `—` | `0x6fa840` | `0x638af1` | No | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x638b53` | No | No |  |
| `FUN_005ebe50` | `—` | `0x5ebe50` | `0x638b5a` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x638b73` | No | No |  |
| `FUN_006331f0` | `—` | `0x6331f0` | `0x638b99` | No | No |  |
| `FUN_006331f0` | `—` | `0x6331f0` | `0x638ba8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638c02` | FUN_00638bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
