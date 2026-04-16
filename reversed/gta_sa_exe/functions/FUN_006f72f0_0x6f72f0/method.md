# Function: `FUN_006f72f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f72f0` |
| **Signature** | `undefined FUN_006f72f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f72f0\n0x6f7307"]
    BB1["Block 1\n0x6f7307\n0x6f7307"]
    BB2["Block 2\n0x6f7310\n0x6f7320"]
    BB3["Block 3\n0x6f7322\n0x6f732c"]
    BB4["Block 4\n0x6f7330\n0x6f7392"]
    BB5["Block 5\n0x6f7394\n0x6f73aa"]
    BB6["Block 6\n0x6f73be\n0x6f73c4"]
    BB7["Block 7\n0x6f73ac\n0x6f73bc"]
    BB8["Block 8\n0x6f73ce\n0x6f7436"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f72f0 | 0x6f7307 | 0 | 1 |
| 1 | 0x6f7307 | 0x6f7307 | 2 | 2 |
| 2 | 0x6f7310 | 0x6f7320 | 1 | 1 |
| 3 | 0x6f7322 | 0x6f732c | 1 | 1 |
| 4 | 0x6f7330 | 0x6f7392 | 2 | 2 |
| 5 | 0x6f7394 | 0x6f73aa | 1 | 2 |
| 6 | 0x6f73be | 0x6f73c4 | 1 | 1 |
| 7 | 0x6f73ac | 0x6f73bc | 1 | 1 |
| 8 | 0x6f73ce | 0x6f7436 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 10 |
| `fVar3` | local | 3 |
| `fVar6` | local | 1 |
| `iStack_8` | local | 5 |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 10 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5f00, 8) |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x40eb70, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4414c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f72f0["FUN_006f72f0"]
    FUN_006f5f00_callee["FUN_006f5f00"]
    FUN_006f72f0 -->|"call"| FUN_006f5f00_callee
    FUN_00572300_callee["FUN_00572300"]
    FUN_006f72f0 -->|"call"| FUN_00572300_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_006f72f0 -->|"call"| FUN_00558e40_callee
    FUN_0040eb70_callee["FUN_0040eb70"]
    FUN_006f72f0 -->|"call"| FUN_0040eb70_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_006f72f0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f72f0 -->|"call"| FUN_00821b40_callee
    FUN_004414c0_callee["FUN_004414c0"]
    FUN_006f72f0 -->|"call"| FUN_004414c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f5f00` | `—` | `0x6f5f00` | `0x6f7351` | No | No |  |
| `FUN_00572300` | `—` | `0x572300` | `0x6f7365` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x6f737b` | No | No |  |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x6f73df` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x6f73e6` | No | Yes | FUN_0040ea15 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f7423` | No | No |  |
| `FUN_004414c0` | `—` | `0x4414c0` | `0x6f7429` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47b6dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
