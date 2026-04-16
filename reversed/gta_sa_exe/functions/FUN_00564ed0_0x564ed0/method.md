# Function: `FUN_00564ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564ed0` |
| **Signature** | `undefined FUN_00564ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x564ed0\n0x564f50"]
    BB1["Block 1\n0x564f5b\n0x564f60"]
    BB2["Block 2\n0x564f52\n0x564f59"]
    BB3["Block 3\n0x564f69\n0x564f74"]
    BB4["Block 4\n0x564f76\n0x564f93"]
    BB5["Block 5\n0x564f97\n0x564f9d"]
    BB6["Block 6\n0x564f9f\n0x564fa8"]
    BB7["Block 7\n0x564fb0\n0x564fd8"]
    BB8["Block 8\n0x564fde\n0x564ff2"]
    BB9["Block 9\n0x564ff4\n0x564ffb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564ed0 | 0x564f50 | 0 | 2 |
| 1 | 0x564f5b | 0x564f60 | 1 | 1 |
| 2 | 0x564f52 | 0x564f59 | 1 | 1 |
| 3 | 0x564f69 | 0x564f74 | 2 | 2 |
| 4 | 0x564f76 | 0x564f93 | 1 | 1 |
| 5 | 0x564f97 | 0x564f9d | 2 | 2 |
| 6 | 0x564f9f | 0x564fa8 | 1 | 1 |
| 7 | 0x564fb0 | 0x564fd8 | 2 | 2 |
| 8 | 0x564fde | 0x564ff2 | 2 | 2 |
| 9 | 0x564ff4 | 0x564ffb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_c` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x5635c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00564ed0["FUN_00564ed0"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564ed0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564ed0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564ed0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00564ed0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00564ed0 -->|"call"| thunk_FUN_00408258_callee
    FUN_005635c0_callee["FUN_005635c0"]
    FUN_00564ed0 -->|"call"| FUN_005635c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564eed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564f09` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564f22` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x564f40` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x564f5b` | No | Yes | FUN_00408258 |
| `FUN_005635c0` | `—` | `0x5635c0` | `0x564fcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x483090` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
