# Function: `FUN_0068bad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68bad0` |
| **Signature** | `undefined FUN_0068bad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x68bad0\n0x68bae5"]
    BB1["Block 1\n0x68bae7\n0x68bafa"]
    BB2["Block 2\n0x68bb03\n0x68bb03"]
    BB3["Block 3\n0x68bbbd\n0x68bbbe"]
    BB4["Block 4\n0x68bb09\n0x68bb1b"]
    BB5["Block 5\n0x68bbbd\n0x68bbbe"]
    BB6["Block 6\n0x68bb21\n0x68bb28"]
    BB7["Block 7\n0x68bbbd\n0x68bbbe"]
    BB8["Block 8\n0x68bb2e\n0x68bb39"]
    BB9["Block 9\n0x68bb3b\n0x68bb63"]
    BB10["Block 10\n0x68bb65\n0x68bb8d"]
    BB11["Block 11\n0x68bb8f\n0x68bb99"]
    BB12["Block 12\n0x68bb9c\n0x68bba9"]
    BB13["Block 13\n0x68bbab\n0x68bbb3"]
    BB14["Block 14\n0x68bbb6\n0x68bbbe"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68bad0 | 0x68bae5 | 0 | 2 |
| 1 | 0x68bae7 | 0x68bafa | 1 | 2 |
| 2 | 0x68bb03 | 0x68bb03 | 2 | 2 |
| 3 | 0x68bbbd | 0x68bbbe | 1 | 0 |
| 4 | 0x68bb09 | 0x68bb1b | 1 | 2 |
| 5 | 0x68bbbd | 0x68bbbe | 1 | 0 |
| 6 | 0x68bb21 | 0x68bb28 | 1 | 2 |
| 7 | 0x68bbbd | 0x68bbbe | 1 | 0 |
| 8 | 0x68bb2e | 0x68bb39 | 1 | 2 |
| 9 | 0x68bb3b | 0x68bb63 | 1 | 2 |
| 10 | 0x68bb65 | 0x68bb8d | 1 | 2 |
| 11 | 0x68bb8f | 0x68bb99 | 1 | 0 |
| 12 | 0x68bb9c | 0x68bba9 | 4 | 2 |
| 13 | 0x68bbab | 0x68bbb3 | 1 | 0 |
| 14 | 0x68bbb6 | 0x68bbbe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5df300, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5df300, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e6280, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068bad0["FUN_0068bad0"]
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0068bad0 -->|"call"| FUN_0056e230_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0068bad0 -->|"call"| FUN_0056e210_callee
    FUN_005df300_callee["FUN_005df300"]
    FUN_0068bad0 -->|"call"| FUN_005df300_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0068bad0 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0068bad0 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0068bad0 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0068bad0 -->|"call"| FUN_00743c60_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_0068bad0 -->|"call"| FUN_005e6280_callee
    FUN_005df300_callee["FUN_005df300"]
    FUN_0068bad0 -->|"call"| FUN_005df300_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_0068bad0 -->|"call"| FUN_005e6280_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_0068bad0 -->|"call"| FUN_005e6280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x68bad3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x68bb0b` | No | No |  |
| `FUN_005df300` | `—` | `0x5df300` | `0x68bb32` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x68bb3d` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x68bb56` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x68bb67` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x68bb80` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x68bb93` | No | No |  |
| `FUN_005df300` | `—` | `0x5df300` | `0x68bba0` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x68bbad` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x68bbb8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x690a48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
