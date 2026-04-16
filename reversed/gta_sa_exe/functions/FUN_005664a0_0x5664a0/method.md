# Function: `FUN_005664a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5664a0` |
| **Signature** | `undefined FUN_005664a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5664a0\n0x5664a4"]
    BB1["Block 1\n0x5664a6\n0x5664b0"]
    BB2["Block 2\n0x5664b2\n0x5664bf"]
    BB3["Block 3\n0x5664c1\n0x5664c1"]
    BB4["Block 4\n0x5664c6\n0x5664cb"]
    BB5["Block 5\n0x5664cd\n0x5664cd"]
    BB6["Block 6\n0x5664d2\n0x5664f4"]
    BB7["Block 7\n0x5664f6\n0x5664fa"]
    BB8["Block 8\n0x5664fc\n0x566500"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5664a0 | 0x5664a4 | 0 | 1 |
| 1 | 0x5664a6 | 0x5664b0 | 2 | 1 |
| 2 | 0x5664b2 | 0x5664bf | 2 | 2 |
| 3 | 0x5664c1 | 0x5664c1 | 1 | 1 |
| 4 | 0x5664c6 | 0x5664cb | 2 | 2 |
| 5 | 0x5664cd | 0x5664cd | 1 | 1 |
| 6 | 0x5664d2 | 0x5664f4 | 2 | 2 |
| 7 | 0x5664f6 | 0x5664fa | 1 | 2 |
| 8 | 0x5664fc | 0x566500 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563950, 8) |
| call_arg | callee: (ram, 0x563950, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005664a0["FUN_005664a0"]
    FUN_00563950_callee["FUN_00563950"]
    FUN_005664a0 -->|"call"| FUN_00563950_callee
    FUN_00563950_callee["FUN_00563950"]
    FUN_005664a0 -->|"call"| FUN_00563950_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563950` | `—` | `0x563950` | `0x5664df` | No | No |  |
| `FUN_00563950` | `—` | `0x563950` | `0x5664e8` | No | No |  |
