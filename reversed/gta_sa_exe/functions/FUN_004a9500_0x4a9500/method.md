# Function: `FUN_004a9500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9500` |
| **Signature** | `undefined FUN_004a9500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9500\n0x4a950d"]
    BB1["Block 1\n0x4a950f\n0x4a9514"]
    BB2["Block 2\n0x4a9517\n0x4a9521"]
    BB3["Block 3\n0x4a9527\n0x4a9541"]
    BB4["Block 4\n0x4a9554\n0x4a9560"]
    BB5["Block 5\n0x4a9543\n0x4a954d"]
    BB6["Block 6\n0x4a954f\n0x4a954f"]
    BB7["Block 7\n0x4a954f\n0x4a954f"]
    BB8["Block 8\n0x4a9563\n0x4a95ac"]
    BB9["Block 9\n0x4a95ae\n0x4a95b4"]
    BB10["Block 10\n0x4a95b7\n0x4a95bd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9500 | 0x4a950d | 0 | 2 |
| 1 | 0x4a950f | 0x4a9514 | 1 | 0 |
| 2 | 0x4a9517 | 0x4a9521 | 1 | 2 |
| 3 | 0x4a9527 | 0x4a9541 | 1 | 2 |
| 4 | 0x4a9554 | 0x4a9560 | 1 | 1 |
| 5 | 0x4a9543 | 0x4a954d | 1 | 1 |
| 6 | 0x4a954f | 0x4a954f | 2 | 2 |
| 7 | 0x4a954f | 0x4a954f | 1 | 1 |
| 8 | 0x4a9563 | 0x4a95ac | 2 | 2 |
| 9 | 0x4a95ae | 0x4a95b4 | 1 | 0 |
| 10 | 0x4a95b7 | 0x4a95bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x4a9f70, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x4aa030, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9500["FUN_004a9500"]
    FUN_004a95c0_caller["FUN_004a95c0"]
    FUN_004a95c0_caller --> FUN_004a9500
    FUN_004a96b6_caller["FUN_004a96b6"]
    FUN_004a96b6_caller --> FUN_004a9500
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_004a9500 -->|"call"| FUN_007f18b0_callee
    FUN_004a9f70_callee["FUN_004a9f70"]
    FUN_004a9500 -->|"call"| FUN_004a9f70_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004a9500 -->|"call"| FUN_007edd90_callee
    FUN_004aa030_callee["FUN_004aa030"]
    FUN_004a9500 -->|"call"| FUN_004aa030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a95c0` | `—` | `0x4a95c0` |
| `FUN_004a96b6` | `—` | `0x4a96b6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x4a955b` | No | No |  |
| `FUN_004a9f70` | `—` | `0x4a9f70` | `0x4a9567` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4a9578` | No | No |  |
| `FUN_004aa030` | `—` | `0x4aa030` | `0x4a95a3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a974b` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a95f7` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
