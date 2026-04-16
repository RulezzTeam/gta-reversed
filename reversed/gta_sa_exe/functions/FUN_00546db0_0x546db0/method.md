# Function: `FUN_00546db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546db0` |
| **Signature** | `undefined FUN_00546db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x546db0\n0x546e45"]
    BB1["Block 1\n0x546e64\n0x546e76"]
    BB2["Block 2\n0x546e47\n0x546e62"]
    BB3["Block 3\n0x546e79\n0x546e91"]
    BB4["Block 4\n0x546e93\n0x546e9f"]
    BB5["Block 5\n0x546ea8\n0x546eab"]
    BB6["Block 6\n0x546ea1\n0x546ea6"]
    BB7["Block 7\n0x546eb0\n0x546ec6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546db0 | 0x546e45 | 0 | 2 |
| 1 | 0x546e64 | 0x546e76 | 1 | 1 |
| 2 | 0x546e47 | 0x546e62 | 1 | 1 |
| 3 | 0x546e79 | 0x546e91 | 2 | 2 |
| 4 | 0x546e93 | 0x546e9f | 1 | 2 |
| 5 | 0x546ea8 | 0x546eab | 1 | 1 |
| 6 | 0x546ea1 | 0x546ea6 | 1 | 1 |
| 7 | 0x546eb0 | 0x546ec6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 8 |
| `fStack_8` | local | 8 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00546db0["FUN_00546db0"]
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00546db0 -->|"call"| FUN_0059c890_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00546db0 -->|"call"| FUN_00563280_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00546db0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_00546db0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_00546db0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_00546db0 -->|"call"| FUN_00532b00_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00546db0 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x546dc8` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x546e2c` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x546e3b` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x546ea1` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x546eab` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x546eb2` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x546eb8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x482cce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
